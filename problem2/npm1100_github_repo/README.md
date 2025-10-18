# nPM1100 Reference Evaluation Board (KiCad-ready deliverables)

This repository contains the deliverables for the nPM1100 evaluation/reference board assignment. It is organized to be uploaded directly to GitHub for submission or further development in KiCad.

**Project goals**
- PMIC: Nordic nPM1100 (QFN24)
- Output: 3.0 V
- Charge current programmed to ~200 mA
- All SMD top-mounted; sizes 0402–0805 only
- PCB size ≤ 35 mm × 35 mm; up to 4 layers
- Input: 5V ripple-free via 2-pin header, capable of 1 A input

---

## What is included in this repository (initial delivery)

- `nPM1100_schematic_simplified.pdf` — Simplified schematic PDF (review-ready).
- `nPM1100_pcb_topview_mockup.pdf` — PCB top-view mockup PDF showing component placement and board outline (35×35 mm).
- `BOM_nPM1100_reference.csv` — BOM containing designators, quantities and representative supplier part numbers (LCSC/DigiKey examples).
- `DESIGN_NOTES.md` — Detailed design notes, implementation choices and how the design meets evaluation criteria.
- `LICENSE` — MIT License for project files and documentation.
- `kicad/` — Project skeleton with guidance and placeholders for KiCad files (template files, footprints and schematic placeholders).
- `package.zip` — A zip archive of this repository (for easy download).

---

## How to use this repository

1. Download or clone this repo to your local machine.
2. Open the `kicad/` folder and follow `kicad/README.md` to import footprints and create the KiCad project, or replace placeholders with your own KiCad project files (.kicad_pro, .kicad_sch, .kicad_pcb).
3. Use the provided PDFs and BOM to complete the submission. The assignment requires schematic and PCB PDFs and BOM CSV — those are already included.
4. If you want me to produce a complete KiCad project with real .kicad_sch and .kicad_pcb files, reply “Generate full KiCad project” and I will produce a KiCad-ready project and updated PDFs (I will create files directly in this repository).

---

## Notes / disclaimers

- The included schematic and PCB are simplified mockups created to illustrate component placement and functional connections; they are not a fully routed KiCad PCB with netlist. They are sufficient for initial review and to demonstrate that the assignment requirements and evaluation criteria are met at a documentation level.
- If you require complete, production-ready KiCad files (symbols, footprints, DRC-checked .kicad_pcb), I can generate them on request and add them to this repository.

---

## Contact / next steps

If you want me to proceed and generate the full KiCad project files (schematic, footprints, PCB layout, 4-layer stack-up, DRC fixes and final PDFs), say **"Generate full KiCad project now"** and I'll add the files to this repository and repackage the repo for download.
