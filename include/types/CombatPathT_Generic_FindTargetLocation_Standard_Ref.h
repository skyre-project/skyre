// CombatPathT_Generic_FindTargetLocation_Standard_Ref -- one INSTANCE of the class template CombatPathT<...>: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationRef> (src: EXE, RTTI).
// Its base is the family header CombatPathT, the prefix all instances share; the fields past it are this
// instance's own, as the retail code accesses them (unk<offset>); sizeof is the
// instance's (its sized delete / allocation).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathT_Generic_FindTargetLocation_Standard_Ref.cpp;
// keep it in step with the class file.
// REAL BASES: CombatPathT (the family header of CombatPathT<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatPathT=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatPathT.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatPathT_Generic_FindTargetLocation_Standard_Ref;

struct CombatPathT_Generic_FindTargetLocation_Standard_Ref_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatPathT_Generic_FindTargetLocation_Standard_Ref* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatPathT_Generic_FindTargetLocation_Standard_Ref* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatPathT_Generic_FindTargetLocation_Standard_Ref* self);
    /* 003 */ void (*SaveGame)(CombatPathT_Generic_FindTargetLocation_Standard_Ref* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatPathT_Generic_FindTargetLocation_Standard_Ref* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetRequest;  // src: LE_MAP
    /* 006 */ void* UpdateDestination;  // src: LE_MAP
    /* 007 */ void* SetupDestination;  // src: LE_MAP
    /* 008 */ void* SetupRequest;  // src: LE_MAP
    /* 009 */ void* StartRequest;  // src: LE_MAP
    /* 00A */ void* QueueRequest;  // src: LE_MAP
    /* 00B */ void* CreateRequest;  // src: LE_MAP
    /* 00C */ void* UpdateCurrentRequest;  // src: LE_MAP
};
static_assert(sizeof(CombatPathT_Generic_FindTargetLocation_Standard_Ref_vtbl) == 0x68, "CombatPathT_Generic_FindTargetLocation_Standard_Ref vtable");

struct CombatPathT_Generic_FindTargetLocation_Standard_Ref : public CombatPathT {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathT_Generic_FindTargetLocation_Standard_Ref(); // slot 000

    // flat union member was: const CombatPathT_Generic_FindTargetLocation_Standard_Ref_vtbl* vtbl; // classhdr: vtable access

    uint16_t unk48;                           // 48  std::uint16_t
    unsigned char _pad_4A[0x6];
    uint32_t unk50;                           // 50  std::uint32_t
    uint32_t unk54;                           // 54  std::uint32_t
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];
    uint64_t unk60;                           // 60  std::uint64_t
    uint64_t unk68;                           // 68  std::uint64_t
    uint8_t searchPolicy[24];                 // 70  std::uint8_t [0x18]  // src: SHAPE (embedded object: its address taken at 3 sites in 3 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (saved and loaded by CombatPathingSearchPolicyStandard functions)
    uint32_t destination;                     // 88  std::uint32_t  // src: GUESS (confidence: high) (saved, loaded and updated by CombatPathDestinationRef functions)
    unsigned char _pad_8C[0x4];
    unsigned int unk90;                 // 90
    unsigned int unk94;                 // 94
    unsigned int unk98;                 // 98
    unsigned char _pad_9C[0x4];
    unsigned long long unkA0;           // A0
    unsigned int unkA8;                 // A8
    float unkAC;                              // AC
    float unkB0;                              // B0
    unsigned char _pad_B4[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long SaveGame_14085e630(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_14085e630
    SKD_METHOD long long LoadGame_14085e6f0(BGSLoadGameBuffer* src /* src: GUESS (medium) */); // sub_14085e6f0
    SKD_METHOD void UpdateState_14085e850();            // sub_14085e850
    SKD_METHOD unsigned int RefreshTargetRef_14085e8c0(); // sub_14085e8c0
    SKD_METHOD unsigned int TryResolveDestination();    // sub_14085e9a0
    SKD_METHOD void* UpdatePathingRequest_14085ea10();  // sub_14085ea10
    SKD_METHOD void* CloneRequest_14085eb50();          // sub_14085eb50
    SKD_METHOD long long* Destruct_14085ed10(char deleteFlags /* src: GUESS (medium) */); // sub_14085ed10
};

static_assert(sizeof(CombatPathT_Generic_FindTargetLocation_Standard_Ref) == 0xB8, "CombatPathT_Generic_FindTargetLocation_Standard_Ref layout");
static_assert(offsetof(CombatPathT_Generic_FindTargetLocation_Standard_Ref, _refCount) == 0x08, "CombatPathT_Generic_FindTargetLocation_Standard_Ref layout");
static_assert(offsetof(CombatPathT_Generic_FindTargetLocation_Standard_Ref, unk0C) == 0x0C, "CombatPathT_Generic_FindTargetLocation_Standard_Ref layout");
static_assert(offsetof(CombatPathT_Generic_FindTargetLocation_Standard_Ref, actor) == 0x10, "CombatPathT_Generic_FindTargetLocation_Standard_Ref layout");
static_assert(offsetof(CombatPathT_Generic_FindTargetLocation_Standard_Ref, state) == 0x14, "CombatPathT_Generic_FindTargetLocation_Standard_Ref layout");
static_assert(offsetof(CombatPathT_Generic_FindTargetLocation_Standard_Ref, lastState) == 0x18, "CombatPathT_Generic_FindTargetLocation_Standard_Ref layout");
static_assert(offsetof(CombatPathT_Generic_FindTargetLocation_Standard_Ref, speed) == 0x1C, "CombatPathT_Generic_FindTargetLocation_Standard_Ref layout");
static_assert(offsetof(CombatPathT_Generic_FindTargetLocation_Standard_Ref, retryTimer) == 0x20, "CombatPathT_Generic_FindTargetLocation_Standard_Ref layout");
static_assert(offsetof(CombatPathT_Generic_FindTargetLocation_Standard_Ref, waitTimer) == 0x28, "CombatPathT_Generic_FindTargetLocation_Standard_Ref layout");
static_assert(offsetof(CombatPathT_Generic_FindTargetLocation_Standard_Ref, pathController) == 0x30, "CombatPathT_Generic_FindTargetLocation_Standard_Ref layout");
static_assert(offsetof(CombatPathT_Generic_FindTargetLocation_Standard_Ref, request) == 0x38, "CombatPathT_Generic_FindTargetLocation_Standard_Ref layout");
static_assert(offsetof(CombatPathT_Generic_FindTargetLocation_Standard_Ref, unk40) == 0x40, "CombatPathT_Generic_FindTargetLocation_Standard_Ref layout");
static_assert(offsetof(CombatPathT_Generic_FindTargetLocation_Standard_Ref, unk44) == 0x44, "CombatPathT_Generic_FindTargetLocation_Standard_Ref layout");
static_assert(offsetof(CombatPathT_Generic_FindTargetLocation_Standard_Ref, unk48) == 0x48, "CombatPathT_Generic_FindTargetLocation_Standard_Ref layout");
static_assert(offsetof(CombatPathT_Generic_FindTargetLocation_Standard_Ref, unk50) == 0x50, "CombatPathT_Generic_FindTargetLocation_Standard_Ref layout");
static_assert(offsetof(CombatPathT_Generic_FindTargetLocation_Standard_Ref, unk54) == 0x54, "CombatPathT_Generic_FindTargetLocation_Standard_Ref layout");
static_assert(offsetof(CombatPathT_Generic_FindTargetLocation_Standard_Ref, unk58) == 0x58, "CombatPathT_Generic_FindTargetLocation_Standard_Ref layout");
static_assert(offsetof(CombatPathT_Generic_FindTargetLocation_Standard_Ref, unk60) == 0x60, "CombatPathT_Generic_FindTargetLocation_Standard_Ref layout");
static_assert(offsetof(CombatPathT_Generic_FindTargetLocation_Standard_Ref, unk68) == 0x68, "CombatPathT_Generic_FindTargetLocation_Standard_Ref layout");
static_assert(offsetof(CombatPathT_Generic_FindTargetLocation_Standard_Ref, searchPolicy) == 0x70, "CombatPathT_Generic_FindTargetLocation_Standard_Ref layout");
static_assert(offsetof(CombatPathT_Generic_FindTargetLocation_Standard_Ref, destination) == 0x88, "CombatPathT_Generic_FindTargetLocation_Standard_Ref layout");
static_assert(offsetof(CombatPathT_Generic_FindTargetLocation_Standard_Ref, unkAC) == 0xAC, "CombatPathT_Generic_FindTargetLocation_Standard_Ref layout");
static_assert(offsetof(CombatPathT_Generic_FindTargetLocation_Standard_Ref, unkB0) == 0xB0, "CombatPathT_Generic_FindTargetLocation_Standard_Ref layout");
