// MPC-BE IMpaDecFilter.h exposes a C++ MFC CString return value, not a BSTR.
// Keep the exact type and calling convention in this translation unit so the
// renderer's ATL-only precompiled header and its other code remain unchanged.
// Use the MFC type declarations without MFC's forced DLL startup object:
// this DirectShow renderer already owns DllMain.
#define _AFX_NOFORCE_LIBS
#include <afxwin.h>
// Resolve the CString/exception helpers without the header's forced startup.
// A normal library reference pulls only objects needed by this translation unit.
#ifdef _DEBUG
#pragma comment(lib, "uafxcwd.lib")
#else
#pragma comment(lib, "uafxcw.lib")
#endif
#include <atlbase.h>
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
    CComPtr<IMpaDecFilter> decoder;
    if (!filter || FAILED(filter->QueryInterface(IID_PPV_ARGS(&decoder)))) return {};
    // Read only. No graph changes or decoder settings calls. The result's string
    // manager belongs to the producer; CString releases through that manager.
    try {
        const CString status = decoder->GetInformation(AINFO_DecoderInfo);
        const int length = status.GetLength();
        if (length <= 0 || length > 4096) return {};
        return OsdAudio::MpcBeDtsDecoderProfile({status.GetString(), static_cast<std::size_t>(length)});
    } catch (CException* e) {
        if (e) e->Delete();
    } catch (...) {
    }
    return {};
}
