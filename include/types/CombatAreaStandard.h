// CombatAreaStandard -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatAreaStandard.cpp;
// keep it in step with the class file.
// REAL BASES: CombatAreaRadius at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatAreaRadius=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatAreaRadius.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatAreaStandard;

struct CombatAreaStandard_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatAreaStandard* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatAreaStandard* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatAreaStandard* self);
    /* 003 */ void (*SaveGame)(CombatAreaStandard* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatAreaStandard* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* CheckLocation;  // src: LE_MAP
    /* 006 */ void* CheckLocation_6;  // src: LE_MAP
    /* 007 */ void* CheckStraightLine;  // src: LE_MAP
    /* 008 */ void* GetCenter;  // src: LE_MAP
    /* 009 */ void* GetRadius;  // src: LE_MAP
    /* 00A */ void* SetupPathingRequest;  // src: LE_MAP
    /* 00B */ void* Update;  // src: LE_MAP
};
static_assert(sizeof(CombatAreaStandard_vtbl) == 0x60, "CombatAreaStandard vtable");

struct CombatController;  // classhdr: method type
struct CombatAreaStandard : public CombatAreaRadius {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatAreaStandard();               // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_14080f580
    virtual void Update() override;                     // slot 00B  retail: sub_14080f270

    // flat union member was: const CombatAreaStandard_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void UpdateWatchedPosition();            // sub_14080f270
    SKD_METHOD CombatAreaStandard* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14080f930
    __declspec(noinline) unsigned GetObjectType_1408101b0();      // sub_1408101b0
    SKD_METHOD CombatAreaStandard* Construct_14080f1f0(CombatController* ownerController /* src: GUESS (medium) */, void* a3__p); // sub_14080f1f0
};

static_assert(sizeof(CombatAreaStandard) == 0x50, "CombatAreaStandard layout");
static_assert(offsetof(CombatAreaStandard, _refCount) == 0x08, "CombatAreaStandard layout");
static_assert(offsetof(CombatAreaStandard, unk0C) == 0x0C, "CombatAreaStandard layout");
static_assert(offsetof(CombatAreaStandard, combatController) == 0x10, "CombatAreaStandard layout");
static_assert(offsetof(CombatAreaStandard, owner) == 0x18, "CombatAreaStandard layout");
static_assert(offsetof(CombatAreaStandard, updateTimer) == 0x20, "CombatAreaStandard layout");
static_assert(offsetof(CombatAreaStandard, priority) == 0x28, "CombatAreaStandard layout");
static_assert(offsetof(CombatAreaStandard, isEnabled) == 0x2C, "CombatAreaStandard layout");
static_assert(offsetof(CombatAreaStandard, isActive) == 0x2D, "CombatAreaStandard layout");
static_assert(offsetof(CombatAreaStandard, location.x) == 0x30, "CombatAreaStandard layout");
static_assert(offsetof(CombatAreaStandard, location.y) == 0x34, "CombatAreaStandard layout");
static_assert(offsetof(CombatAreaStandard, location.z) == 0x38, "CombatAreaStandard layout");
static_assert(offsetof(CombatAreaStandard, locationSpace) == 0x40, "CombatAreaStandard layout");
static_assert(offsetof(CombatAreaStandard, combatAreaStandardRadius) == 0x48, "CombatAreaStandard layout");
