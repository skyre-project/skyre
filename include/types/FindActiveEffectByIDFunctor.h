// FindActiveEffectByIDFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/FindActiveEffectByIDFunctor.cpp;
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

struct FindActiveEffectByIDFunctor;

struct FindActiveEffectByIDFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FindActiveEffectByIDFunctor* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(FindActiveEffectByIDFunctor_vtbl) == 0x10, "FindActiveEffectByIDFunctor vtable");

struct FindActiveEffectByIDFunctor : public MagicTarget__ForEachActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FindActiveEffectByIDFunctor();      // slot 000
    virtual int32_t Accept(ActiveEffect* effect) override; // slot 001  retail: sub_1405d3fb0

    // flat union member was: const FindActiveEffectByIDFunctor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD FindActiveEffectByIDFunctor* DeletingDtor(unsigned int flags /* src: GUESS (high) bit 0 selects delete */);       // sub_1405d4880
};

static_assert(sizeof(FindActiveEffectByIDFunctor) == 0x8, "FindActiveEffectByIDFunctor layout");
