// SkyrimVM::InventoryEventFilter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimVM/SkyrimVM__InventoryEventFilter.cpp;
// keep it in step with the class file.
// REAL BASES: SkyrimVM__ISendEventFilter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at SkyrimVM__ISendEventFilter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/SkyrimVM__ISendEventFilter.h"

struct SkyrimVM__InventoryEventFilter;

struct SkyrimVM__InventoryEventFilter_vtbl {
    /* 000 */ void* ObjectPasses;  // src: LE_MAP
};
static_assert(sizeof(SkyrimVM__InventoryEventFilter_vtbl) == 0x8, "SkyrimVM__InventoryEventFilter vtable");

struct SkyrimVM__InventoryEventFilter : public SkyrimVM__ISendEventFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimVM__InventoryEventFilter();   // slot 000

    // flat union member was: const SkyrimVM__InventoryEventFilter_vtbl* vtbl; // classhdr: vtable access

    void* itemBaseForm;                       // 08  // src: GUESS (confidence: high) (set from the base object form of the container change)
    void* unk10;                              // 10
    void* skyrimVM;                           // 18  // src: GUESS (confidence: high) (used for the inventory event filter map and its lock)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int InventoryEventFilterMap(unsigned long long handle /* src: GUESS (medium) (passed by address as lookup key) */); // sub_1409e8690
};

static_assert(sizeof(SkyrimVM__InventoryEventFilter) == 0x20, "SkyrimVM__InventoryEventFilter layout");
static_assert(offsetof(SkyrimVM__InventoryEventFilter, itemBaseForm) == 0x08, "SkyrimVM__InventoryEventFilter layout");
static_assert(offsetof(SkyrimVM__InventoryEventFilter, unk10) == 0x10, "SkyrimVM__InventoryEventFilter layout");
static_assert(offsetof(SkyrimVM__InventoryEventFilter, skyrimVM) == 0x18, "SkyrimVM__InventoryEventFilter layout");
