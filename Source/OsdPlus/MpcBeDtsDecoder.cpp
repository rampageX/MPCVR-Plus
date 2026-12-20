// MPC-BE IMpaDecFilter.h exposes a C++ MFC CString return value, not a BSTR.
// Keep the exact type and calling convention in this translation unit so the
// renderer's ATL-only precompiled header and its other code remain unchanged.
// Use the MFC type declarations without MFC's forced DLL startup object:
// this DirectShow renderer already owns DllMain.
#define _AFX_NOFORCE_LIBS
#include <afx.h>
#include <dshow.h>
#include "AudioFormats.h"

namespace {
enum MPCSampleFormat { SF_PCM16, SF_PCM24, SF_PCM32, SF_FLOAT, sfcount };
enum MPCAInfo { AINFO_MPCVersion, AINFO_DecoderInfo };

interface __declspec(uuid("2067C60F-752F-4EBD-B0B1-4CBC5E00741C")) IMpaDecFilter : public IUnknown {
    enum enctype { ac3, eac3, truehd, dts, dtshd, ac3enc, etcount };
    STDMETHOD(SetOutputFormat(MPCSampleFormat sf, bool enable)) PURE;
    STDMETHOD_(bool, GetOutputFormat(MPCSampleFormat sf)) PURE;
    STDMETHOD(SetAVSyncCorrection(bool enable)) PURE;
    STDMETHOD_(bool, GetAVSyncCorrection()) PURE;
    STDMETHOD(SetDynamicRangeControl(bool enable)) PURE;
    STDMETHOD_(bool, GetDynamicRangeControl()) PURE;
    STDMETHOD(SetSPDIF(enctype et, bool enable)) PURE;
    STDMETHOD_(bool, GetSPDIF(enctype et)) PURE;
    STDMETHOD(SaveSettings()) PURE;
    STDMETHOD_(CString, GetInformation(MPCAInfo index)) PURE;
};
}

std::wstring_view QueryMpcBeDtsDecoder(IBaseFilter* filter) {
    IMpaDecFilter* decoder = nullptr;
    if (!filter || FAILED(filter->QueryInterface(__uuidof(IMpaDecFilter),
            reinterpret_cast<void**>(&decoder))) || !decoder) return {};
    // Do not instantiate ATL's MFC-aware throwing COM helpers.
    struct ReleaseDecoder {
        IMpaDecFilter* p;
        ~ReleaseDecoder() { p->Release(); }
    } release{decoder};
    // Read only. No graph changes or decoder settings calls. The result's string
    // manager belongs to the producer; CString releases through that manager.
    try {
        const CString status = decoder->GetInformation(AINFO_DecoderInfo);
        const int length = status.GetLength();
        if (length <= 0 || length > 4096) return {};
        return OsdAudio::MpcBeDtsDecoderProfile({status.GetString(), static_cast<std::size_t>(length)});
    } catch (CException* e) {
        // The exception belongs to the decoder. Invoke its virtual deleting
        // destructor for dynamically allocated exceptions without importing
        // MFC's non-virtual CException::Delete helper into the renderer.
        if (e && e->m_bAutoDelete) delete e;
    } catch (...) {
    }
    return {};
}
