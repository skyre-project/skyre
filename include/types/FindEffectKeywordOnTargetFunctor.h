// FindEffectKeywordOnTargetFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/FindEffectKeywordOnTargetFunctor.cpp;
// keep it in step with the class file.
// REAL BASES: MagicTarget__ForEachActiveEffectVisitor at 00, MagicItemFindKeywordFunctor at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicTarget__ForEachActiveEffectVisitor=0, MagicItemFindKeywordFunctor=8
// inherit.py: was __vftable_MagicItemFindKeywordFunctor_ -> the vtable pointer of base MagicItemFindKeywordFunctor at 8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicTarget__ForEachActiveEffectVisitor.h"
#include "types/MagicItemFindKeywordFunctor.h"

struct BGSKeyword;
struct FindEffectKeywordOnTargetFunctor;

struct ActiveEffect;  // classhdr: method type
struct FindEffectKeywordOnTargetFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FindEffectKeywordOnTargetFunctor* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(FindEffectKeywordOnTargetFunctor_vtbl) == 0x10, "FindEffectKeywordOnTargetFunctor vtable");

struct FindEffectKeywordOnTargetFunctor : public MagicTarget__ForEachActiveEffectVisitor, public MagicItemFindKeywordFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FindEffectKeywordOnTargetFunctor(); // slot 000
    virtual int32_t Accept(ActiveEffect* effect) override; // slot 001  retail: sub_1405d4440

    // flat union member was: const FindEffectKeywordOnTargetFunctor_vtbl* vtbl; // classhdr: vtable access

    int64_t spell;                            // 28  std::int64_t  // src: FO4_PDB (confidence: high) FindEffectKeywordOnTargetFunctor::pSpell (set to the found effect's spell in the functor in both games)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 Visit(ActiveEffect* activeEffect /* src: GUESS (medium) */); // sub_1405d4440
    SKD_METHOD FindEffectKeywordOnTargetFunctor* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_1405d48b0
};

static_assert(sizeof(FindEffectKeywordOnTargetFunctor) == 0x30, "FindEffectKeywordOnTargetFunctor layout");
// inherit.py: base MagicItemFindKeywordFunctor at 0x08 (was offsetof(FindEffectKeywordOnTargetFunctor, __vftable_MagicItemFindKeywordFunctor_); `inherit.py verify` checks it)
static_assert(offsetof(FindEffectKeywordOnTargetFunctor, index) == 0x10, "FindEffectKeywordOnTargetFunctor layout");
static_assert(offsetof(FindEffectKeywordOnTargetFunctor, pad0C) == 0x14, "FindEffectKeywordOnTargetFunctor layout");
static_assert(offsetof(FindEffectKeywordOnTargetFunctor, indexCount) == 0x18, "FindEffectKeywordOnTargetFunctor layout");
static_assert(offsetof(FindEffectKeywordOnTargetFunctor, pad14) == 0x1C, "FindEffectKeywordOnTargetFunctor layout");
static_assert(offsetof(FindEffectKeywordOnTargetFunctor, keyword) == 0x20, "FindEffectKeywordOnTargetFunctor layout");
static_assert(offsetof(FindEffectKeywordOnTargetFunctor, spell) == 0x28, "FindEffectKeywordOnTargetFunctor layout");
