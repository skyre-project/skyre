// HasSpellVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/HasSpellVisitor.cpp;
// keep it in step with the class file.
// REAL BASES: Actor__ForEachSpellVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at Actor__ForEachSpellVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/Actor__ForEachSpellVisitor.h"

struct HasSpellVisitor;

struct HasSpellVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(HasSpellVisitor* self, unsigned int flags);
    /* 001 */ void* Visit;
};
static_assert(sizeof(HasSpellVisitor_vtbl) == 0x10, "HasSpellVisitor vtable");

struct SpellItem;  // classhdr: method type
struct HasSpellVisitor : public Actor__ForEachSpellVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~HasSpellVisitor();                  // slot 000
    virtual void Visit() override;                      // slot 001  retail: sub_1406da950

    // flat union member was: const HasSpellVisitor_vtbl* vtbl;             // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD HasSpellVisitor* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1406dac00
    SKD_METHOD unsigned int Visit_1406da950(SpellItem* value /* src: GUESS (medium) */); // sub_1406da950
};

static_assert(sizeof(HasSpellVisitor) == 0x28, "HasSpellVisitor layout");
static_assert(offsetof(HasSpellVisitor, unk08) == 0x08, "HasSpellVisitor layout");
static_assert(offsetof(HasSpellVisitor, unk10) == 0x10, "HasSpellVisitor layout");
static_assert(offsetof(HasSpellVisitor, unk18) == 0x18, "HasSpellVisitor layout");
static_assert(offsetof(HasSpellVisitor, unk20) == 0x20, "HasSpellVisitor layout");
