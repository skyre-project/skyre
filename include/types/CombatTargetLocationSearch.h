// CombatTargetLocationSearch -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatTargetLocationSearch.cpp;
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
struct CombatProjectileAimController;
struct CombatTargetLocationSearch;

struct Actor;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct CombatTargetLocationSearch_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatTargetLocationSearch* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatTargetLocationSearch* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatTargetLocationSearch* self);
    /* 003 */ void (*SaveGame)(CombatTargetLocationSearch* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatTargetLocationSearch* self, BGSLoadGameBuffer* buf);
};
static_assert(sizeof(CombatTargetLocationSearch_vtbl) == 0x28, "CombatTargetLocationSearch vtable");

struct CombatNavmeshSearchT;  // classhdr: method type
struct CombatNavmeshSearch;  // classhdr: method type
struct CombatTargetLocationSearch : public CombatObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatTargetLocationSearch();       // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_14085a760
    virtual void SaveGame(BGSSaveGameBuffer* buf) override; // slot 003  retail: sub_14085a0f0
    virtual void LoadGame(BGSLoadGameBuffer* buf) override; // slot 004  retail: sub_14085a3c0

    // flat union member was: const CombatTargetLocationSearch_vtbl* vtbl;  // classhdr: vtable access

    CombatProjectileAimController* targetLocationSearchResult; // 10  (retail code: CombatProjectileAimController)  // src: FO4_PDB +0x10 (old: unk10)
    clib::BSTArray<void> goalTriangleKeyArray; // 18  BSTArray<void>  // src: FO4_PDB +0x18 (old: unk18)
    clib::BSTArray<void> goalLocationArray;   // 30  BSTArray<void>  // src: FO4_PDB +0x30 (old: unk30)
    uint32_t actorHandle;                     // 48  std::uint32_t  // src: FO4_PDB +0x48 (old: unk48)
    uint32_t targetHandle;                    // 4C  std::uint32_t  // src: FO4_PDB +0x4C (old: refHandle)
    uint32_t targetID;                        // 50  std::uint32_t  // src: FO4_PDB +0x50 (old: unk50)
    float targetLocationX;                    // 54  // src: FO4_PDB +0x54 (old: unk54)
    float targetLocationY;                    // 58  // src: FO4_PDB +0x58 (old: unk58)
    float targetLocationZ;                    // 5C  // src: FO4_PDB +0x5C (old: unk5C)
    float distance;                           // 60  // src: FO4_PDB +0x60 (old: unk60)
    float actorSize;                          // 64  // src: FO4_PDB +0x64 (old: unk64)
    uint32_t state;                           // 68  std::uint32_t  // src: FO4_PDB +0x68 (old: unk68)
    uint32_t goalLocationIndex;               // 6C  std::uint32_t  // src: FO4_PDB +0x6C (old: unk6C)
    uint64_t resultLock;                      // 70  std::uint64_t  // src: FO4_PDB +0x70 (old: unk70)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatTargetLocationSearch* Construct(Actor* targetObj /* src: GUESS (low) */, TESForm* targetForm /* src: GUESS (medium) */, float searchRadius /* src: GUESS (low) */);           // sub_140858db0
    SKD_METHOD void Save(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_14085a0f0
    SKD_METHOD void LoadGame_14085a3c0(BGSLoadGameBuffer* stream /* src: GUESS (high) */); // sub_14085a3c0
    SKD_METHOD CombatTargetLocationSearch* DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_14085d2d0
    static SKD_METHOD float CalculateActorSize(Actor* self); // sub_14085a050
    SKD_METHOD bool FindGoal(unsigned short* handle /* src: GUESS (low) */, CombatNavmeshSearchT* actor /* src: GUESS (low) */); // sub_140858f30
    SKD_METHOD unsigned int CalculateGoalLocations(CombatNavmeshSearch* actor /* src: GUESS (medium) */); // sub_140859230
    SKD_METHOD bool ReserveGoalLocation(unsigned int nodeIndex /* src: GUESS (medium) */); // sub_140859e80
    SKD_METHOD unsigned GetObjectType_140861240();      // sub_140861240
    SKD_METHOD unsigned long ClearSearchResult();       // sub_140859fe0
    static SKD_METHOD float CalculateActorWidth(float a1, float a2); // sub_14085a0b0
};

static_assert(sizeof(CombatTargetLocationSearch) == 0x78, "CombatTargetLocationSearch layout");
static_assert(offsetof(CombatTargetLocationSearch, _refCount) == 0x08, "CombatTargetLocationSearch layout");
static_assert(offsetof(CombatTargetLocationSearch, unk0C) == 0x0C, "CombatTargetLocationSearch layout");
static_assert(offsetof(CombatTargetLocationSearch, targetLocationSearchResult) == 0x10, "CombatTargetLocationSearch layout");
static_assert(offsetof(CombatTargetLocationSearch, goalTriangleKeyArray) == 0x18, "CombatTargetLocationSearch layout");
static_assert(offsetof(CombatTargetLocationSearch, goalLocationArray) == 0x30, "CombatTargetLocationSearch layout");
static_assert(offsetof(CombatTargetLocationSearch, actorHandle) == 0x48, "CombatTargetLocationSearch layout");
static_assert(offsetof(CombatTargetLocationSearch, targetHandle) == 0x4C, "CombatTargetLocationSearch layout");
static_assert(offsetof(CombatTargetLocationSearch, targetID) == 0x50, "CombatTargetLocationSearch layout");
static_assert(offsetof(CombatTargetLocationSearch, targetLocationX) == 0x54, "CombatTargetLocationSearch layout");
static_assert(offsetof(CombatTargetLocationSearch, targetLocationY) == 0x58, "CombatTargetLocationSearch layout");
static_assert(offsetof(CombatTargetLocationSearch, targetLocationZ) == 0x5C, "CombatTargetLocationSearch layout");
static_assert(offsetof(CombatTargetLocationSearch, distance) == 0x60, "CombatTargetLocationSearch layout");
static_assert(offsetof(CombatTargetLocationSearch, actorSize) == 0x64, "CombatTargetLocationSearch layout");
static_assert(offsetof(CombatTargetLocationSearch, state) == 0x68, "CombatTargetLocationSearch layout");
static_assert(offsetof(CombatTargetLocationSearch, goalLocationIndex) == 0x6C, "CombatTargetLocationSearch layout");
static_assert(offsetof(CombatTargetLocationSearch, resultLock) == 0x70, "CombatTargetLocationSearch layout");
