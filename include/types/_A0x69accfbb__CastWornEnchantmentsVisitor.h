// ?A0x69accfbb::CastWornEnchantmentsVisitor -- layout inferred: bases from the exe's RTTI, fields from how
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
struct _A0x69accfbb__CastWornEnchantmentsVisitor;

struct _A0x69accfbb__CastWornEnchantmentsVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x69accfbb__CastWornEnchantmentsVisitor* self, unsigned int flags);
    /* 001 */ void* Visit;
    /* 002 */ bool (*ShouldVisit)(_A0x69accfbb__CastWornEnchantmentsVisitor* self, InventoryEntryData* entryData, TESBoundObject* object);
    /* 003 */ void* VisitImpl;  // src: LE_MAP
};
static_assert(sizeof(_A0x69accfbb__CastWornEnchantmentsVisitor_vtbl) == 0x20, "_A0x69accfbb__CastWornEnchantmentsVisitor vtable");

struct _A0x69accfbb__CastWornEnchantmentsVisitor : public InventoryChanges__IItemChangeVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x69accfbb__CastWornEnchantmentsVisitor(); // slot 000
    virtual int32_t Visit(InventoryEntryData* entryData) override; // slot 001  retail: sub_1405d6400

    // flat union member was: const _A0x69accfbb__CastWornEnchantmentsVisitor_vtbl* vtbl; // classhdr: vtable access

    void* actor;                              // 08  // src: GUESS (confidence: high) (the casting actor, checked by CanCastWornEnchantments)
    void* caster;                             // 10  // src: FO4_PDB (confidence: high) CastWornEnchantmentsVisitor::pCaster (caster following the actor member, as in Fallout 4)
    uint8_t castItemsAllocator[8];            // 18  std::uint8_t [0x8]  // src: GUESS (confidence: high) (scrap allocator used to grow and free the array that follows it)
    clib::BSTArray<void> castItems;           // 20  BSTArray<void>  // src: GUESS (confidence: high) (Visit appends each item after casting its enchantment and skips listed ones)
};

static_assert(sizeof(_A0x69accfbb__CastWornEnchantmentsVisitor) == 0x38, "_A0x69accfbb__CastWornEnchantmentsVisitor layout");
static_assert(offsetof(_A0x69accfbb__CastWornEnchantmentsVisitor, actor) == 0x08, "_A0x69accfbb__CastWornEnchantmentsVisitor layout");
static_assert(offsetof(_A0x69accfbb__CastWornEnchantmentsVisitor, caster) == 0x10, "_A0x69accfbb__CastWornEnchantmentsVisitor layout");
static_assert(offsetof(_A0x69accfbb__CastWornEnchantmentsVisitor, castItemsAllocator) == 0x18, "_A0x69accfbb__CastWornEnchantmentsVisitor layout");
static_assert(offsetof(_A0x69accfbb__CastWornEnchantmentsVisitor, castItems) == 0x20, "_A0x69accfbb__CastWornEnchantmentsVisitor layout");
