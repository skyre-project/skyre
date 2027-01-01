// StartSpellHelpers::DoneEffectGatherFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/StartSpellHelpers__DoneEffectGatherFunctor.cpp;
// keep it in step with the class file.
// REAL BASES: StartSpellHelpers__EffectGatherFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at StartSpellHelpers__EffectGatherFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/StartSpellHelpers__EffectGatherFunctor.h"

struct StartSpellHelpers__DoneEffectGatherFunctor;

struct ActiveEffect;  // classhdr: method type
struct StartSpellHelpers__DoneEffectGatherFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(StartSpellHelpers__DoneEffectGatherFunctor* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(StartSpellHelpers__DoneEffectGatherFunctor_vtbl) == 0x10, "StartSpellHelpers__DoneEffectGatherFunctor vtable");

struct StartSpellHelpers__DoneEffectGatherFunctor : public StartSpellHelpers__EffectGatherFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~StartSpellHelpers__DoneEffectGatherFunctor(); // slot 000
    virtual __declspec(noinline) int32_t Accept(ActiveEffect* obj__p) override; // slot 001  sub_1405d4380

    // flat union member was: const StartSpellHelpers__DoneEffectGatherFunctor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) StartSpellHelpers__DoneEffectGatherFunctor* Destruct_1405d4750(char flags /* src: GUESS (medium) */); // sub_1405d4750
};

static_assert(sizeof(StartSpellHelpers__DoneEffectGatherFunctor) == 0x20, "StartSpellHelpers__DoneEffectGatherFunctor layout");
static_assert(offsetof(StartSpellHelpers__DoneEffectGatherFunctor, results) == 0x08, "StartSpellHelpers__DoneEffectGatherFunctor layout");
