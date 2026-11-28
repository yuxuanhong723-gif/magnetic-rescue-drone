# Drone-Carried Magnetic Rescue Robot

> 中文版说明见 [README.zh-CN.md](README.zh-CN.md).

Design archive for a system in which a **drone carries and deploys a magnetically attached rescue robot**. It combines a flight platform, a magnetic attach/release mechanism and a ground rescue vehicle, aimed at delivering supplies, scouting and assisting rescue in complex or collapsed-building environments.

The materials include the code for the rescue robot and the magnetic drive, 2D and 3D mechanical models, project photos, experiment videos, the project overview and the poster.

## Repository structure

```text
├─ source/
│  ├─ code/
│  │  ├─ 废墟救援机器人/sketch_jul9a/   # rescue-robot Arduino code: motors, ultrasonic ranging, sound detection, RGB, buzzer, keys
│  │  ├─ 磁吸驱动/sketch_jul16a/        # magnetic attach/release drive Arduino sketch
│  │  └─ *.zip                          # the same two code packages as originally submitted
│  └─ models/
│     ├─ 2d/                            # 2D drawings (DXF, DWG)
│     └─ 3d/                            # SolidWorks parts/assemblies (quad drone, rescue car, covers, bumpers) + STL
├─ figures/
│  ├─ project-photos/                   # build and project photos
│  └─ experiments/                      # experiment videos (transport, magnetic landing, obstacle avoidance, sound detection)
├─ drafts/project-overview/             # project overview document
├─ outputs/poster/                      # poster (PDF)
└─ documents/                           # submission example and purchasing list (BOM)
```

## Tools & technologies

Arduino (C/C++), ultrasonic sensor, DC motor drive, electromagnet/magnetic release, INAV-based quadcopter, SolidWorks, 2D CAD.

## Not included (file size limits)

- `archive/丁海洋无人机搭载磁吸救援机器人.zip` (≈235 MB) – original submission package; exceeds GitHub's 100 MB per-file limit. Its contents are already organised in this repository; the two small code packages were extracted from it into `source/code/`.
- `source/无人机.zip` (≈173 MB) – contains only the third-party installer `INAV-Configurator_win32_x64_8.0.0.msi`; download it from the official INAV Configurator releases instead.
