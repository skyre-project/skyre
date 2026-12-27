// IsSpellTargetFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IsSpellTargetFunctor.cpp;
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

struct IsSpellTargetFunctor;

struct ActiveEffect;  // classhdr: method type
struct IsSpellTargetFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IsSpellTargetFunctor* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(IsSpellTargetFunctor_vtbl) == 0x10, "IsSpellTargetFunctor vtable");

struct IsSpellTargetFunctor : public MagicTarget__ForEachActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IsSpellTargetFunctor();             // slot 000
    virtual int32_t Accept(ActiveEffect* effect) override; // slot 001  retail: sub_1405d44d0

    // flat union member was: const IsSpellTargetFunctor_vtbl* vtbl;        // classhdr: vtable access

    int64_t checkSpell;                       // 08  std::int64_t  // src: FO4_PDB +0x8 (old: unk08)
    uint8_t found;                            // 10  std::uint8_t  // src: FO4_PDB +0x10 (old: unk10)
    unsigned char _pad_11[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int Accept_1405d44d0(ActiveEffect* activeEffect /* src: GUESS (medium) */); // sub_1405d44d0
    SKD_METHOD IsSpellTargetFunctor* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405d4920
};

static_assert(sizeof(IsSpellTargetFunctor) == 0x18, "IsSpellTargetFunctor layout");
static_assert(offsetof(IsSpellTargetFunctor, checkSpell) == 0x08, "IsSpellTargetFunctor layout");
static_assert(offsetof(IsSpellTargetFunctor, found) == 0x10, "IsSpellTargetFunctor layout");
