// ?A0x9a252de4::HasSameUsageEffect -- layout inferred: bases from the exe's RTTI, fields from how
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

struct _A0x9a252de4__HasSameUsageEffect;

struct _A0x9a252de4__HasSameUsageEffect_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x9a252de4__HasSameUsageEffect* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(_A0x9a252de4__HasSameUsageEffect_vtbl) == 0x10, "_A0x9a252de4__HasSameUsageEffect vtable");

struct _A0x9a252de4__HasSameUsageEffect : public MagicTarget__ForEachActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x9a252de4__HasSameUsageEffect(); // slot 000
    virtual int32_t Accept(ActiveEffect* effect) override; // slot 001  retail: sub_1405d44b0

    // flat union member was: const _A0x9a252de4__HasSameUsageEffect_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x9a252de4__HasSameUsageEffect) == 0x8, "_A0x9a252de4__HasSameUsageEffect layout");
