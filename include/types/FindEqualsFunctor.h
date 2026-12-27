// FindEqualsFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/FindEqualsFunctor.cpp;
// keep it in step with the class file.
// REAL BASES: MagicItemFindFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicItemFindFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicItemFindFunctor.h"

struct Effect;
struct FindEqualsFunctor;

struct FindEqualsFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FindEqualsFunctor* self, unsigned int flags);
    /* 001 */ void* operator_;
    /* 002 */ bool (*MatchCondition)(FindEqualsFunctor* self, Effect* effect);
};
static_assert(sizeof(FindEqualsFunctor_vtbl) == 0x18, "FindEqualsFunctor vtable");

struct FindEqualsFunctor : public MagicItemFindFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FindEqualsFunctor();                // slot 000
    virtual bool MatchCondition(Effect* effect) override; // slot 002  retail: sub_140153210

    // flat union member was: const FindEqualsFunctor_vtbl* vtbl;           // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD FindEqualsFunctor* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);  // sub_140152570
};

static_assert(sizeof(FindEqualsFunctor) == 0x18, "FindEqualsFunctor layout");
static_assert(offsetof(FindEqualsFunctor, index) == 0x08, "FindEqualsFunctor layout");
static_assert(offsetof(FindEqualsFunctor, pad0C) == 0x0C, "FindEqualsFunctor layout");
static_assert(offsetof(FindEqualsFunctor, indexCount) == 0x10, "FindEqualsFunctor layout");
static_assert(offsetof(FindEqualsFunctor, pad14) == 0x14, "FindEqualsFunctor layout");
