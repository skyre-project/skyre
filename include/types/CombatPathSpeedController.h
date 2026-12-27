// CombatPathSpeedController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathSpeedController.cpp;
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
struct CombatPathSpeedController;

struct CombatPathSpeedController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatPathSpeedController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatPathSpeedController* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatPathSpeedController* self);
    /* 003 */ void (*SaveGame)(CombatPathSpeedController* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatPathSpeedController* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* Update;  // src: LE_MAP
};
static_assert(sizeof(CombatPathSpeedController_vtbl) == 0x30, "CombatPathSpeedController vtable");

struct CombatPathSpeedController : public CombatObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathSpeedController();        // slot 000
    virtual void Update();                              // slot 005  signature unknown

    // flat union member was: const CombatPathSpeedController_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatPathSpeedController* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140888790
};

static_assert(sizeof(CombatPathSpeedController) == 0x10, "CombatPathSpeedController layout");
static_assert(offsetof(CombatPathSpeedController, _refCount) == 0x08, "CombatPathSpeedController layout");
static_assert(offsetof(CombatPathSpeedController, unk0C) == 0x0C, "CombatPathSpeedController layout");
