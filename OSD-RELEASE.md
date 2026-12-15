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

- Accepted source: `ad648ad2927dbb4c3d0d8e9bce36cd2ba73e9bcc`.
- [Win32 and x64 OSD build](https://github.com/rampageX/MPCVR-Plus/actions/runs/49541907554) completed successfully.
- The release workflow downloads that exact CI artifact, validates both PE architectures, records binary SHA256 values and verifies the final ZIP.

## Downloads

The ZIP includes both filter architectures, installation scripts, upstream documentation and licenses, OSD Plus documentation, and BUILD-INFO.json. SHA256SUMS.txt is provided separately.
