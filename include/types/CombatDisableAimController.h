// CombatDisableAimController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatDisableAimController.cpp;
// keep it in step with the class file.
// REAL BASES: CombatAimController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatAimController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatAimController.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatDisableAimController;

struct CombatDisableAimController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatDisableAimController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatDisableAimController* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatDisableAimController* self);
    /* 003 */ void (*SaveGame)(CombatDisableAimController* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatDisableAimController* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* CheckAim;  // src: LE_MAP
    /* 006 */ void* CheckAim_6;  // src: LE_MAP
    /* 007 */ void* CheckAim_7;  // src: LE_MAP
    /* 008 */ void* Update;  // src: LE_MAP
    /* 009 */ void* Clone;  // src: LE_MAP
    /* 00A */ void* FinishLoadGame;  // src: LE_MAP
};
static_assert(sizeof(CombatDisableAimController_vtbl) == 0x58, "CombatDisableAimController vtable");

struct CombatDisableAimController : public CombatAimController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatDisableAimController();       // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_14080d480

    // flat union member was: const CombatDisableAimController_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatDisableAimController* Destruct_14080d680(int flags /* src: GUESS (high) */) noexcept; // sub_14080d680
    __declspec(noinline) unsigned GetObjectType_14080da80();      // sub_14080da80
};

static_assert(sizeof(CombatDisableAimController) == 0x48, "CombatDisableAimController layout");
static_assert(offsetof(CombatDisableAimController, _refCount) == 0x08, "CombatDisableAimController layout");
static_assert(offsetof(CombatDisableAimController, unk0C) == 0x0C, "CombatDisableAimController layout");
static_assert(offsetof(CombatDisableAimController, unk10) == 0x10, "CombatDisableAimController layout");
static_assert(offsetof(CombatDisableAimController, targetLocation.x) == 0x18, "CombatDisableAimController layout");
static_assert(offsetof(CombatDisableAimController, targetLocation.y) == 0x1C, "CombatDisableAimController layout");
static_assert(offsetof(CombatDisableAimController, targetLocation.z) == 0x20, "CombatDisableAimController layout");
static_assert(offsetof(CombatDisableAimController, combatController) == 0x28, "CombatDisableAimController layout");
static_assert(offsetof(CombatDisableAimController, targetHandle) == 0x30, "CombatDisableAimController layout");
static_assert(offsetof(CombatDisableAimController, priority) == 0x34, "CombatDisableAimController layout");
static_assert(offsetof(CombatDisableAimController, currentPriority) == 0x38, "CombatDisableAimController layout");
static_assert(offsetof(CombatDisableAimController, ownerID) == 0x3C, "CombatDisableAimController layout");
static_assert(offsetof(CombatDisableAimController, updateTimer.startTime) == 0x40, "CombatDisableAimController layout");
static_assert(offsetof(CombatDisableAimController, updateTimer.targetTime) == 0x44, "CombatDisableAimController layout");
