// FindNonExcludedDeliveryFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/FindNonExcludedDeliveryFunctor.cpp;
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
struct FindNonExcludedDeliveryFunctor;

struct FindNonExcludedDeliveryFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FindNonExcludedDeliveryFunctor* self, unsigned int flags);
    /* 001 */ void* operator_;
    /* 002 */ bool (*MatchCondition)(FindNonExcludedDeliveryFunctor* self, Effect* effect);
};
static_assert(sizeof(FindNonExcludedDeliveryFunctor_vtbl) == 0x18, "FindNonExcludedDeliveryFunctor vtable");

struct FindNonExcludedDeliveryFunctor : public MagicItemFindFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FindNonExcludedDeliveryFunctor();   // slot 000
    virtual bool MatchCondition(Effect* effect) override; // slot 002  retail: sub_140153220

    // flat union member was: const FindNonExcludedDeliveryFunctor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD FindNonExcludedDeliveryFunctor* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1401525a0
    SKD_METHOD bool MatchCondition_140153220(void* a2__p); // sub_140153220
};

static_assert(sizeof(FindNonExcludedDeliveryFunctor) == 0x18, "FindNonExcludedDeliveryFunctor layout");
static_assert(offsetof(FindNonExcludedDeliveryFunctor, index) == 0x08, "FindNonExcludedDeliveryFunctor layout");
static_assert(offsetof(FindNonExcludedDeliveryFunctor, pad0C) == 0x0C, "FindNonExcludedDeliveryFunctor layout");
static_assert(offsetof(FindNonExcludedDeliveryFunctor, indexCount) == 0x10, "FindNonExcludedDeliveryFunctor layout");
static_assert(offsetof(FindNonExcludedDeliveryFunctor, pad14) == 0x14, "FindNonExcludedDeliveryFunctor layout");
