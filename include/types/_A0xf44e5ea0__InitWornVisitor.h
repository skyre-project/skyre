// ?A0xf44e5ea0::InitWornVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: InventoryChanges__IItemChangeVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at InventoryChanges__IItemChangeVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/InventoryChanges__IItemChangeVisitor.h"

struct InventoryEntryData;
struct TESBoundObject;
struct _A0xf44e5ea0__InitWornVisitor;

struct _A0xf44e5ea0__InitWornVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0xf44e5ea0__InitWornVisitor* self, unsigned int flags);
    /* 001 */ void* Visit;
    /* 002 */ bool (*ShouldVisit)(_A0xf44e5ea0__InitWornVisitor* self, InventoryEntryData* entryData, TESBoundObject* object);
    /* 003 */ void* VisitImpl;  // src: LE_MAP
};
static_assert(sizeof(_A0xf44e5ea0__InitWornVisitor_vtbl) == 0x20, "_A0xf44e5ea0__InitWornVisitor vtable");

struct _A0xf44e5ea0__InitWornVisitor : public InventoryChanges__IItemChangeVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xf44e5ea0__InitWornVisitor();    // slot 000
    virtual int32_t Visit(InventoryEntryData* entryData) override; // slot 001  retail: sub_1403cdb70
    virtual bool ShouldVisit(InventoryEntryData* entryData, TESBoundObject* object) override; // slot 002  retail: sub_1403cc720

    // flat union member was: const _A0xf44e5ea0__InitWornVisitor_vtbl* vtbl; // classhdr: vtable access

    void* npc;                                // 08  // src: GUESS (confidence: high) (TESNPC that InitWornObject is called on)
    void* unk10;                              // 10
};

static_assert(sizeof(_A0xf44e5ea0__InitWornVisitor) == 0x18, "_A0xf44e5ea0__InitWornVisitor layout");
static_assert(offsetof(_A0xf44e5ea0__InitWornVisitor, npc) == 0x08, "_A0xf44e5ea0__InitWornVisitor layout");
static_assert(offsetof(_A0xf44e5ea0__InitWornVisitor, unk10) == 0x10, "_A0xf44e5ea0__InitWornVisitor layout");
