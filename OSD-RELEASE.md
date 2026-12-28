# MPCVR-Plus OSD v1.0.17 (3.8)

Based on [MPCVR-Plus 3.8](https://github.com/HumbleUser33/MPCVR-Plus/releases/tag/MPCVR-Plus-3.8).

- Adds source-rate 2x, 3x and 4x frame generation targets without switching display refresh rate.
- Integrates upstream Neural Deblock shader optimization, settings hints and installed library detection.
- Fixes switching between RIFE and OccFGv2 + RIFE.
- Retains OSD Plus audio and hardware telemetry, DTS 96/24 recognition, and dark settings integration.

The optional RIFE runtime is not bundled. Existing upstream 3.5–3.7 RIFE runtime files remain compatible.

## Build

- Source: `d5fb160ecbf0d8aa3675674b8feb5791a4d17b47`
- [Windows x86 and x64 build](https://github.com/rampageX/MPCVR-Plus/actions/runs/52322237131)

Both architectures passed CI. Per maintainer request, this release follows upstream directly without a separate manual playback acceptance round.

The archive includes both architectures and installation scripts.
