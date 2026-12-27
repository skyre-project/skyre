// MobIterOperator -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/MobIterOperator.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct MobIterOperator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint8_t processType;                      // 00  REX::TEnumSet<PROCESS_TYPE, std::uint8_t>
    unsigned char _pad_1[0x7];
    uint32_t type;                            // 08  std::uint32_t  // src: FO4_PDB +0x8 (old: unk08)
    unsigned char _pad_C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MobIterOperator* Destruct_140384b10(unsigned char deleteFlags /* src: GUESS (medium) */); // sub_140384b10
    SKD_METHOD MobIterOperator* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140384b40
};

static_assert(sizeof(MobIterOperator) == 0x10, "MobIterOperator layout");
static_assert(offsetof(MobIterOperator, processType) == 0x00, "MobIterOperator layout");
static_assert(offsetof(MobIterOperator, type) == 0x08, "MobIterOperator layout");
