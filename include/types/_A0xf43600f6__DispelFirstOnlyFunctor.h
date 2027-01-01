// ?A0xf43600f6::DispelFirstOnlyFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: MagicItemTraversalFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicItemTraversalFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicItemTraversalFunctor.h"

struct Actor;
struct _A0xf43600f6__DispelFirstOnlyFunctor;

struct _A0xf43600f6__DispelFirstOnlyFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0xf43600f6__DispelFirstOnlyFunctor* self, unsigned int flags);
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(_A0xf43600f6__DispelFirstOnlyFunctor_vtbl) == 0x10, "_A0xf43600f6__DispelFirstOnlyFunctor vtable");

struct _A0xf43600f6__DispelFirstOnlyFunctor : public MagicItemTraversalFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xf43600f6__DispelFirstOnlyFunctor(); // slot 000
    virtual int operator__(void* a2) override;          // slot 001  retail: sub_1406da920

    // flat union member was: const _A0xf43600f6__DispelFirstOnlyFunctor_vtbl* vtbl; // classhdr: vtable access

    Actor* target;                            // 10  // src: FO4_PDB (confidence: high) (old: unk10)  // type src: FO4_PDB
    void* unk18;                              // 18
};

static_assert(sizeof(_A0xf43600f6__DispelFirstOnlyFunctor) == 0x20, "_A0xf43600f6__DispelFirstOnlyFunctor layout");
static_assert(offsetof(_A0xf43600f6__DispelFirstOnlyFunctor, index) == 0x08, "_A0xf43600f6__DispelFirstOnlyFunctor layout");
static_assert(offsetof(_A0xf43600f6__DispelFirstOnlyFunctor, pad0C) == 0x0C, "_A0xf43600f6__DispelFirstOnlyFunctor layout");
static_assert(offsetof(_A0xf43600f6__DispelFirstOnlyFunctor, target) == 0x10, "_A0xf43600f6__DispelFirstOnlyFunctor layout");
static_assert(offsetof(_A0xf43600f6__DispelFirstOnlyFunctor, unk18) == 0x18, "_A0xf43600f6__DispelFirstOnlyFunctor layout");
