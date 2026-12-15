# MPCVR-Plus OSD v1.0.13 (3.5)

## Upstream updates

Merged the official [MPCVR-Plus 3.5 release](https://github.com/HumbleUser33/MPCVR-Plus/releases/tag/MPCVR-Plus-3.5), build 2930, preserving upstream history.

- Integrates upstream EchoFG pair-pass intermediate reuse.
- Includes optional RIFE 4.26 playback integration; its runtime is separate and is not required for the standard EchoFG path.
- Includes upstream renderer, cadence and settings updates.

## OSD Plus

- OSD version identifies both revisions: **OSD-Plus 1.0.13 (3.5)**.
- Retains color-coded OSD, audio metadata and low-frequency CPU/GPU sampling.
- Keeps the synchronization graph hidden while preserving textual timing statistics.
- Retains MPC-BE dark-dialog integration.

## Build provenance

The Win32 and x64 filters are built by the OSD Plus Windows CI from the source commit recorded in `OSD-RELEASE.json`. The release workflow downloads that exact successful build artifact, validates both PE architectures, records binary SHA256 values and verifies the final ZIP. No manual playback test was requested for this release.

## Downloads

The ZIP includes both filter architectures, installation scripts, upstream documentation and licenses, OSD Plus documentation, and BUILD-INFO.json. SHA256SUMS.txt is provided separately.
