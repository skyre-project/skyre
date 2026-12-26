// ?A0xf43600f6::CheckSummonedActorEffect -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: MagicTarget__ForEachActiveEffectVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicTarget__ForEachActiveEffectVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicTarget__ForEachActiveEffectVisitor.h"

struct _A0xf43600f6__CheckSummonedActorEffect;

struct _A0xf43600f6__CheckSummonedActorEffect_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0xf43600f6__CheckSummonedActorEffect* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(_A0xf43600f6__CheckSummonedActorEffect_vtbl) == 0x10, "_A0xf43600f6__CheckSummonedActorEffect vtable");

struct _A0xf43600f6__CheckSummonedActorEffect : public MagicTarget__ForEachActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xf43600f6__CheckSummonedActorEffect(); // slot 000
    virtual int32_t Accept(ActiveEffect* effect) override; // slot 001  retail: sub_1406da750

    // flat union member was: const _A0xf43600f6__CheckSummonedActorEffect_vtbl* vtbl; // classhdr: vtable access

    void* matchingEffect;                     // 08  // src: GUESS (confidence: medium) (set to the visited effect that refers to the searched actor)
    void* searchedActor;                      // 10  // src: GUESS (confidence: medium) (compared with the actor resolved from each visited effect)
    uint8_t shouldDispel;                     // 18  std::uint8_t  // src: GUESS (confidence: high) (when set, the matching effect is dispelled)
    unsigned char _pad_19[0x7];
};

static_assert(sizeof(_A0xf43600f6__CheckSummonedActorEffect) == 0x20, "_A0xf43600f6__CheckSummonedActorEffect layout");
static_assert(offsetof(_A0xf43600f6__CheckSummonedActorEffect, matchingEffect) == 0x08, "_A0xf43600f6__CheckSummonedActorEffect layout");
static_assert(offsetof(_A0xf43600f6__CheckSummonedActorEffect, searchedActor) == 0x10, "_A0xf43600f6__CheckSummonedActorEffect layout");
static_assert(offsetof(_A0xf43600f6__CheckSummonedActorEffect, shouldDispel) == 0x18, "_A0xf43600f6__CheckSummonedActorEffect layout");
