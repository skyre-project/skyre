// ?A0xfba8dc38::FindAppropriateDisplaceEffect -- layout inferred: bases from the exe's RTTI, fields from how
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

struct _A0xfba8dc38__FindAppropriateDisplaceEffect;

struct _A0xfba8dc38__FindAppropriateDisplaceEffect_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0xfba8dc38__FindAppropriateDisplaceEffect* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(_A0xfba8dc38__FindAppropriateDisplaceEffect_vtbl) == 0x10, "_A0xfba8dc38__FindAppropriateDisplaceEffect vtable");

struct _A0xfba8dc38__FindAppropriateDisplaceEffect : public MagicTarget__ForEachActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xfba8dc38__FindAppropriateDisplaceEffect(); // slot 000
    virtual int32_t Accept(ActiveEffect* effect) override; // slot 001  retail: sub_1405be910

    // flat union member was: const _A0xfba8dc38__FindAppropriateDisplaceEffect_vtbl* vtbl; // classhdr: vtable access

    void* displacementSpell;                  // 08  // src: FO4_PDB (confidence: high) FindAppropriateDisplaceEffect::pDisplacementSpell (filled from the effect's displacement spell before visiting active effects)
    void* sourceSpell;                        // 10  // src: GUESS (confidence: high) (set from the effect's own spell; matched against addiction items)
    bool hasMatch;                            // 18  // src: GUESS (confidence: high) (Accept stores whether a matching effect was found)
    unsigned char _pad_19[0x7];
};

static_assert(sizeof(_A0xfba8dc38__FindAppropriateDisplaceEffect) == 0x20, "_A0xfba8dc38__FindAppropriateDisplaceEffect layout");
static_assert(offsetof(_A0xfba8dc38__FindAppropriateDisplaceEffect, displacementSpell) == 0x08, "_A0xfba8dc38__FindAppropriateDisplaceEffect layout");
static_assert(offsetof(_A0xfba8dc38__FindAppropriateDisplaceEffect, sourceSpell) == 0x10, "_A0xfba8dc38__FindAppropriateDisplaceEffect layout");
static_assert(offsetof(_A0xfba8dc38__FindAppropriateDisplaceEffect, hasMatch) == 0x18, "_A0xfba8dc38__FindAppropriateDisplaceEffect layout");
