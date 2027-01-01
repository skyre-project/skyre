// InventoryChanges::IItemChangeVisitor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/InventoryChanges/InventoryChanges__IItemChangeVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct InventoryEntryData;
struct TESBoundObject;
struct InventoryChanges__IItemChangeVisitor;

struct InventoryChanges__IItemChangeVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(InventoryChanges__IItemChangeVisitor* self, unsigned int flags);
    /* 001 */ void* Visit;
    /* 002 */ bool (*ShouldVisit)(InventoryChanges__IItemChangeVisitor* self, InventoryEntryData* entryData, TESBoundObject* object);
    /* 003 */ void* VisitImpl;  // src: LE_MAP
};
static_assert(sizeof(InventoryChanges__IItemChangeVisitor_vtbl) == 0x20, "InventoryChanges__IItemChangeVisitor vtable");

struct InventoryUtils___A0x3f954fdf__IsFavoriteVisitor;  // classhdr: method type
struct InventoryChanges__IItemChangeVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~InventoryChanges__IItemChangeVisitor(); // slot 000
    virtual int32_t Visit(InventoryEntryData* entryData); // slot 001  signature: slot_sigs.csv (CommonLib InventoryChanges::IItemChangeVisitor::Visit(InventoryEntryData*) -> BSContainer::ForEachResult (the enum as int32_t))
    virtual bool ShouldVisit(InventoryEntryData* entryData, TESBoundObject* object); // slot 002
    virtual void VisitImpl();                           // slot 003  signature unknown

    // flat union member was: const InventoryChanges__IItemChangeVisitor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct_140240230();               // sub_140240230
    SKD_METHOD InventoryChanges__IItemChangeVisitor* Destruct_140240680(char flags /* src: GUESS (high) */); // sub_140240680
    SKD_METHOD void** Destruct_1403cb660();             // sub_1403cb660
    __declspec(noinline) void** Destruct_1405d5df0();             // sub_1405d5df0
    __declspec(noinline) void** Reset();                          // sub_14073aa20
    SKD_METHOD void** InventoryChanges_140955bf0();     // sub_140955bf0
    SKD_METHOD InventoryUtils___A0x3f954fdf__IsFavoriteVisitor* Destruct_1402406b0(char flags /* src: GUESS (high) */); // sub_1402406b0
};

static_assert(sizeof(InventoryChanges__IItemChangeVisitor) == 0x8, "InventoryChanges__IItemChangeVisitor layout");
