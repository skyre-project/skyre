// SumHostileEffectsFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/SumHostileEffectsFunctor.cpp;
// keep it in step with the class file.
// REAL BASES: MagicItemTraversalFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicItemTraversalFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicItemTraversalFunctor.h"

struct SumHostileEffectsFunctor;

struct SumHostileEffectsFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SumHostileEffectsFunctor* self, unsigned int flags);
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(SumHostileEffectsFunctor_vtbl) == 0x10, "SumHostileEffectsFunctor vtable");

struct SumHostileEffectsFunctor : public MagicItemTraversalFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SumHostileEffectsFunctor();         // slot 000
    virtual int operator__(void* a2) override;          // slot 001  retail: sub_1406daa10

    // flat union member was: const SumHostileEffectsFunctor_vtbl* vtbl;    // classhdr: vtable access

    void* target;                             // 10  // src: FO4_PDB +0x10 (old: unk10)
    void* caster;                             // 18  // src: FO4_PDB +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long operator()(char* source__p /* src: GUESS (low) */);    // sub_1406daa10
    SKD_METHOD SumHostileEffectsFunctor* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1406dac60
};

static_assert(sizeof(SumHostileEffectsFunctor) == 0x20, "SumHostileEffectsFunctor layout");
static_assert(offsetof(SumHostileEffectsFunctor, index) == 0x08, "SumHostileEffectsFunctor layout");
static_assert(offsetof(SumHostileEffectsFunctor, pad0C) == 0x0C, "SumHostileEffectsFunctor layout");
static_assert(offsetof(SumHostileEffectsFunctor, target) == 0x10, "SumHostileEffectsFunctor layout");
static_assert(offsetof(SumHostileEffectsFunctor, caster) == 0x18, "SumHostileEffectsFunctor layout");
