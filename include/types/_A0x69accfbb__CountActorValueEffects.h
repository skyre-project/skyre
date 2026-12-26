// ?A0x69accfbb::CountActorValueEffects -- layout inferred: bases from the exe's RTTI, fields from how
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

struct _A0x69accfbb__CountActorValueEffects;

struct _A0x69accfbb__CountActorValueEffects_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x69accfbb__CountActorValueEffects* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(_A0x69accfbb__CountActorValueEffects_vtbl) == 0x10, "_A0x69accfbb__CountActorValueEffects vtable");

struct _A0x69accfbb__CountActorValueEffects : public MagicTarget__ForEachActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x69accfbb__CountActorValueEffects(); // slot 000
    virtual int32_t Accept(ActiveEffect* effect) override; // slot 001  retail: sub_1405d5f10

    // flat union member was: const _A0x69accfbb__CountActorValueEffects_vtbl* vtbl; // classhdr: vtable access

    uint32_t actorValue;                      // 08  std::uint32_t  // src: GUESS (confidence: medium) (compared with the two actor value fields of each effect setting)
    uint8_t foundEffect;                      // 0C  std::uint8_t  // src: GUESS (confidence: medium) (set when an effect uses the actor value looked for)
    unsigned char _pad_D[0x3];
};

static_assert(sizeof(_A0x69accfbb__CountActorValueEffects) == 0x10, "_A0x69accfbb__CountActorValueEffects layout");
static_assert(offsetof(_A0x69accfbb__CountActorValueEffects, actorValue) == 0x08, "_A0x69accfbb__CountActorValueEffects layout");
static_assert(offsetof(_A0x69accfbb__CountActorValueEffects, foundEffect) == 0x0C, "_A0x69accfbb__CountActorValueEffects layout");
