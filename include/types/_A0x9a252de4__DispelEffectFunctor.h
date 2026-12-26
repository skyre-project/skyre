// ?A0x9a252de4::DispelEffectFunctor -- layout inferred: bases from the exe's RTTI, fields from how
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

struct _A0x9a252de4__DispelEffectFunctor;

struct _A0x9a252de4__DispelEffectFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x9a252de4__DispelEffectFunctor* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(_A0x9a252de4__DispelEffectFunctor_vtbl) == 0x10, "_A0x9a252de4__DispelEffectFunctor vtable");

struct _A0x9a252de4__DispelEffectFunctor : public MagicTarget__ForEachActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x9a252de4__DispelEffectFunctor(); // slot 000
    virtual int32_t Accept(ActiveEffect* effect) override; // slot 001  retail: sub_1405d4290

    // flat union member was: const _A0x9a252de4__DispelEffectFunctor_vtbl* vtbl; // classhdr: vtable access

    int8_t isForced;                          // 08  std::int8_t  // src: GUESS (confidence: high) (passed as the force flag of ActiveEffect Dispel)
    unsigned char _pad_9[0x7];
};

static_assert(sizeof(_A0x9a252de4__DispelEffectFunctor) == 0x10, "_A0x9a252de4__DispelEffectFunctor layout");
static_assert(offsetof(_A0x9a252de4__DispelEffectFunctor, isForced) == 0x08, "_A0x9a252de4__DispelEffectFunctor layout");
