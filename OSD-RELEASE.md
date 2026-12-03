# MPCVR-Plus OSD v1.0.11

## Upstream updates

Merged [MPCVR-Plus 3.3](https://github.com/HumbleUser33/MPCVR-Plus/releases/tag/MPCVR-Plus-3.3), retaining the full upstream history.

- New Frame Generation settings tab with EchoFG and optional NVIDIA VFG.
- Shared motion estimation, motion-vector controls and optional Edge Aegis refinement.
- Updated frame-generation scheduling, display refresh-rate handling and motion statistics.
- Updated FSRCNNX shader implementation and renderer improvements.

## OSD Plus

- Retains the independent OSD-Plus 1.0.11 label, color-coded OSD, audio metadata, and low-frequency CPU/GPU sampling.
- Keeps the synchronization graph hidden while preserving textual timing statistics.
- Retains the upstream MPC-BE dark-dialog integration, including the new Frame Generation settings tab.

## Acceptance and build provenance

- User acceptance passed for the 1.0.11 test package.
- Accepted source: `7f357a63ce3ab4285dc45d57d5ee76199edd054a`.
- Upstream 3.3 integration baseline: `adc077115266196ab704298f6cf17f2bcacdf49f`.
- [Win32 and x64 CI build](https://github.com/rampageX/MPCVR-Plus/actions/runs/46996008837) completed successfully.
- The release reuses the accepted binaries without recompilation. Only release metadata and documentation are updated.
- NVIDIA VFG requires its separately installed runtime; it is not bundled.

## Downloads

The ZIP includes both filter architectures, installation scripts, upstream documentation and licenses, OSD Plus documentation, and BUILD-INFO.json. SHA256SUMS.txt is provided separately.
