// KeywordDispelFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/KeywordDispelFunctor.cpp;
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

struct KeywordDispelFunctor;

struct ActiveEffect;  // classhdr: method type
struct KeywordDispelFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(KeywordDispelFunctor* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(KeywordDispelFunctor_vtbl) == 0x10, "KeywordDispelFunctor vtable");

struct KeywordDispelFunctor : public MagicTarget__ForEachActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~KeywordDispelFunctor();             // slot 000
    virtual int32_t Accept(ActiveEffect* effect) override; // slot 001  retail: sub_1405d4570

    // flat union member was: const KeywordDispelFunctor_vtbl* vtbl;        // classhdr: vtable access

    ActiveEffect* thisEffect;                 // 08  // src: FO4_PDB +0x8 (old: unk08)  // type src: FO4_PDB
    void* currentKeyword;                     // 10  // src: FO4_PDB +0x10 (old: unk10)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Visit(ActiveEffect* effect /* src: GUESS (medium) */); // sub_1405d4570
    SKD_METHOD KeywordDispelFunctor* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405d4980
};

static_assert(sizeof(KeywordDispelFunctor) == 0x18, "KeywordDispelFunctor layout");
static_assert(offsetof(KeywordDispelFunctor, thisEffect) == 0x08, "KeywordDispelFunctor layout");
static_assert(offsetof(KeywordDispelFunctor, currentKeyword) == 0x10, "KeywordDispelFunctor layout");
