// ?A0x3c34b62b::DispelAppropriateEffectsVisitor -- layout inferred: bases from the exe's RTTI, fields from how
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

struct _A0x3c34b62b__DispelAppropriateEffectsVisitor;

struct _A0x3c34b62b__DispelAppropriateEffectsVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x3c34b62b__DispelAppropriateEffectsVisitor* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(_A0x3c34b62b__DispelAppropriateEffectsVisitor_vtbl) == 0x10, "_A0x3c34b62b__DispelAppropriateEffectsVisitor vtable");

struct _A0x3c34b62b__DispelAppropriateEffectsVisitor : public MagicTarget__ForEachActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x3c34b62b__DispelAppropriateEffectsVisitor(); // slot 000
    virtual int32_t Accept(ActiveEffect* effect) override; // slot 001  retail: sub_1405c66f0

    // flat union member was: const _A0x3c34b62b__DispelAppropriateEffectsVisitor_vtbl* vtbl; // classhdr: vtable access

    void* dispelEffect;                       // 08  // src: GUESS (confidence: high) (the dispel effect itself, skipped in the visit and source of magnitude)
    void* caster;                             // 10  // src: GUESS (confidence: medium) (caster resolved from its handle, used to value each spell)
};

static_assert(sizeof(_A0x3c34b62b__DispelAppropriateEffectsVisitor) == 0x18, "_A0x3c34b62b__DispelAppropriateEffectsVisitor layout");
static_assert(offsetof(_A0x3c34b62b__DispelAppropriateEffectsVisitor, dispelEffect) == 0x08, "_A0x3c34b62b__DispelAppropriateEffectsVisitor layout");
static_assert(offsetof(_A0x3c34b62b__DispelAppropriateEffectsVisitor, caster) == 0x10, "_A0x3c34b62b__DispelAppropriateEffectsVisitor layout");
