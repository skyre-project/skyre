// InventoryUtils::ItemFilter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/InventoryUtils/InventoryUtils__ItemFilter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct InventoryUtils__ItemFilter;

struct InventoryUtils__ItemFilter_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(InventoryUtils__ItemFilter_vtbl) == 0x10, "InventoryUtils__ItemFilter vtable");

struct InventoryUtils__ItemFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~InventoryUtils__ItemFilter();       // slot 000
    virtual void operator__();                          // slot 001  signature unknown

    // flat union member was: const InventoryUtils__ItemFilter_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD InventoryUtils__ItemFilter* Destruct_140240710(char flags /* src: GUESS (medium) */); // sub_140240710
};

static_assert(sizeof(InventoryUtils__ItemFilter) == 0x8, "InventoryUtils__ItemFilter layout");
