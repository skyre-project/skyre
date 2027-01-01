// CombatPathingRequestGeneric -- layout inferred: the class TEMPLATE CombatPathingRequestGeneric<...>, 12
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathingRequestGeneric/CombatPathingRequestGeneric.cpp, src/game/ai/combat/CombatPathingRequestGeneric/CombatPathingRequestGeneric_p2.cpp;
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
struct CombatPathingRequestGeneric;

struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatPathingRequest;  // classhdr: method type
struct CombatPathingRequestGeneric_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatPathingRequestGeneric* self, unsigned int flags);
    /* 001 */ uint32_t (*GetType)(CombatPathingRequestGeneric* self);
    /* 002 */ void (*CopyTo)(CombatPathingRequestGeneric* self, BSPathingRequest* dest);
    /* 003 */ void (*Write)(CombatPathingRequestGeneric* self, BSPathingStreamWrite* stream);
    /* 004 */ void (*Read)(CombatPathingRequestGeneric* self, BSPathingStreamRead* stream);
    /* 005 */ void (*CheckValid)(CombatPathingRequestGeneric* self);
    /* 006 */ void (*PrintDebugText)(CombatPathingRequestGeneric* self, IDebugText* debugText);
    /* 007 */ void* SetupSearch;  // src: LE_MAP
    /* 008 */ void* StartSearch;  // src: LE_MAP
    /* 009 */ void* FinishSearch;  // src: LE_MAP
    /* 00A */ void* CreateBuilder;  // src: LE_MAP
    /* 00B */ void* SaveGame;  // src: LE_MAP
    /* 00C */ void* LoadGame;  // src: LE_MAP
};
static_assert(sizeof(CombatPathingRequestGeneric_vtbl) == 0x68, "CombatPathingRequestGeneric vtable");

struct CombatPathingRequestGeneric : public CombatPathingRequest {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathingRequestGeneric();      // slot 000

    // flat union member was: const CombatPathingRequestGeneric_vtbl* vtbl; // classhdr: vtable access

    uint32_t unk118;                          // 118  std::uint32_t  // src: SHAPE (gap member: 9 accesses in 2 functions, width from our code; no class evidence)
    uint32_t unk11C;                          // 11C  std::uint32_t
    uint32_t unk120;                          // 120  std::uint32_t
    uint32_t unk124;                          // 124  std::uint32_t
    uint32_t unk128;                          // 128  std::uint32_t  // src: SHAPE (gap member: 9 accesses in 3 functions, width from our code; no class evidence)
    uint32_t unk12C;                          // 12C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int SetupSearch_CombatPathingGoalPolicyFindTargetLocation(void** obj /* src: GUESS (medium) */); // sub_14085edb0
    SKD_METHOD long long CopyTo_CombatPathingGoalPolicyFindTargetLocation(CombatPathingRequestGeneric* dst /* src: GUESS (medium) */); // sub_14085ee50
    SKD_METHOD void SaveGame_CombatPathingGoalPolicyFindTargetLocation(void* stream /* src: GUESS (medium) */); // sub_14085eeb0
    SKD_METHOD long long LoadGame_CombatPathingGoalPolicyFindTargetLocation(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_14085eef0
    SKD_METHOD CombatPathingRequestGeneric* DeletingDtor_CombatPathingGoalPolicyFindTargetLocation(unsigned int freeFlag /* src: GUESS (medium) */); // sub_14085ef60
    SKD_METHOD CombatPathingRequestGeneric* DeletingDtor_CombatPathingGoalPolicyRetreat(unsigned int flags /* src: GUESS (high) */); // sub_140888710
    SKD_METHOD __int64 CopyTo_CombatPathingGoalPolicyRetreat(CombatPathingRequestGeneric* dstObj /* src: GUESS (medium) */); // sub_140888cc0
    __declspec(noinline) unsigned GetType_CombatPathingGoalPolicyRetreat(); // sub_14088b5f0
    SKD_METHOD void LoadGame_CombatPathingGoalPolicyRetreat(BGSLoadGameBuffer* ctx /* src: GUESS (low) */); // sub_14088bec0
    SKD_METHOD long long SaveGame_CombatPathingGoalPolicyRetreat(BGSSaveGameBuffer* ctx /* src: GUESS (low) */); // sub_14088c290
    SKD_METHOD unsigned int SetupSearch_CombatPathingGoalPolicyRetreat(void** requestObj /* src: GUESS (low) */); // sub_14088c5d0
    SKD_METHOD unsigned int SetupSearch_CombatPathingGoalPolicyFindAttackLocation(void** owner /* src: GUESS (low) */); // sub_140890cb0
    SKD_METHOD __int64 CopyTo_CombatPathingGoalPolicyFindAttackLocation(char* dst /* src: GUESS (high) */); // sub_140890d50
    SKD_METHOD long long SaveGame_CombatPathingGoalPolicyFindAttackLocation(void* stream /* src: GUESS (medium) */); // sub_140890e00
    SKD_METHOD void LoadGame_CombatPathingGoalPolicyFindAttackLocation(BGSLoadGameBuffer* request /* src: GUESS (low) */); // sub_140890e80
    __declspec(noinline) CombatPathingRequestGeneric* DeletingDtor_CombatPathingGoalPolicyFindAttackLocation(unsigned int flags /* src: GUESS (high) */); // sub_140890ec0
    SKD_METHOD unsigned int SetupSearch_CombatPathingGoalPolicyFlankDistant(void** factory /* src: GUESS (medium) */); // sub_140894510
    SKD_METHOD unsigned int CopyTo_CombatPathingGoalPolicyFlankDistant(char* dst /* src: GUESS (medium) */); // sub_1408945e0
    SKD_METHOD long long SaveGame_CombatPathingGoalPolicyFlankDistant(long long saveCtx /* src: GUESS (low) */); // sub_140894680
    SKD_METHOD void LoadGame_CombatPathingGoalPolicyFlankDistant(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408946c0
    SKD_METHOD CombatPathingRequestGeneric* DeletingDtor_CombatPathingGoalPolicyFlankDistant(unsigned int flags /* src: GUESS (high) */); // sub_140894750
    SKD_METHOD unsigned int RegisterSearchPolicies(char* self /* src: GUESS (medium) */);                      // sub_140895120
    SKD_METHOD __int64 CopyTo_CombatPathingGoalPolicyFlank(CombatPathingRequest* dstAddr /* src: GUESS (medium) */); // sub_1408951c0
    SKD_METHOD void* LoadGame_CombatPathingGoalPolicyFlank(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408952f0
    SKD_METHOD CombatPathingRequestGeneric* DeletingDtor_CombatPathingGoalPolicyFlank(unsigned int flags /* src: GUESS (medium) */); // sub_140895380
    SKD_METHOD unsigned int SetupSearch_CombatPathingGoalPolicyFlee(void** dispatch /* src: GUESS (low) */); // sub_1408a48d0
    SKD_METHOD long long CopyTo_CombatPathingGoalPolicyFlee(char* dst /* src: GUESS (high) */); // sub_1408a4990
    SKD_METHOD void SaveGame_CombatPathingGoalPolicyFlee(BGSSaveGameBuffer* context /* src: GUESS (low) */); // sub_1408a4a10
    SKD_METHOD __int64 LoadGame_CombatPathingGoalPolicyFlee(BGSLoadGameBuffer* ctx /* src: GUESS (low) */); // sub_1408a4a50
    SKD_METHOD CombatPathingRequestGeneric* DeletingDtor_CombatPathingGoalPolicyFlee(unsigned int flags /* src: GUESS (medium) */); // sub_1408a4a90
    SKD_METHOD unsigned int SetupSearch_CombatPathingGoalPolicyFindHideCover(void** outHolder /* src: GUESS (low) */); // sub_1408a5120
    SKD_METHOD __int64 CopyTo_CombatPathingGoalPolicyFindHideCover(char* dst /* src: GUESS (medium) */); // sub_1408a51e0
    SKD_METHOD void SaveGame_CombatPathingGoalPolicyFindHideCover(void* stream /* src: GUESS (low) */); // sub_1408a5260
    SKD_METHOD void LoadGame_CombatPathingGoalPolicyFindHideCover(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408a52a0
    __declspec(noinline) CombatPathingRequestGeneric* DeletingDtor_CombatPathingGoalPolicyFindHideCover(unsigned int flags /* src: GUESS (medium) */); // sub_1408a5310
    SKD_METHOD unsigned int SetupSearch_CombatPathingGoalPolicyExitWater(void** host /* src: GUESS (medium) */); // sub_1408c00a0
    SKD_METHOD __int64 CopyTo(__int64 dst /* src: GUESS (medium) */);           // sub_1408c0150
    SKD_METHOD void SaveGame_CombatPathingGoalPolicyExitWater(long long context /* src: GUESS (low) */); // sub_1408c01c0
    SKD_METHOD long long LoadGame_CombatPathingGoalPolicyExitWater(BGSLoadGameBuffer* arg /* src: GUESS (low) */); // sub_1408c01f0
    SKD_METHOD CombatPathingRequestGeneric* DeletingDtor_CombatPathingGoalPolicyExitWater(unsigned int flags /* src: GUESS (medium) */); // sub_1408c0220
    SKD_METHOD unsigned int SetupSearch_CombatPathingGoalPolicyReturnToCombatArea(void** obj /* src: GUESS (low) */); // sub_1408c0970
    SKD_METHOD __int64 CopyTo_CombatPathingGoalPolicyReturnToCombatArea(CombatPathingRequest* dst /* src: GUESS (low) */); // sub_1408c0a10
    SKD_METHOD long long SaveGame_CombatPathingGoalPolicyReturnToCombatArea(BGSSaveGameBuffer* out /* src: GUESS (medium) */); // sub_1408c0a70
    SKD_METHOD __int64 LoadGame_CombatPathingGoalPolicyReturnToCombatArea(BGSLoadGameBuffer* arg /* src: GUESS (low) */); // sub_1408c0ad0
    __declspec(noinline) CombatPathingRequestGeneric* DeletingDtor_CombatPathingGoalPolicyReturnToCombatArea(unsigned int flags /* src: GUESS (medium) */); // sub_1408c0b10
    SKD_METHOD unsigned int SetupSearch_CombatPathingGoalPolicySearchWander(void** obj /* src: GUESS (medium) */); // sub_1408ccc60
    SKD_METHOD __int64 CopyTo_CombatPathingGoalPolicySearchWander(CombatPathingRequest* dst /* src: GUESS (medium) */); // sub_1408ccd00
    SKD_METHOD long long SaveGame_CombatPathingGoalPolicySearchWander(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_1408ccd60
    SKD_METHOD CombatPathingRequestGeneric* DeletingDtor_CombatPathingGoalPolicySearchWander(unsigned int flags /* src: GUESS (medium) */); // sub_1408cce30
    SKD_METHOD unsigned int SetupSearch_CombatPathingGoalPolicySearch(void** dispatch /* src: GUESS (low) */); // sub_1408cd470
    SKD_METHOD long long CopyTo_CombatPathingGoalPolicySearch(CombatPathingRequest* dst /* src: GUESS (medium) */); // sub_1408cd510
    SKD_METHOD void SaveGame_CombatPathingGoalPolicySearch(BGSSaveGameBuffer* request /* src: GUESS (low) */); // sub_1408cd570
    SKD_METHOD long long LoadGame_CombatPathingGoalPolicySearch(BGSLoadGameBuffer* ctx /* src: GUESS (low) */); // sub_1408cd5b0
    SKD_METHOD CombatPathingRequestGeneric* DeletingDtor_CombatPathingGoalPolicySearch(unsigned int flags /* src: GUESS (high) */); // sub_1408cd5f0
    SKD_METHOD unsigned int SetupSearch_CombatPathingGoalPolicyFindCover(void** policyObj /* src: GUESS (low) */); // sub_1408d5b90
    SKD_METHOD long long CopyTo_CombatPathingGoalPolicyFindCover(char* dst /* src: GUESS (medium) */); // sub_1408d5c50
    SKD_METHOD long long SaveGame_CombatPathingGoalPolicyFindCover(void* stream /* src: GUESS (medium) */); // sub_1408d5cd0
    SKD_METHOD long long LoadGame_CombatPathingGoalPolicyFindCover(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408d5d10
    SKD_METHOD CombatPathingRequestGeneric* DeletingDtor_CombatPathingGoalPolicyFindCover(unsigned int flags /* src: GUESS (medium) */); // sub_1408d5d80
    SKD_METHOD void SaveGame_CombatPathingGoalPolicyFlank(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */); // sub_140895270
};

static_assert(sizeof(CombatPathingRequestGeneric) == 0x130, "CombatPathingRequestGeneric layout");
static_assert(offsetof(CombatPathingRequestGeneric, _refCount) == 0x08, "CombatPathingRequestGeneric layout");
static_assert(offsetof(CombatPathingRequestGeneric, start) == 0x10, "CombatPathingRequestGeneric layout");
static_assert(offsetof(CombatPathingRequestGeneric, goal) == 0x48, "CombatPathingRequestGeneric layout");
static_assert(offsetof(CombatPathingRequestGeneric, restrictions) == 0x98, "CombatPathingRequestGeneric layout");
static_assert(offsetof(CombatPathingRequestGeneric, searchParameters) == 0xB0, "CombatPathingRequestGeneric layout");
static_assert(offsetof(CombatPathingRequestGeneric, actorAttributes) == 0xC0, "CombatPathingRequestGeneric layout");
static_assert(offsetof(CombatPathingRequestGeneric, movementActorAvoidanceParameters) == 0xD8, "CombatPathingRequestGeneric layout");
static_assert(offsetof(CombatPathingRequestGeneric, defaultParameters) == 0xF8, "CombatPathingRequestGeneric layout");
static_assert(offsetof(CombatPathingRequestGeneric, actorHandle) == 0x100, "CombatPathingRequestGeneric layout");
static_assert(offsetof(CombatPathingRequestGeneric, flags) == 0x104, "CombatPathingRequestGeneric layout");
static_assert(offsetof(CombatPathingRequestGeneric, searchRadius) == 0x108, "CombatPathingRequestGeneric layout");
static_assert(offsetof(CombatPathingRequestGeneric, updatingPath) == 0x110, "CombatPathingRequestGeneric layout");
static_assert(offsetof(CombatPathingRequestGeneric, unk118) == 0x118, "CombatPathingRequestGeneric layout");
static_assert(offsetof(CombatPathingRequestGeneric, unk11C) == 0x11C, "CombatPathingRequestGeneric layout");
static_assert(offsetof(CombatPathingRequestGeneric, unk120) == 0x120, "CombatPathingRequestGeneric layout");
static_assert(offsetof(CombatPathingRequestGeneric, unk124) == 0x124, "CombatPathingRequestGeneric layout");
static_assert(offsetof(CombatPathingRequestGeneric, unk128) == 0x128, "CombatPathingRequestGeneric layout");
static_assert(offsetof(CombatPathingRequestGeneric, unk12C) == 0x12C, "CombatPathingRequestGeneric layout");
