// Inventory::StatInventoryVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/Inventory__StatInventoryVisitor.cpp;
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
struct Inventory__StatInventoryVisitor;

struct Inventory__StatInventoryVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(Inventory__StatInventoryVisitor* self, unsigned int flags);
    /* 001 */ void* Visit;
    /* 002 */ bool (*ShouldVisit)(Inventory__StatInventoryVisitor* self, InventoryEntryData* entryData, TESBoundObject* object);
    /* 003 */ void* VisitImpl;  // src: LE_MAP
};
static_assert(sizeof(Inventory__StatInventoryVisitor_vtbl) == 0x20, "Inventory__StatInventoryVisitor vtable");

struct Inventory__StatInventoryVisitor : public InventoryChanges__IItemChangeVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Inventory__StatInventoryVisitor();  // slot 000
    virtual SKD_METHOD int32_t Visit(InventoryEntryData* entryData) override; // slot 001  sub_140242440

    // flat union member was: const Inventory__StatInventoryVisitor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD Inventory__StatInventoryVisitor* Destruct_140240740(char flags); // sub_140240740
};

static_assert(sizeof(Inventory__StatInventoryVisitor) == 0x8, "Inventory__StatInventoryVisitor layout");
