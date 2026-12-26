// ?A0xb19e5bb3::ApparelUnequipper -- layout inferred: bases from the exe's RTTI, fields from how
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
struct _A0xb19e5bb3__ApparelUnequipper;

struct _A0xb19e5bb3__ApparelUnequipper_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0xb19e5bb3__ApparelUnequipper* self, unsigned int flags);
    /* 001 */ void* Visit;
    /* 002 */ bool (*ShouldVisit)(_A0xb19e5bb3__ApparelUnequipper* self, InventoryEntryData* entryData, TESBoundObject* object);
    /* 003 */ void* VisitImpl;  // src: LE_MAP
};
static_assert(sizeof(_A0xb19e5bb3__ApparelUnequipper_vtbl) == 0x20, "_A0xb19e5bb3__ApparelUnequipper vtable");

struct _A0xb19e5bb3__ApparelUnequipper : public InventoryChanges__IItemChangeVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xb19e5bb3__ApparelUnequipper();  // slot 000
    virtual int32_t Visit(InventoryEntryData* entryData) override; // slot 001  retail: sub_140974850

    // flat union member was: const _A0xb19e5bb3__ApparelUnequipper_vtbl* vtbl; // classhdr: vtable access

    uint32_t firstBipedSlot;                  // 08  std::uint32_t  // src: GUESS (confidence: medium) (armor filling this biped slot, or the one at unk0C, is unequipped)
    uint32_t unk0C;                           // 0C  std::uint32_t
    void* unequippedForms;                    // 10  // src: GUESS (confidence: medium) (each form is appended to this list just before the player unequips it)
};

static_assert(sizeof(_A0xb19e5bb3__ApparelUnequipper) == 0x18, "_A0xb19e5bb3__ApparelUnequipper layout");
static_assert(offsetof(_A0xb19e5bb3__ApparelUnequipper, firstBipedSlot) == 0x08, "_A0xb19e5bb3__ApparelUnequipper layout");
static_assert(offsetof(_A0xb19e5bb3__ApparelUnequipper, unk0C) == 0x0C, "_A0xb19e5bb3__ApparelUnequipper layout");
static_assert(offsetof(_A0xb19e5bb3__ApparelUnequipper, unequippedForms) == 0x10, "_A0xb19e5bb3__ApparelUnequipper layout");
