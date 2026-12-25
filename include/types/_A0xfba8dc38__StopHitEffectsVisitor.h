// ?A0xfba8dc38::StopHitEffectsVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: ActiveEffect__ForEachHitEffectVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ActiveEffect__ForEachHitEffectVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ActiveEffect__ForEachHitEffectVisitor.h"

struct _A0xfba8dc38__StopHitEffectsVisitor;

struct _A0xfba8dc38__StopHitEffectsVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0xfba8dc38__StopHitEffectsVisitor* self, unsigned int flags);
    /* 001 */ void* operator_;
};
static_assert(sizeof(_A0xfba8dc38__StopHitEffectsVisitor_vtbl) == 0x10, "_A0xfba8dc38__StopHitEffectsVisitor vtable");

struct _A0xfba8dc38__StopHitEffectsVisitor : public ActiveEffect__ForEachHitEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xfba8dc38__StopHitEffectsVisitor(); // slot 000
    virtual void operator_() override;                  // slot 001  retail: sub_1405be980

    // flat union member was: const _A0xfba8dc38__StopHitEffectsVisitor_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0xfba8dc38__StopHitEffectsVisitor) == 0x8, "_A0xfba8dc38__StopHitEffectsVisitor layout");
