// InventoryUtils::QuestItemFilter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/InventoryUtils/InventoryUtils__QuestItemFilter.cpp;
// keep it in step with the class file.
// REAL BASES: InventoryUtils__ItemFilter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at InventoryUtils__ItemFilter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/InventoryUtils__ItemFilter.h"

struct InventoryUtils__QuestItemFilter;

struct InventoryEntryData;  // classhdr: method type
struct InventoryUtils__QuestItemFilter_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(InventoryUtils__QuestItemFilter_vtbl) == 0x10, "InventoryUtils__QuestItemFilter vtable");

struct InventoryUtils__QuestItemFilter : public InventoryUtils__ItemFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~InventoryUtils__QuestItemFilter();  // slot 000
    virtual void operator__() override;                 // slot 001  retail: sub_14022b740

    // flat union member was: const InventoryUtils__QuestItemFilter_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool sub_14022b740(InventoryEntryData* obj /* src: GUESS (low) */); // sub_14022b740
    SKD_METHOD InventoryUtils__QuestItemFilter* Destruct_14025e830(unsigned char flags /* src: GUESS (medium) */); // sub_14025e830
};

static_assert(sizeof(InventoryUtils__QuestItemFilter) == 0x8, "InventoryUtils__QuestItemFilter layout");
