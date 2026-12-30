// CombatPathT_Generic_Flank_Flank_Ref -- one INSTANCE of the class template CombatPathT<...>: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,CombatPathDestinationRef> (src: EXE, RTTI).
// Its base is the family header CombatPathT, the prefix all instances share; the fields past it are this
// instance's own, as the retail code accesses them (unk<offset>); sizeof is the
// instance's (its sized delete / allocation).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathT_Generic_Flank_Flank_Ref.cpp;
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
struct CombatPathT_Generic_Flank_Flank_Ref;

struct CombatPathT_Generic_Flank_Flank_Ref_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatPathT_Generic_Flank_Flank_Ref* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatPathT_Generic_Flank_Flank_Ref* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatPathT_Generic_Flank_Flank_Ref* self);
    /* 003 */ void (*SaveGame)(CombatPathT_Generic_Flank_Flank_Ref* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatPathT_Generic_Flank_Flank_Ref* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetRequest;  // src: LE_MAP
    /* 006 */ void* UpdateDestination;  // src: LE_MAP
    /* 007 */ void* SetupDestination;  // src: LE_MAP
    /* 008 */ void* SetupRequest;  // src: LE_MAP
    /* 009 */ void* StartRequest;  // src: LE_MAP
    /* 00A */ void* QueueRequest;  // src: LE_MAP
    /* 00B */ void* CreateRequest;  // src: LE_MAP
    /* 00C */ void* UpdateCurrentRequest;  // src: LE_MAP
};
static_assert(sizeof(CombatPathT_Generic_Flank_Flank_Ref_vtbl) == 0x68, "CombatPathT_Generic_Flank_Flank_Ref vtable");

struct CombatPathT_Generic_Flank_Flank_Ref : public CombatPathT {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathT_Generic_Flank_Flank_Ref(); // slot 000

    // flat union member was: const CombatPathT_Generic_Flank_Flank_Ref_vtbl* vtbl; // classhdr: vtable access

    uint16_t unk48;                           // 48  std::uint16_t
    unsigned char _pad_4A[0x6];
    uint32_t unk50;                           // 50  std::uint32_t
    uint32_t unk54;                           // 54  std::uint32_t
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];
    uint64_t targetLocationSearch;            // 60  std::uint64_t  // src: GUESS (confidence: medium) (the flank path gets its CombatTargetLocationSearch in this goal slot)
    uint64_t unk68;                           // 68  std::uint64_t
    uint64_t flankingData;                    // 70  std::uint64_t  // src: GUESS (confidence: low) (counted combat object of the goal policy, saved after it)
    uint64_t searchPolicy;                    // 78  std::uint64_t  // src: GUESS (confidence: medium) (saved by CombatPathingSearchPolicyStandard_SaveGame and copied into the request)
    unsigned char _pad_80[0x8];
    uint64_t searchPolicyTargetSearch;        // 88  std::uint64_t  // src: GUESS (confidence: medium) (cost settings put the target location search here, inside the search policy)
    uint64_t searchPolicyFlankingData;        // 90  std::uint64_t  // src: GUESS (confidence: medium) (cost settings put the flanking search data here, inside the search policy)
    unsigned char _pad_98[0x40];
    uint32_t destination;                     // D8  std::uint32_t  // src: GUESS (confidence: high) (saved, loaded and updated by CombatPathDestinationRef functions)
    unsigned char _pad_DC[0x20];
    float unkFC;                              // FC
    float unk100;                             // 100
    unsigned char _pad_104[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SaveGame_140894ac0(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_140894ac0
    SKD_METHOD long long LoadGame_140894bb0(BGSLoadGameBuffer* initData /* src: GUESS (low) */); // sub_140894bb0
    SKD_METHOD void UpdateState_140894c00();            // sub_140894c00
    SKD_METHOD unsigned int RefreshTarget();            // sub_140894c70
    SKD_METHOD unsigned int ResolveDestinationRef();    // sub_140894d50
    SKD_METHOD long long CreateCombatPathingRequest_140894dc0(); // sub_140894dc0
    SKD_METHOD void* CloneRequest_140894f20();          // sub_140894f20
    SKD_METHOD void* Destruct_1408950c0(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept; // sub_1408950c0
};

static_assert(sizeof(CombatPathT_Generic_Flank_Flank_Ref) == 0x108, "CombatPathT_Generic_Flank_Flank_Ref layout");
static_assert(offsetof(CombatPathT_Generic_Flank_Flank_Ref, _refCount) == 0x08, "CombatPathT_Generic_Flank_Flank_Ref layout");
static_assert(offsetof(CombatPathT_Generic_Flank_Flank_Ref, unk0C) == 0x0C, "CombatPathT_Generic_Flank_Flank_Ref layout");
static_assert(offsetof(CombatPathT_Generic_Flank_Flank_Ref, actor) == 0x10, "CombatPathT_Generic_Flank_Flank_Ref layout");
static_assert(offsetof(CombatPathT_Generic_Flank_Flank_Ref, state) == 0x14, "CombatPathT_Generic_Flank_Flank_Ref layout");
static_assert(offsetof(CombatPathT_Generic_Flank_Flank_Ref, lastState) == 0x18, "CombatPathT_Generic_Flank_Flank_Ref layout");
static_assert(offsetof(CombatPathT_Generic_Flank_Flank_Ref, speed) == 0x1C, "CombatPathT_Generic_Flank_Flank_Ref layout");
static_assert(offsetof(CombatPathT_Generic_Flank_Flank_Ref, retryTimer) == 0x20, "CombatPathT_Generic_Flank_Flank_Ref layout");
static_assert(offsetof(CombatPathT_Generic_Flank_Flank_Ref, waitTimer) == 0x28, "CombatPathT_Generic_Flank_Flank_Ref layout");
static_assert(offsetof(CombatPathT_Generic_Flank_Flank_Ref, pathController) == 0x30, "CombatPathT_Generic_Flank_Flank_Ref layout");
static_assert(offsetof(CombatPathT_Generic_Flank_Flank_Ref, request) == 0x38, "CombatPathT_Generic_Flank_Flank_Ref layout");
static_assert(offsetof(CombatPathT_Generic_Flank_Flank_Ref, unk40) == 0x40, "CombatPathT_Generic_Flank_Flank_Ref layout");
static_assert(offsetof(CombatPathT_Generic_Flank_Flank_Ref, unk44) == 0x44, "CombatPathT_Generic_Flank_Flank_Ref layout");
static_assert(offsetof(CombatPathT_Generic_Flank_Flank_Ref, unk48) == 0x48, "CombatPathT_Generic_Flank_Flank_Ref layout");
static_assert(offsetof(CombatPathT_Generic_Flank_Flank_Ref, unk50) == 0x50, "CombatPathT_Generic_Flank_Flank_Ref layout");
static_assert(offsetof(CombatPathT_Generic_Flank_Flank_Ref, unk54) == 0x54, "CombatPathT_Generic_Flank_Flank_Ref layout");
static_assert(offsetof(CombatPathT_Generic_Flank_Flank_Ref, unk58) == 0x58, "CombatPathT_Generic_Flank_Flank_Ref layout");
static_assert(offsetof(CombatPathT_Generic_Flank_Flank_Ref, targetLocationSearch) == 0x60, "CombatPathT_Generic_Flank_Flank_Ref layout");
static_assert(offsetof(CombatPathT_Generic_Flank_Flank_Ref, unk68) == 0x68, "CombatPathT_Generic_Flank_Flank_Ref layout");
static_assert(offsetof(CombatPathT_Generic_Flank_Flank_Ref, flankingData) == 0x70, "CombatPathT_Generic_Flank_Flank_Ref layout");
static_assert(offsetof(CombatPathT_Generic_Flank_Flank_Ref, searchPolicy) == 0x78, "CombatPathT_Generic_Flank_Flank_Ref layout");
static_assert(offsetof(CombatPathT_Generic_Flank_Flank_Ref, searchPolicyTargetSearch) == 0x88, "CombatPathT_Generic_Flank_Flank_Ref layout");
static_assert(offsetof(CombatPathT_Generic_Flank_Flank_Ref, searchPolicyFlankingData) == 0x90, "CombatPathT_Generic_Flank_Flank_Ref layout");
static_assert(offsetof(CombatPathT_Generic_Flank_Flank_Ref, destination) == 0xD8, "CombatPathT_Generic_Flank_Flank_Ref layout");
static_assert(offsetof(CombatPathT_Generic_Flank_Flank_Ref, unkFC) == 0xFC, "CombatPathT_Generic_Flank_Flank_Ref layout");
static_assert(offsetof(CombatPathT_Generic_Flank_Flank_Ref, unk100) == 0x100, "CombatPathT_Generic_Flank_Flank_Ref layout");
