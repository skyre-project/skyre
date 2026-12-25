// ?A0x9f6d6e70::ApplyAllDecalsRefFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: TESObjectCELL__IDecalRefFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESObjectCELL__IDecalRefFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESObjectCELL__IDecalRefFunctor.h"

struct _A0x9f6d6e70__ApplyAllDecalsRefFunctor;

struct _A0x9f6d6e70__ApplyAllDecalsRefFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(_A0x9f6d6e70__ApplyAllDecalsRefFunctor_vtbl) == 0x10, "_A0x9f6d6e70__ApplyAllDecalsRefFunctor vtable");

struct _A0x9f6d6e70__ApplyAllDecalsRefFunctor : public TESObjectCELL__IDecalRefFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x9f6d6e70__ApplyAllDecalsRefFunctor(); // slot 000
    virtual void operator__() override;                 // slot 001  retail: sub_1402dc600

    // flat union member was: const _A0x9f6d6e70__ApplyAllDecalsRefFunctor_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x9f6d6e70__ApplyAllDecalsRefFunctor) == 0x8, "_A0x9f6d6e70__ApplyAllDecalsRefFunctor layout");
