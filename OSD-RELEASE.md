# MPCVR-Plus OSD v1.0.12

## Upstream updates

Merged [MPCVR-Plus 3.4](https://github.com/HumbleUser33/MPCVR-Plus/releases/tag/MPCVR-Plus-3.4), build 2918, retaining the full upstream history.

- Experimental DLAA Picture Cleaner with independent preset and before/after scaling placement.
- Improved camera-motion estimation and motion-vector selection for DLSS and EchoFG, including optional Camera + Raw / Edge Aegis refinement for heavily grained material.
- Improved NVIDIA VFG cadence-hiccup interpolation and model selection.
- Fixed deblocking and debanding eligibility when RTX Video Super Resolution cannot process the source.
- Added three shipped quality presets, improved settings-page tooltips and corrected control availability.

## OSD Plus

- Retains the independent OSD-Plus 1.0.12 version label, color-coded OSD, audio metadata, and low-frequency CPU/GPU sampling.
- Keeps the synchronization graph hidden while preserving textual timing statistics.
- Retains MPC-BE dark-dialog integration.

## Acceptance and build provenance

- User acceptance passed for the 1.0.12 test package.
- Accepted source: `370c86ad8b53a3d19ab405c0451ca96102b37f5c`.
- Upstream 3.4 integration baseline: `c3d5a7cd0a75a58511926a65250442323002e601`.
- [Win32 and x64 CI build](https://github.com/rampageX/MPCVR-Plus/actions/runs/48051208066) completed successfully.
- The release reuses the accepted binaries without recompilation. Only release metadata and documentation are updated.
- NVIDIA VFG requires its separately installed runtime; it is not bundled. DLAA is experimental and requires a supported RTX adapter and the 64-bit filter.

## Downloads

The ZIP includes both filter architectures, installation scripts, upstream documentation and licenses, OSD Plus documentation, and BUILD-INFO.json. SHA256SUMS.txt is provided separately.
