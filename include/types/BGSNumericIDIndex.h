// BGSNumericIDIndex -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSNumericIDIndex.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BGSNumericIDIndex {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint8_t data1;                            // 00  std::uint8_t  // src: FNV_XBOX_PDB +0x0 (old: unk00)
    uint8_t data2;                            // 01  std::uint8_t
    uint8_t data3;                            // 02  std::uint8_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SetNumericID(unsigned value /* src: GUESS (medium) */); // sub_140632d10
    SKD_METHOD unsigned int func();                     // sub_140632cc0
};

static_assert(sizeof(BGSNumericIDIndex) == 0x3, "BGSNumericIDIndex layout");
static_assert(offsetof(BGSNumericIDIndex, data1) == 0x00, "BGSNumericIDIndex layout");
static_assert(offsetof(BGSNumericIDIndex, data2) == 0x01, "BGSNumericIDIndex layout");
static_assert(offsetof(BGSNumericIDIndex, data3) == 0x02, "BGSNumericIDIndex layout");
