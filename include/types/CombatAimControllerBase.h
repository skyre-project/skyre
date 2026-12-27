// CombatAimControllerBase -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatAimControllerBase.cpp;
// keep it in step with the class file.
// REAL BASES: CombatObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatObject.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatAimControllerBase;

struct CombatAimControllerBase_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatAimControllerBase* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatAimControllerBase* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatAimControllerBase* self);
    /* 003 */ void (*SaveGame)(CombatAimControllerBase* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatAimControllerBase* self, BGSLoadGameBuffer* buf);
};
static_assert(sizeof(CombatAimControllerBase_vtbl) == 0x28, "CombatAimControllerBase vtable");

struct CombatAimControllerBase : public CombatObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatAimControllerBase();          // slot 000

    // flat union member was: const CombatAimControllerBase_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatAimControllerBase* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);  // sub_14080d980
};

static_assert(sizeof(CombatAimControllerBase) == 0x10, "CombatAimControllerBase layout");
static_assert(offsetof(CombatAimControllerBase, _refCount) == 0x08, "CombatAimControllerBase layout");
static_assert(offsetof(CombatAimControllerBase, unk0C) == 0x0C, "CombatAimControllerBase layout");
