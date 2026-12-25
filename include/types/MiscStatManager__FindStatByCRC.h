// MiscStatManager::FindStatByCRC -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/MiscStatManager__FindStatByCRC.cpp;
// keep it in step with the class file.
// REAL BASES: MiscStatManager__IMiscStatVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MiscStatManager__IMiscStatVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MiscStatManager__IMiscStatVisitor.h"

struct MiscStatManager__FindStatByCRC;

struct MiscStatManager__FindStatByCRC_vtbl {
    /* 000 */ void* Visit;  // src: LE_MAP
};
static_assert(sizeof(MiscStatManager__FindStatByCRC_vtbl) == 0x8, "MiscStatManager__FindStatByCRC vtable");

struct MiscStatManager__FindStatByCRC : public MiscStatManager__IMiscStatVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MiscStatManager__FindStatByCRC();   // slot 000

    // flat union member was: const MiscStatManager__FindStatByCRC_vtbl* vtbl; // classhdr: vtable access

    clib::BSFixedString result;               // 08  BSFixedString  // src: FO4_PDB +0x8 (old: unk08)
    uint32_t targetCRC;                       // 10  std::uint32_t  // src: FO4_PDB +0x10 (old: unk10)
    unsigned char _pad_14[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int FindStatByCRC(void** name /* src: GUESS (medium) */); // sub_14024a5a0
};

static_assert(sizeof(MiscStatManager__FindStatByCRC) == 0x18, "MiscStatManager__FindStatByCRC layout");
static_assert(offsetof(MiscStatManager__FindStatByCRC, result) == 0x08, "MiscStatManager__FindStatByCRC layout");
static_assert(offsetof(MiscStatManager__FindStatByCRC, targetCRC) == 0x10, "MiscStatManager__FindStatByCRC layout");
