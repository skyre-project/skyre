// StartSpellHelpers::EffectGatherFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/StartSpellHelpers__EffectGatherFunctor.cpp;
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

struct StartSpellHelpers__EffectGatherFunctor;

struct StartSpellHelpers__EffectGatherFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(StartSpellHelpers__EffectGatherFunctor* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(StartSpellHelpers__EffectGatherFunctor_vtbl) == 0x10, "StartSpellHelpers__EffectGatherFunctor vtable");

struct StartSpellHelpers__EffectGatherFunctor : public MagicTarget__ForEachActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~StartSpellHelpers__EffectGatherFunctor(); // slot 000

    // flat union member was: const StartSpellHelpers__EffectGatherFunctor_vtbl* vtbl; // classhdr: vtable access

    clib::BSTArray<void> results;             // 08  BSTArray<void>  // src: FO4_PDB (confidence: high) EffectGatherFunctor::ResultsA (matching active effects are appended to it)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD StartSpellHelpers__EffectGatherFunctor* Destruct_1405d47d0(char deleteFlags /* src: GUESS (high) */); // sub_1405d47d0
};

static_assert(sizeof(StartSpellHelpers__EffectGatherFunctor) == 0x20, "StartSpellHelpers__EffectGatherFunctor layout");
static_assert(offsetof(StartSpellHelpers__EffectGatherFunctor, results) == 0x08, "StartSpellHelpers__EffectGatherFunctor layout");
