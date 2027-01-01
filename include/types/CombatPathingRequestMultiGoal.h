// CombatPathingRequestMultiGoal -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathingRequestMultiGoal/CombatPathingRequestMultiGoal.cpp;
// keep it in step with the class file.
// REAL BASES: CombatPathingRequest at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatPathingRequest=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatPathingRequest.h"

struct BSPathingRequest;
struct BSPathingStreamRead;
struct BSPathingStreamWrite;
struct IDebugText;
struct IMovementParameters;
struct CombatPathingRequestMultiGoal;

struct AStarSearch;  // classhdr: method type
struct CombatNavmeshSearch;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatPathBuilderT;  // classhdr: method type
struct CombatPathingRequestMultiGoal_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatPathingRequestMultiGoal* self, unsigned int flags);
    /* 001 */ uint32_t (*GetType)(CombatPathingRequestMultiGoal* self);
    /* 002 */ void (*CopyTo)(CombatPathingRequestMultiGoal* self, BSPathingRequest* dest);
    /* 003 */ void (*Write)(CombatPathingRequestMultiGoal* self, BSPathingStreamWrite* stream);
    /* 004 */ void (*Read)(CombatPathingRequestMultiGoal* self, BSPathingStreamRead* stream);
    /* 005 */ void (*CheckValid)(CombatPathingRequestMultiGoal* self);
    /* 006 */ void (*PrintDebugText)(CombatPathingRequestMultiGoal* self, IDebugText* debugText);
    /* 007 */ void* SetupSearch;  // src: LE_MAP
    /* 008 */ void* StartSearch;  // src: LE_MAP
    /* 009 */ void* FinishSearch;  // src: LE_MAP
    /* 00A */ void* CreateBuilder;  // src: LE_MAP
    /* 00B */ void* SaveGame;  // src: LE_MAP
    /* 00C */ void* LoadGame;  // src: LE_MAP
};
static_assert(sizeof(CombatPathingRequestMultiGoal_vtbl) == 0x68, "CombatPathingRequestMultiGoal vtable");

struct CombatPathingRequestMultiGoal : public CombatPathingRequest {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathingRequestMultiGoal();    // slot 000
    virtual unsigned int GetType() override;            // slot 001  retail: sub_1408e5ac0
    virtual void CopyTo(BSPathingRequest* dst) override; // slot 002  retail: sub_1408e5a10
    virtual bool SetupSearch(CombatNavmeshSearch* a2) override; // slot 007  retail: sub_1408e54f0
    virtual bool StartSearch(CombatNavmeshSearch* a2) override; // slot 008  retail: sub_1408e5530
    virtual bool FinishSearch(CombatNavmeshSearch* a2) override; // slot 009  retail: sub_1408e5830
    virtual void CreateBuilder() override;              // slot 00A  retail: sub_1408e5a00
    virtual void SaveGame(void* a2) override;           // slot 00B  retail: sub_1408e5ad0
    virtual int64_t LoadGame(void* a2) override;        // slot 00C  retail: sub_1408e5be0

    // flat union member was: const CombatPathingRequestMultiGoal_vtbl* vtbl; // classhdr: vtable access

    clib::BSTArray<void> goalArray;           // 118  BSTArray<void>  // src: FO4_PDB +0x118 (old: unk118)
    clib::BSTArray<void> goalLocationArray;   // 130  BSTArray<void>  // src: FO4_PDB (confidence: high) CombatPathingRequestMultiGoal::GoalLocationArray (old: unk130)
    uint32_t chosenGoal;                      // 148  std::uint32_t  // src: FO4_PDB (confidence: high) CombatPathingRequestMultiGoal::uiChosenGoal (set in FinishSearch and saved last in SaveGame in both games)
    unsigned char _pad_14C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool SetupSearch(void* apSearch /* name src: FO4_PDB */); // sub_1408e54f0
    SKD_METHOD bool StartSearch(AStarSearch* apSearch /* name src: FO4_PDB */);            // sub_1408e5530
    SKD_METHOD char RefreshCachedGoal(CombatNavmeshSearch* apSearch /* name src: FO4_PDB */);      // sub_1408e5830
    SKD_METHOD long long CopyTo(long long apRequest /* name src: FO4_PDB */);        // sub_1408e5a10
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */); // sub_1408e5ad0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_1408e5be0
    SKD_METHOD CombatPathingRequestMultiGoal* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) (bit 0 gates the sized delete) */);       // sub_1408e69d0
    SKD_METHOD CombatPathingRequestMultiGoal* CopyFrom(char* src /* src: GUESS (high) */); // sub_1408ef250
    SKD_METHOD CombatPathBuilderT* CreateBuilder(void* arspSolution__p);           // sub_1408e6c60
    static __declspec(noinline) int GetType_1408e7c60();          // sub_1408e7c60
    SKD_METHOD long long Destruct_1408e73c0();          // sub_1408e73c0
};

static_assert(sizeof(CombatPathingRequestMultiGoal) == 0x150, "CombatPathingRequestMultiGoal layout");
static_assert(offsetof(CombatPathingRequestMultiGoal, _refCount) == 0x08, "CombatPathingRequestMultiGoal layout");
static_assert(offsetof(CombatPathingRequestMultiGoal, start) == 0x10, "CombatPathingRequestMultiGoal layout");
static_assert(offsetof(CombatPathingRequestMultiGoal, goal) == 0x48, "CombatPathingRequestMultiGoal layout");
static_assert(offsetof(CombatPathingRequestMultiGoal, restrictions) == 0x98, "CombatPathingRequestMultiGoal layout");
static_assert(offsetof(CombatPathingRequestMultiGoal, searchParameters) == 0xB0, "CombatPathingRequestMultiGoal layout");
static_assert(offsetof(CombatPathingRequestMultiGoal, actorAttributes) == 0xC0, "CombatPathingRequestMultiGoal layout");
static_assert(offsetof(CombatPathingRequestMultiGoal, movementActorAvoidanceParameters) == 0xD8, "CombatPathingRequestMultiGoal layout");
static_assert(offsetof(CombatPathingRequestMultiGoal, defaultParameters) == 0xF8, "CombatPathingRequestMultiGoal layout");
static_assert(offsetof(CombatPathingRequestMultiGoal, actorHandle) == 0x100, "CombatPathingRequestMultiGoal layout");
static_assert(offsetof(CombatPathingRequestMultiGoal, flags) == 0x104, "CombatPathingRequestMultiGoal layout");
static_assert(offsetof(CombatPathingRequestMultiGoal, searchRadius) == 0x108, "CombatPathingRequestMultiGoal layout");
static_assert(offsetof(CombatPathingRequestMultiGoal, updatingPath) == 0x110, "CombatPathingRequestMultiGoal layout");
static_assert(offsetof(CombatPathingRequestMultiGoal, goalArray) == 0x118, "CombatPathingRequestMultiGoal layout");
static_assert(offsetof(CombatPathingRequestMultiGoal, goalLocationArray) == 0x130, "CombatPathingRequestMultiGoal layout");
static_assert(offsetof(CombatPathingRequestMultiGoal, chosenGoal) == 0x148, "CombatPathingRequestMultiGoal layout");
