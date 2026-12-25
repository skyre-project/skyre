// ?A0xfba8dc38::CollectUsedUniqueIDsFunctor -- layout inferred: bases from the exe's RTTI, fields from how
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

struct _A0xfba8dc38__CollectUsedUniqueIDsFunctor;

struct _A0xfba8dc38__CollectUsedUniqueIDsFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0xfba8dc38__CollectUsedUniqueIDsFunctor* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(_A0xfba8dc38__CollectUsedUniqueIDsFunctor_vtbl) == 0x10, "_A0xfba8dc38__CollectUsedUniqueIDsFunctor vtable");

struct _A0xfba8dc38__CollectUsedUniqueIDsFunctor : public MagicTarget__ForEachActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xfba8dc38__CollectUsedUniqueIDsFunctor(); // slot 000
    virtual int32_t Accept(ActiveEffect* effect) override; // slot 001  retail: sub_1405be8a0

    // flat union member was: const _A0xfba8dc38__CollectUsedUniqueIDsFunctor_vtbl* vtbl; // classhdr: vtable access

    uint8_t unk08[8];                         // 08  std::uint8_t [0x8]
    clib::BSTArray<void> unk10;               // 10  BSTArray<void>
};

static_assert(sizeof(_A0xfba8dc38__CollectUsedUniqueIDsFunctor) == 0x28, "_A0xfba8dc38__CollectUsedUniqueIDsFunctor layout");
static_assert(offsetof(_A0xfba8dc38__CollectUsedUniqueIDsFunctor, unk08) == 0x08, "_A0xfba8dc38__CollectUsedUniqueIDsFunctor layout");
static_assert(offsetof(_A0xfba8dc38__CollectUsedUniqueIDsFunctor, unk10) == 0x10, "_A0xfba8dc38__CollectUsedUniqueIDsFunctor layout");
