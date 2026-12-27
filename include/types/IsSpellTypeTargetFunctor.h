// IsSpellTypeTargetFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IsSpellTypeTargetFunctor.cpp;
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

struct IsSpellTypeTargetFunctor;

struct ActiveEffect;  // classhdr: method type
struct IsSpellTypeTargetFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IsSpellTypeTargetFunctor* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(IsSpellTypeTargetFunctor_vtbl) == 0x10, "IsSpellTypeTargetFunctor vtable");

struct IsSpellTypeTargetFunctor : public MagicTarget__ForEachActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IsSpellTypeTargetFunctor();         // slot 000
    virtual SKD_METHOD int32_t Accept(ActiveEffect* obj /* src: GUESS (low) (object checked by Accept) */) override; // slot 001  sub_1405d4520

    // flat union member was: const IsSpellTypeTargetFunctor_vtbl* vtbl;    // classhdr: vtable access

    uint32_t spellType;                       // 08  std::uint32_t  // src: FO4_PDB +0x8 (old: unk08)
    uint8_t found;                            // 0C  std::uint8_t  // src: FO4_PDB +0xC (old: unk0C)
    unsigned char _pad_D[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IsSpellTypeTargetFunctor* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405d4950
};

static_assert(sizeof(IsSpellTypeTargetFunctor) == 0x10, "IsSpellTypeTargetFunctor layout");
static_assert(offsetof(IsSpellTypeTargetFunctor, spellType) == 0x08, "IsSpellTypeTargetFunctor layout");
static_assert(offsetof(IsSpellTypeTargetFunctor, found) == 0x0C, "IsSpellTypeTargetFunctor layout");
