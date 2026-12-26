// InventoryChanges::FindBestSoulGemVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/InventoryChanges/InventoryChanges__FindBestSoulGemVisitor.cpp;
// keep it in step with the class file.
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
struct InventoryChanges__FindBestSoulGemVisitor;

struct InventoryChanges__FindBestSoulGemVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(InventoryChanges__FindBestSoulGemVisitor* self, unsigned int flags);
    /* 001 */ void* Visit;
    /* 002 */ bool (*ShouldVisit)(InventoryChanges__FindBestSoulGemVisitor* self, InventoryEntryData* entryData, TESBoundObject* object);
    /* 003 */ void* VisitImpl;  // src: LE_MAP
};
static_assert(sizeof(InventoryChanges__FindBestSoulGemVisitor_vtbl) == 0x20, "InventoryChanges__FindBestSoulGemVisitor vtable");

struct InventoryChanges__FindBestSoulGemVisitor : public InventoryChanges__IItemChangeVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~InventoryChanges__FindBestSoulGemVisitor(); // slot 000
    virtual SKD_METHOD int32_t Visit(InventoryEntryData* entryData) override; // slot 001  sub_140237180

    // flat union member was: const InventoryChanges__FindBestSoulGemVisitor_vtbl* vtbl; // classhdr: vtable access

    void* soulActor;                          // 08  // src: GUESS (confidence: medium) (actor whose soul level decides the gem capacity needed)
    void* bestSoulGem;                        // 10  // src: GUESS (confidence: high) (its soul level is compared with each candidate gem's)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD InventoryChanges__FindBestSoulGemVisitor* Destruct_1406daba0(char flags); // sub_1406daba0
};

static_assert(sizeof(InventoryChanges__FindBestSoulGemVisitor) == 0x18, "InventoryChanges__FindBestSoulGemVisitor layout");
static_assert(offsetof(InventoryChanges__FindBestSoulGemVisitor, soulActor) == 0x08, "InventoryChanges__FindBestSoulGemVisitor layout");
static_assert(offsetof(InventoryChanges__FindBestSoulGemVisitor, bestSoulGem) == 0x10, "InventoryChanges__FindBestSoulGemVisitor layout");
