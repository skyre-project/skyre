// StartSpellHelpers::SpellEffectGatherFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/StartSpellHelpers__SpellEffectGatherFunctor.cpp;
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

struct StartSpellHelpers__SpellEffectGatherFunctor;

struct ActiveEffect;  // classhdr: method type
struct StartSpellHelpers__SpellEffectGatherFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(StartSpellHelpers__SpellEffectGatherFunctor* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(StartSpellHelpers__SpellEffectGatherFunctor_vtbl) == 0x10, "StartSpellHelpers__SpellEffectGatherFunctor vtable");

struct StartSpellHelpers__SpellEffectGatherFunctor : public StartSpellHelpers__EffectGatherFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~StartSpellHelpers__SpellEffectGatherFunctor(); // slot 000
    virtual SKD_METHOD int32_t Accept(ActiveEffect* candidate__p) override; // slot 001  sub_1405d4670

    // flat union member was: const StartSpellHelpers__SpellEffectGatherFunctor_vtbl* vtbl; // classhdr: vtable access

    int64_t spell;                            // 20  std::int64_t  // src: FO4_PDB (confidence: high) SpellEffectGatherFunctor::pSpell (compared with each active effect's spell)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) StartSpellHelpers__SpellEffectGatherFunctor* Destruct_1405d49e0(char flags /* src: GUESS (medium) */); // sub_1405d49e0
};

static_assert(sizeof(StartSpellHelpers__SpellEffectGatherFunctor) == 0x28, "StartSpellHelpers__SpellEffectGatherFunctor layout");
static_assert(offsetof(StartSpellHelpers__SpellEffectGatherFunctor, results) == 0x08, "StartSpellHelpers__SpellEffectGatherFunctor layout");
static_assert(offsetof(StartSpellHelpers__SpellEffectGatherFunctor, spell) == 0x20, "StartSpellHelpers__SpellEffectGatherFunctor layout");
