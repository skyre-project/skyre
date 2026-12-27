// EffectsCausingDamageFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/EffectsCausingDamageFunctor.cpp;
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

struct EffectsCausingDamageFunctor;

struct ActiveEffect;  // classhdr: method type
struct EffectsCausingDamageFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(EffectsCausingDamageFunctor* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(EffectsCausingDamageFunctor_vtbl) == 0x10, "EffectsCausingDamageFunctor vtable");

struct EffectsCausingDamageFunctor : public MagicTarget__ForEachActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~EffectsCausingDamageFunctor();      // slot 000
    virtual int32_t Accept(ActiveEffect* effect) override; // slot 001  retail: sub_1405d4400

    // flat union member was: const EffectsCausingDamageFunctor_vtbl* vtbl; // classhdr: vtable access

    uint8_t unk08;                            // 08  std::uint8_t
    unsigned char _pad_9[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int Visit(ActiveEffect* activeEffect /* src: GUESS (medium) */); // sub_1405d4400
    SKD_METHOD EffectsCausingDamageFunctor* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405d4850
};

static_assert(sizeof(EffectsCausingDamageFunctor) == 0x10, "EffectsCausingDamageFunctor layout");
static_assert(offsetof(EffectsCausingDamageFunctor, unk08) == 0x08, "EffectsCausingDamageFunctor layout");
