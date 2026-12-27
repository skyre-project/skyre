// RevertSelectedSpellFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/RevertSelectedSpellFunctor.cpp;
// keep it in step with the class file.
// REAL BASES: SaveLoadMagicCasterVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at SaveLoadMagicCasterVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/SaveLoadMagicCasterVisitor.h"

struct RevertSelectedSpellFunctor;

struct RevertSelectedSpellFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(RevertSelectedSpellFunctor_vtbl) == 0x10, "RevertSelectedSpellFunctor vtable");

struct RevertSelectedSpellFunctor : public SaveLoadMagicCasterVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~RevertSelectedSpellFunctor();       // slot 000
    virtual void operator__() override;                 // slot 001  retail: sub_1406bbc50

    // flat union member was: const RevertSelectedSpellFunctor_vtbl* vtbl;  // classhdr: vtable access

    void* actor;                              // 08  // src: GUESS (confidence: high) (passed as the Actor to Actor_SetSelectedSpell)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char operator()(int aeCastingSource /* name src: FO4_PDB */);    // sub_1406bbc50
    SKD_METHOD RevertSelectedSpellFunctor* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);  // sub_1406bc860
};

static_assert(sizeof(RevertSelectedSpellFunctor) == 0x10, "RevertSelectedSpellFunctor layout");
static_assert(offsetof(RevertSelectedSpellFunctor, actor) == 0x08, "RevertSelectedSpellFunctor layout");
