// ?A0x705fd51e::StoreEnchantedItemsVisitor -- layout inferred: bases from the exe's RTTI, fields from how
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
struct _A0x705fd51e__StoreEnchantedItemsVisitor;

struct _A0x705fd51e__StoreEnchantedItemsVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x705fd51e__StoreEnchantedItemsVisitor* self, unsigned int flags);
    /* 001 */ void* Visit;
    /* 002 */ bool (*ShouldVisit)(_A0x705fd51e__StoreEnchantedItemsVisitor* self, InventoryEntryData* entryData, TESBoundObject* object);
    /* 003 */ void* VisitImpl;  // src: LE_MAP
};
static_assert(sizeof(_A0x705fd51e__StoreEnchantedItemsVisitor_vtbl) == 0x20, "_A0x705fd51e__StoreEnchantedItemsVisitor vtable");

struct _A0x705fd51e__StoreEnchantedItemsVisitor : public InventoryChanges__IItemChangeVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x705fd51e__StoreEnchantedItemsVisitor(); // slot 000
    virtual int32_t Visit(InventoryEntryData* entryData) override; // slot 001  retail: sub_140957cc0

    // flat union member was: const _A0x705fd51e__StoreEnchantedItemsVisitor_vtbl* vtbl; // classhdr: vtable access

    clib::BSTScatterTable enchantedItems;     // 08  BSTScatterTable  // src: GUESS (confidence: medium) (hash table of visited entries keyed by form ID)
};

static_assert(sizeof(_A0x705fd51e__StoreEnchantedItemsVisitor) == 0x38, "_A0x705fd51e__StoreEnchantedItemsVisitor layout");
static_assert(offsetof(_A0x705fd51e__StoreEnchantedItemsVisitor, enchantedItems) == 0x08, "_A0x705fd51e__StoreEnchantedItemsVisitor layout");
