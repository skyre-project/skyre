// ?A0xce40b4d9::MagicCastOnTarget -- layout inferred: bases from the exe's RTTI, fields from how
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

struct _A0xce40b4d9__MagicCastOnTarget;

struct _A0xce40b4d9__MagicCastOnTarget_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0xce40b4d9__MagicCastOnTarget* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(_A0xce40b4d9__MagicCastOnTarget_vtbl) == 0x10, "_A0xce40b4d9__MagicCastOnTarget vtable");

struct _A0xce40b4d9__MagicCastOnTarget : public MagicTarget__ForEachActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xce40b4d9__MagicCastOnTarget();  // slot 000
    virtual int32_t Accept(ActiveEffect* effect) override; // slot 001  retail: sub_14084d910

    // flat union member was: const _A0xce40b4d9__MagicCastOnTarget_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0xce40b4d9__MagicCastOnTarget) == 0x8, "_A0xce40b4d9__MagicCastOnTarget layout");
