// InventoryUtils___A0x3f954fdf__WornHasKeywordVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/InventoryUtils/InventoryUtils___A0x3f954fdf__WornHasKeywordVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct Struct_140242480;  // classhdr: method type
struct InventoryUtils___A0x3f954fdf__WornHasKeywordVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~InventoryUtils___A0x3f954fdf__WornHasKeywordVisitor(); // slot 000 (no vtable struct)

    void* unk08;                              // 08
    uint8_t unk10;                            // 10  std::uint8_t
    unsigned char _pad_11[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct_140240800(char flags /* src: GUESS (medium) */); // sub_140240800
    SKD_METHOD unsigned int ApplyToMatchingItems(Struct_140242480* args /* src: GUESS (low) */); // sub_140242480
};

static_assert(sizeof(InventoryUtils___A0x3f954fdf__WornHasKeywordVisitor) == 0x18, "InventoryUtils___A0x3f954fdf__WornHasKeywordVisitor layout");
static_assert(offsetof(InventoryUtils___A0x3f954fdf__WornHasKeywordVisitor, unk08) == 0x08, "InventoryUtils___A0x3f954fdf__WornHasKeywordVisitor layout");
static_assert(offsetof(InventoryUtils___A0x3f954fdf__WornHasKeywordVisitor, unk10) == 0x10, "InventoryUtils___A0x3f954fdf__WornHasKeywordVisitor layout");
