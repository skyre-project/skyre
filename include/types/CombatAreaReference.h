// CombatAreaReference -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatAreaReference.cpp;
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
struct CombatAreaReference;

struct Opaque_14080ed10_owner;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct CombatAreaReference_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatAreaReference* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatAreaReference* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatAreaReference* self);
    /* 003 */ void (*SaveGame)(CombatAreaReference* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatAreaReference* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* CheckLocation;  // src: LE_MAP
    /* 006 */ void* CheckLocation_6;  // src: LE_MAP
    /* 007 */ void* CheckStraightLine;  // src: LE_MAP
    /* 008 */ void* GetCenter;  // src: LE_MAP
    /* 009 */ void* GetRadius;  // src: LE_MAP
    /* 00A */ void* SetupPathingRequest;  // src: LE_MAP
    /* 00B */ void* Update;  // src: LE_MAP
};
static_assert(sizeof(CombatAreaReference_vtbl) == 0x60, "CombatAreaReference vtable");

struct CombatAreaHoldPosition;  // classhdr: method type
struct CombatController;  // classhdr: method type
struct CombatAreaReference : public CombatAreaRadius {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatAreaReference();              // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_14080f1e0
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) override; // slot 003  sub_14080ef80
    virtual void LoadGame(BGSLoadGameBuffer* buf) override; // slot 004  retail: sub_14080f0b0
    virtual void Update() override;                     // slot 00B  retail: sub_14080ee90

    // flat union member was: const CombatAreaReference_vtbl* vtbl;         // classhdr: vtable access

    int32_t refHandle;                        // 50  std::int32_t  // src: FO4_PDB +0x50 (old: unk50)
    float updateRefTimerStartTime;            // 54  // src: FO4_PDB (confidence: high) CombatAreaReference::UpdateRefTimer.fStartTime (timer saved and loaded last; set to the AI time on each refresh)
    float updateRefTimerTargetTime;           // 58  // src: FO4_PDB (confidence: high) CombatAreaReference::UpdateRefTimer.fTargetTime (time that must pass before the next refresh, set together with the start)
    unsigned char _pad_5C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatAreaReference* Construct_14080ed10(Opaque_14080ed10_owner* owner /* src: GUESS (medium) */, TESObjectREFR* src /* src: GUESS (medium) */, float scale /* src: GUESS (low) */); // sub_14080ed10
    SKD_METHOD void RefreshCachedReference();           // sub_14080ee90
    SKD_METHOD void Load(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_14080f0b0
    SKD_METHOD CombatAreaReference* DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_14080f8f0
    SKD_METHOD CombatAreaHoldPosition* Construct_14080f690(CombatController* a2, void* a3__p, float a4); // sub_14080f690
    SKD_METHOD unsigned GetObjectType_140810130();      // sub_140810130
};

static_assert(sizeof(CombatAreaReference) == 0x60, "CombatAreaReference layout");
static_assert(offsetof(CombatAreaReference, _refCount) == 0x08, "CombatAreaReference layout");
static_assert(offsetof(CombatAreaReference, unk0C) == 0x0C, "CombatAreaReference layout");
static_assert(offsetof(CombatAreaReference, combatController) == 0x10, "CombatAreaReference layout");
static_assert(offsetof(CombatAreaReference, owner) == 0x18, "CombatAreaReference layout");
static_assert(offsetof(CombatAreaReference, updateTimer) == 0x20, "CombatAreaReference layout");
static_assert(offsetof(CombatAreaReference, priority) == 0x28, "CombatAreaReference layout");
static_assert(offsetof(CombatAreaReference, isEnabled) == 0x2C, "CombatAreaReference layout");
static_assert(offsetof(CombatAreaReference, isActive) == 0x2D, "CombatAreaReference layout");
static_assert(offsetof(CombatAreaReference, location.x) == 0x30, "CombatAreaReference layout");
static_assert(offsetof(CombatAreaReference, location.y) == 0x34, "CombatAreaReference layout");
static_assert(offsetof(CombatAreaReference, location.z) == 0x38, "CombatAreaReference layout");
static_assert(offsetof(CombatAreaReference, locationSpace) == 0x40, "CombatAreaReference layout");
static_assert(offsetof(CombatAreaReference, combatAreaStandardRadius) == 0x48, "CombatAreaReference layout");
static_assert(offsetof(CombatAreaReference, refHandle) == 0x50, "CombatAreaReference layout");
static_assert(offsetof(CombatAreaReference, updateRefTimerStartTime) == 0x54, "CombatAreaReference layout");
static_assert(offsetof(CombatAreaReference, updateRefTimerTargetTime) == 0x58, "CombatAreaReference layout");
