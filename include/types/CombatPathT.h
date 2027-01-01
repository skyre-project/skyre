// CombatPathT -- layout inferred: the class TEMPLATE CombatPathT<...>, 26
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathT/CombatPathT.cpp, src/game/ai/combat/CombatPathT/CombatPathT_p4.cpp, src/game/ai/combat/CombatPathT/CombatPathT_p5.cpp, src/game/ai/combat/CombatPathT/CombatPathT_p3.cpp, src/game/ai/combat/CombatPathT/CombatPathT_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct CombatPathingRequest;
struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatPathT;

struct CombatPathT_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatPathT* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatPathT* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatPathT* self);
    /* 003 */ void (*SaveGame)(CombatPathT* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatPathT* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetRequest;  // src: LE_MAP
    /* 006 */ void* UpdateDestination;  // src: LE_MAP
    /* 007 */ void* SetupDestination;  // src: LE_MAP
    /* 008 */ void* SetupRequest;  // src: LE_MAP
    /* 009 */ void* StartRequest;  // src: LE_MAP
    /* 00A */ void* QueueRequest;  // src: LE_MAP
    /* 00B */ void* CreateRequest;  // src: LE_MAP
    /* 00C */ void* UpdateCurrentRequest;  // src: LE_MAP
};
static_assert(sizeof(CombatPathT_vtbl) == 0x68, "CombatPathT vtable");

struct CombatPathT {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathT();                      // slot 000
    virtual void DeleteThis();                          // slot 001
    virtual uint32_t GetObjectType();                   // slot 002
    virtual void SaveGame(BGSSaveGameBuffer* buf);      // slot 003
    virtual void LoadGame(BGSLoadGameBuffer* buf);      // slot 004
    virtual void* GetRequest();                         // slot 005  signature: slot_sigs.csv (VCR2 GUESS: 5 raw call site(s) agree (arity, argument kinds); 0 retail implementation(s) read no more)
    virtual void UpdateDestination();                   // slot 006  signature unknown
    virtual void SetupDestination();                    // slot 007  signature unknown
    virtual void SetupRequest();                        // slot 008  signature unknown
    virtual void StartRequest();                        // slot 009  signature unknown
    virtual void QueueRequest();                        // slot 00A  signature unknown
    virtual void CreateRequest();                       // slot 00B  signature unknown
    virtual void UpdateCurrentRequest();                // slot 00C  signature unknown

    // flat union member was: const CombatPathT_vtbl* vtbl;                 // classhdr: vtable access

    uint32_t _refCount;                       // 08  volatile std::uint32_t
    float unk0C;                              // 0C
    uint32_t actor;                           // 10  ActorHandle
    uint32_t state;                           // 14  STATE
    uint32_t lastState;                       // 18  STATE
    uint32_t speed;                           // 1C  SPEED
    clib::AITimer retryTimer;                 // 20  AITimer
    clib::AITimer waitTimer;                  // 28  AITimer
    void* pathController;                     // 30  // src: FO4_PDB +0x30 (old: unk30)
    CombatPathingRequest* request;            // 38  // src: FO4_PDB +0x38 (old: unk38)  // type src: EXE (the code stores or reads this class here)
    uint32_t unk40;                           // 40  std::uint32_t
    int32_t unk44;                            // 44  std::int32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* GetRequest_CombatPathingGoalPolicyFindTargetLocation(); // sub_14085ea00
    SKD_METHOD void* GetRequest_CombatPathingGoalPolicyRetreat(); // sub_14088acb0
    SKD_METHOD void* GetRequest_CombatPathingGoalPolicyFindAttackLocation(); // sub_140890980
    SKD_METHOD void* GetRequest_CombatPathingGoalPolicyFlankDistant(); // sub_140894210
    SKD_METHOD void* GetRequest_CombatPathingGoalPolicyFlank(); // sub_140894db0
    SKD_METHOD void* GetRequest_CombatPathingGoalPolicyFlee(); // sub_1408a45f0
    SKD_METHOD void* GetRequest_CombatPathingGoalPolicyFindHideCover(); // sub_1408a4e50
    SKD_METHOD void* GetRequest_CombatPathingGoalPolicyExitWater(); // sub_1408bfde0
    SKD_METHOD void* GetRequest_CombatPathingGoalPolicyReturnToCombatArea(); // sub_1408c05e0
    SKD_METHOD void* GetRequest_CombatPathingGoalPolicySearchWander(); // sub_1408cc900
    SKD_METHOD void* GetRequest_CombatPathingGoalPolicySearch(); // sub_1408cd1d0
    SKD_METHOD void* GetRequest_CombatPathingGoalPolicyFindCover(); // sub_1408d5870
    SKD_METHOD void Save(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408db1a0
    SKD_METHOD void CopyFieldTo(BGSSaveGameBuffer* ctx /* src: GUESS (low) */); // sub_1408db7a0
    SKD_METHOD void SaveGame_ddef0(BGSSaveGameBuffer* arg /* src: GUESS (low) */); // sub_1408ddef0
    SKD_METHOD void* GetRequest_CombatPathRequestFlight_CombatPathDestinationLocation(); // sub_1408ea5c0
    SKD_METHOD void* GetRequest_CombatPathRequestStandard_CombatPathDestinationLocation(); // sub_1408ea7b0
    SKD_METHOD void* GetRequest_CombatPathRequestFlight_CombatPathDestinationRef(); // sub_1408ea990
    SKD_METHOD void* GetRequest_CombatPathRequestStandard_CombatPathDestinationRef(); // sub_1408eabc0
    SKD_METHOD void* GetRequest_CombatPathRequestMultiGoal_CombatPathDestinationLocations(); // sub_1408eadb0
    SKD_METHOD void* GetRequest_CombatPathRequestMultiGoal_CombatPathDestinationRefs(); // sub_1408eb020
    SKD_METHOD void* GetRequest_CombatPathRequestWeightedMultiGoal_CombatPathDestinationLocations(); // sub_1408eb250
    SKD_METHOD void* GetRequest_CombatPathRequestWeightedMultiGoal_CombatPathDestinationRefs(); // sub_1408eb4a0
    SKD_METHOD void* GetRequest_CombatPathRequestStraightPath(); // sub_1408eb670
    SKD_METHOD void* GetRequest_CombatPathRequestRotatePath(); // sub_1408eb810
    SKD_METHOD void* GetRequest_CombatPathRequestOrbit(); // sub_1408eba60
    SKD_METHOD void* GetRequest_CombatPathRequestLanding(); // sub_1408ebda0
    SKD_METHOD void* GetRequest_CombatPathRequestHover(); // sub_1408ec0c0
    SKD_METHOD void* GetRequest_CombatPathRequestFlyingAttack(); // sub_1408ec3f0
    __declspec(noinline) int GetMultiGoalPathingRequest();        // sub_1408eddc0
    static __declspec(noinline) int GetTypeHash();                // sub_1408efbe0
    static __declspec(noinline) unsigned GetGenericRequestHash(); // sub_1408f0700
    static __declspec(noinline) unsigned GetDestinationLocationHash(); // sub_1408f0830
    static __declspec(noinline) unsigned ComputeCachedHash();     // sub_1408f08b0
    static __declspec(noinline) unsigned GetStaticNameHash();     // sub_1408f09b0
};

static_assert(sizeof(CombatPathT) == 0x48, "CombatPathT layout");
static_assert(offsetof(CombatPathT, _refCount) == 0x08, "CombatPathT layout");
static_assert(offsetof(CombatPathT, unk0C) == 0x0C, "CombatPathT layout");
static_assert(offsetof(CombatPathT, actor) == 0x10, "CombatPathT layout");
static_assert(offsetof(CombatPathT, state) == 0x14, "CombatPathT layout");
static_assert(offsetof(CombatPathT, lastState) == 0x18, "CombatPathT layout");
static_assert(offsetof(CombatPathT, speed) == 0x1C, "CombatPathT layout");
static_assert(offsetof(CombatPathT, retryTimer) == 0x20, "CombatPathT layout");
static_assert(offsetof(CombatPathT, waitTimer) == 0x28, "CombatPathT layout");
static_assert(offsetof(CombatPathT, pathController) == 0x30, "CombatPathT layout");
static_assert(offsetof(CombatPathT, request) == 0x38, "CombatPathT layout");
static_assert(offsetof(CombatPathT, unk40) == 0x40, "CombatPathT layout");
static_assert(offsetof(CombatPathT, unk44) == 0x44, "CombatPathT layout");
