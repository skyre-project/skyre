// InventoryUtils::?A0x3f954fdf::IsWornVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/InventoryUtils/InventoryUtils___A0x3f954fdf__IsWornVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct InventoryEntryData;  // classhdr: method type
struct InventoryUtils___A0x3f954fdf__IsWornVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~InventoryUtils___A0x3f954fdf__IsWornVisitor(); // slot 000 (no vtable struct)

    uint32_t categoryMask;                    // 08  std::uint32_t  // src: GUESS (confidence: medium) (ANDed with the entry's item category code before marking a match)
    uint8_t unk0C;                            // 0C  std::uint8_t
    unsigned char _pad_D[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD InventoryUtils___A0x3f954fdf__IsWornVisitor* Destruct_1402406e0(char flags /* src: GUESS (medium) */); // sub_1402406e0
    SKD_METHOD long long TestFlagsAndMark(InventoryEntryData* key /* src: GUESS (low) */); // sub_140242410
};

static_assert(sizeof(InventoryUtils___A0x3f954fdf__IsWornVisitor) == 0x10, "InventoryUtils___A0x3f954fdf__IsWornVisitor layout");
static_assert(offsetof(InventoryUtils___A0x3f954fdf__IsWornVisitor, categoryMask) == 0x08, "InventoryUtils___A0x3f954fdf__IsWornVisitor layout");
static_assert(offsetof(InventoryUtils___A0x3f954fdf__IsWornVisitor, unk0C) == 0x0C, "InventoryUtils___A0x3f954fdf__IsWornVisitor layout");
