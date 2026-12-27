// HealthDamageFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/HealthDamageFunctor/HealthDamageFunctor.cpp;
// keep it in step with the class file.
// REAL BASES: MagicItemTraversalFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicItemTraversalFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicItemTraversalFunctor.h"

struct HealthDamageFunctor;

struct HealthDamageFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(HealthDamageFunctor* self, unsigned int flags);
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(HealthDamageFunctor_vtbl) == 0x10, "HealthDamageFunctor vtable");

struct HealthDamageFunctor : public MagicItemTraversalFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~HealthDamageFunctor();              // slot 000
    virtual int operator__(void* a2) override;          // slot 001  retail: sub_140803c50

    // flat union member was: const HealthDamageFunctor_vtbl* vtbl;         // classhdr: vtable access

    void* caster;                             // 10  // src: FO4_PDB +0x10 (old: unk10)
    void* target;                             // 18  // src: FO4_PDB +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int operator()(char* apItem /* name src: FO4_PDB */);    // sub_140803c50
    SKD_METHOD HealthDamageFunctor* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_140804ca0
};

static_assert(sizeof(HealthDamageFunctor) == 0x20, "HealthDamageFunctor layout");
static_assert(offsetof(HealthDamageFunctor, index) == 0x08, "HealthDamageFunctor layout");
static_assert(offsetof(HealthDamageFunctor, pad0C) == 0x0C, "HealthDamageFunctor layout");
static_assert(offsetof(HealthDamageFunctor, caster) == 0x10, "HealthDamageFunctor layout");
static_assert(offsetof(HealthDamageFunctor, target) == 0x18, "HealthDamageFunctor layout");
