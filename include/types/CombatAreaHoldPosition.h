// CombatAreaHoldPosition -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatAreaHoldPosition.cpp;
// keep it in step with the class file.
// REAL BASES: CombatAreaReference at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatAreaReference=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatAreaReference.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatAreaHoldPosition;

struct TESObjectREFR;  // classhdr: method type
struct CombatAreaHoldPosition_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatAreaHoldPosition* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatAreaHoldPosition* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatAreaHoldPosition* self);
    /* 003 */ void (*SaveGame)(CombatAreaHoldPosition* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatAreaHoldPosition* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* CheckLocation;  // src: LE_MAP
    /* 006 */ void* CheckLocation_6;  // src: LE_MAP
    /* 007 */ void* CheckStraightLine;  // src: LE_MAP
    /* 008 */ void* GetCenter;  // src: LE_MAP
    /* 009 */ void* GetRadius;  // src: LE_MAP
    /* 00A */ void* SetupPathingRequest;  // src: LE_MAP
    /* 00B */ void* Update;  // src: LE_MAP
};
static_assert(sizeof(CombatAreaHoldPosition_vtbl) == 0x60, "CombatAreaHoldPosition vtable");

struct CombatAreaHoldPosition : public CombatAreaReference {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatAreaHoldPosition();           // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_14080f860
    virtual void Update() override;                     // slot 00B  retail: sub_14080f730

    // flat union member was: const CombatAreaHoldPosition_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatAreaHoldPosition* Construct_14080f590(char* owner /* src: GUESS (medium) */, TESObjectREFR* src /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */); // sub_14080f590
    SKD_METHOD __int64 Update_14080f730();              // sub_14080f730
    SKD_METHOD CombatAreaHoldPosition* DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */);       // sub_14080f970
    __declspec(noinline) unsigned GetObjectType_140810030();      // sub_140810030
};

static_assert(sizeof(CombatAreaHoldPosition) == 0x60, "CombatAreaHoldPosition layout");
static_assert(offsetof(CombatAreaHoldPosition, _refCount) == 0x08, "CombatAreaHoldPosition layout");
static_assert(offsetof(CombatAreaHoldPosition, unk0C) == 0x0C, "CombatAreaHoldPosition layout");
static_assert(offsetof(CombatAreaHoldPosition, combatController) == 0x10, "CombatAreaHoldPosition layout");
static_assert(offsetof(CombatAreaHoldPosition, owner) == 0x18, "CombatAreaHoldPosition layout");
static_assert(offsetof(CombatAreaHoldPosition, updateTimer) == 0x20, "CombatAreaHoldPosition layout");
static_assert(offsetof(CombatAreaHoldPosition, priority) == 0x28, "CombatAreaHoldPosition layout");
static_assert(offsetof(CombatAreaHoldPosition, isEnabled) == 0x2C, "CombatAreaHoldPosition layout");
static_assert(offsetof(CombatAreaHoldPosition, isActive) == 0x2D, "CombatAreaHoldPosition layout");
static_assert(offsetof(CombatAreaHoldPosition, location.x) == 0x30, "CombatAreaHoldPosition layout");
static_assert(offsetof(CombatAreaHoldPosition, location.y) == 0x34, "CombatAreaHoldPosition layout");
static_assert(offsetof(CombatAreaHoldPosition, location.z) == 0x38, "CombatAreaHoldPosition layout");
static_assert(offsetof(CombatAreaHoldPosition, locationSpace) == 0x40, "CombatAreaHoldPosition layout");
static_assert(offsetof(CombatAreaHoldPosition, combatAreaStandardRadius) == 0x48, "CombatAreaHoldPosition layout");
static_assert(offsetof(CombatAreaHoldPosition, refHandle) == 0x50, "CombatAreaHoldPosition layout");
static_assert(offsetof(CombatAreaHoldPosition, updateRefTimer.startTime) == 0x54, "CombatAreaHoldPosition layout");
static_assert(offsetof(CombatAreaHoldPosition, updateRefTimer.targetTime) == 0x58, "CombatAreaHoldPosition layout");
