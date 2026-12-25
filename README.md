# AutoCAD 2027 : DWG-native 2D drafting and 3D modeling CAD platform for Windows with specialized toolsets

[![Download](screenshots/btn_download.png)](#)

AutoCAD 2027 is Autodesk's flagship computer-aided design application for Windows, delivering native DWG drafting, parametric 3D modeling and industry-specific toolsets in one desktop package. The 2027 release raises the baseline to 64-bit Windows 11, moves to .NET 10 and adds wider support for high-resolution displays, large point clouds and multi-toolset installations.

The repository gathers practical information for the Windows edition: hardware tables from Autodesk's own specification sheet, the feature set of the Professional and specialized toolsets, a short walkthrough of the installer and answers to common questions. Files distributed here are maintained independently; the download button leads to our own page.

## System Requirements

| Requirement | Details |
|---|---|
| Operating System | Windows 11 64-bit (Windows 10 is not supported in the 2027 release) |
| Processor | Basic: 2.5–2.9 GHz with 8 logical cores — Recommended: 3+ GHz base, 4+ GHz turbo |
| Memory | Basic: 16 GB — Recommended: 32 GB (32 GB+ for large point clouds and 3D) |
| Display Card | Basic: 2 GB GPU, 29 GB/s, DirectX 11 — Recommended: 8 GB GPU, 106 GB/s, DirectX 12 |
| Display Resolution | 1920x1080 True Color — up to 3840x2160 on a recommended card |
| Disk Space | 10 GB (SSD suggested); specialized toolsets need 12–21 GB |
| Runtime | .NET Framework 10; Microsoft Access Runtime 365 or supported Office for Excel/Access tools |
| Pointing Device | MS-Mouse compliant; digitizer/pen optional |

## Features

- **Native DWG engine:** Opens, edits, plots and publishes AutoCAD 2018–2027 DWG files with full round-trip fidelity and trust marks.

- **2D drafting and annotation:** Dynamic blocks, associative dimensions, layer states, tables, multileaders and field-driven text for production drawings.

- **3D modeling and visualization:** Solids, surfaces, meshes, point clouds, section planes and Fast visual styles on DirectX 12 hardware.

- **Specialized toolsets:** Architecture, Mechanical, Electrical, MEP, Plant 3D, Map 3D, Raster Design and MEP tool catalogs install on top of core AutoCAD.

- **Automation and extensibility:** AutoLISP, Visual LISP, ActiveX, ObjectARX and .NET 10 APIs for custom commands and add-ins.

- **Sheet sets and PDF workflow:** Publish multipage PDFs, import PDF geometry and share drawings with the AutoCAD web and mobile companion apps.

- **Coordination and review:** Drawing compare, markups, shared views and Traces keep reviewers and stakeholders on the same revision.

## How It Works

1. Follow the download button to the page and select the Windows 64-bit AutoCAD 2027 package.
2. Confirm Windows 11 64-bit, at least 16 GB of RAM and roughly 10 GB of free SSD space.
3. Launch setup and choose the core application plus any specialized toolsets you need; each extra toolset adds its own footprint.
4. Sign in after first launch to activate the license and let the installer finish configuring the .NET and Access runtime components.
5. Open or create a DWG drawing, select a workspace such as Drafting or 3D Modeling, and begin work.

## Compatibility

- Windows 11 64-bit only for the 2027 Windows build
- DWG format compatible with AutoCAD 2018 through 2027 and AutoCAD LT
- Imports and exports PDF, DXF, DGN, STEP, IGES and point-cloud formats
- Works with AutoCAD web and mobile apps through Autodesk cloud storage
- Specialized toolsets are Windows-only and installed per product

## FAQ

**Does AutoCAD 2027 still run on Windows 10?**

No. Autodesk's official requirements list 64-bit Windows 11 as the operating system for AutoCAD 2027; older releases such as 2025/2026 remain the option for Windows 10 machines.

**How much RAM is enough for 3D work?**

16 GB is the documented basic level, while Autodesk recommends 32 GB and notes 32 GB or more for large point clouds and heavy 3D models.

**What is the difference between AutoCAD and the toolsets?**

Core AutoCAD handles general drafting and 3D. Specialized toolsets add vertical capabilities (Architecture, Mechanical, Electrical, MEP, Plant 3D, Map 3D) on top of the same DWG engine.

**Which graphics card is required for Fast visual styles?**

Fast visual styles need DirectX 12 with feature level 12_0; the recommended card class is 8 GB VRAM with roughly 106 GB/s memory bandwidth.

**Do I need Microsoft Office installed?**

Only for features that exchange data with Excel or Access. The installer notes that Microsoft 365 Access Runtime (x64) or a supported 64-bit Office release is required for those tools.

## Screenshots

![AutoCAD 2027 workspace with ribbon, ViewCube and 3D solid model](screenshots/acad_interface.png)

![AutoCAD 2D drafting interface with dark viewport and command line](screenshots/acad_2014.png)

## Disclaimer

Independent distribution. This repository publishes a standalone package assembled by independent maintainers. It is not an official release from any third-party vendor and is not sponsored, endorsed by, or affiliated with any trademark holder whose product name may be referenced in this documentation.

Trademarks. All product names, logos, and brands referenced in this repository are the property of their respective owners. Use of these names does not imply any endorsement.

No warranty. This build is provided on an "as is" basis, without warranty of any kind, express or implied.

## License

The repository contents (README, scripts, button graphics, build artifacts) are released under CC BY-SA 4.0. You may redistribute and adapt the contents, including for commercial purposes, with attribution. The license applies only to the contents of this repository, not to any upstream vendor software referenced by it.

## Topics

autocad, autocad-2027, cad-software, dwg, autodesk, 2d-drafting, 3d-modeling, architectural-design, mechanical-design, civil-engineering, design-tools, windows-software, engineering-software, drafting, cad
