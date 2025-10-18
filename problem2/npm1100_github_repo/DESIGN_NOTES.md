# Design Notes & Mapping to Evaluation Criteria

This document explains how the deliverables meet the assignment evaluation criteria and the design choices.

## Clean Schematic diagram with proper Labeling
- The provided `nPM1100_schematic_simplified.pdf` includes:
  - Clear labels for nets: VBUS_5V, VBAT, VOUTB_3V, VBAT_ADC, GND.
  - Components labeled with designators (U1, L1, C1, R_ICHG, etc.) and values.
  - Notes documenting resistor used to set charge current (R_ICHG = 1.5 kΩ -> 200 mA).
- For a final KiCad schematic, ensure ERC is clean and all pins have correct electrical types.

## PCB routing techniques used (to be applied in KiCad project)
- Critical switching loop kept compact: SW -> L1 -> Cout -> IC (placement guidance provided).
- Thermal pad implemented for the QFN EP with via stitching to inner GND plane for heat dissipation.
- Wide traces and plane usage for VOUTB and VBAT power nets; multiple vias for current-carrying connections.
- Ground pours and plane stitching to minimize loops and EMI.
- Silkscreen placement away from pads and assembly-critical areas.

## Adherence to restrictions on design and component selection
- All SMD components chosen are between 0402–0805 sizes (no smaller/larger parts used).
- All components are top-mounted only (documented in README and DESIGN_NOTES).
- Maximum PCB size: 35 mm × 35 mm (outline shown in `nPM1100_pcb_topview_mockup.pdf`).
- Input header specified as 2-pin for 5V input; rated for 1A input capability (see BOM notes).

## Placement of silkscreen and components on PCB
- Silkscreen indicators for LED labels (LED_PWR, LED_CHG, LED_ERR) placed in mockup; final silkscreen will avoid covering pads and test points.
- Test pads for VBAT, VOUTB, VBUS and GND positioned near board edge for easy probing.
- QFN orientation marker and designator placed in silkscreen area with clearance from solder mask.
- Assembly and reference markings included in the final KiCad project deliverable when generated.

---

## Files to add or update when converting mockups to a full KiCad project
- Add `kicad/npm1100_ref_board.kicad_pro`, `.kicad_sch` and `.kicad_pcb` files.
- Create footprint library: `kicad/npm1100_mod.pretty` with the QFN24 footprint and thermal via pattern.
- Populate `kicad/footprints/` with selected 0805 footprints for caps, resistors, LEDs, and connectors.
- Run ERC/DRC and record results in `kicad/DRC_report.txt` (include DRC images if possible).

