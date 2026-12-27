// HoldWardSpellsActiveEffectVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/HoldWardSpellsActiveEffectVisitor.cpp;
// keep it in step with the class file.
// REAL BASES: MagicTarget__ForEachActiveEffectVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicTarget__ForEachActiveEffectVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicTarget__ForEachActiveEffectVisitor.h"

struct HoldWardSpellsActiveEffectVisitor;

struct Struct_1406c7320;  // classhdr: method type
struct HoldWardSpellsActiveEffectVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(HoldWardSpellsActiveEffectVisitor* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(HoldWardSpellsActiveEffectVisitor_vtbl) == 0x10, "HoldWardSpellsActiveEffectVisitor vtable");

struct HoldWardSpellsActiveEffectVisitor : public MagicTarget__ForEachActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~HoldWardSpellsActiveEffectVisitor(); // slot 000
    virtual int32_t Accept(ActiveEffect* effect) override; // slot 001  retail: sub_1406c7320

    // flat union member was: const HoldWardSpellsActiveEffectVisitor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int Accept(Struct_1406c7320* obj /* src: GUESS (low) */); // sub_1406c7320
    SKD_METHOD HoldWardSpellsActiveEffectVisitor* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);  // sub_1406c7360
};

static_assert(sizeof(HoldWardSpellsActiveEffectVisitor) == 0x8, "HoldWardSpellsActiveEffectVisitor layout");
