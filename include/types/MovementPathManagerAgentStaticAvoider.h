// MovementPathManagerAgentStaticAvoider -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementPathManagerAgentStaticAvoider/MovementPathManagerAgentStaticAvoider.cpp;
// keep it in step with the class file.
// REAL BASES: MovementPathManagerAgent at 00, IMovementQueryStaticAvoider at 20, IMovementSetStaticAvoider at 28 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementPathManagerAgent=0, IMovementQueryStaticAvoider=20, IMovementSetStaticAvoider=28
// inherit.py: was __vftable_IMovementQueryStaticAvoider_ -> the vtable pointer of base IMovementQueryStaticAvoider at 20
// inherit.py: was __vftable_IMovementSetStaticAvoider_ -> the vtable pointer of base IMovementSetStaticAvoider at 28
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementPathManagerAgent.h"
#include "types/IMovementQueryStaticAvoider.h"
#include "types/IMovementSetStaticAvoider.h"

struct MovementControllerNPC;
struct PathingRequest;
struct MovementPathManagerAgentStaticAvoider;

struct MovementControllerAI;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct MovementPathManagerAgentStaticAvoider_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetAgentType;  // src: LE_MAP
    /* 002 */ void* GetAgentSaveType;  // src: LE_MAP
    /* 003 */ void* GetPipelineStageInterface;  // src: FO4_PDB
    /* 004 */ void* RegisterWithController;  // src: FO4_PDB
    /* 005 */ void* GetDebugRenderingInterface;  // src: LE_MAP
    /* 006 */ void* Activate;  // src: LE_MAP
    /* 007 */ void* Init;  // src: LE_MAP
    /* 008 */ void* Kill;  // src: LE_MAP
    /* 009 */ void* Deactivate;  // src: LE_MAP
    /* 00A */ void* UnregisterWithController;  // src: LE_MAP
    /* 00B */ void* SaveGame;  // src: LE_MAP
    /* 00C */ void* LoadGame;  // src: LE_MAP
};
static_assert(sizeof(MovementPathManagerAgentStaticAvoider_vtbl) == 0x68, "MovementPathManagerAgentStaticAvoider vtable");

struct MovementPathManagerAgentStaticAvoider : public MovementPathManagerAgent, public IMovementQueryStaticAvoider, public IMovementSetStaticAvoider {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementPathManagerAgentStaticAvoider(); // slot 000
    virtual void GetAgentType() override;               // slot 001  retail: sub_14121c650
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_14121c700
    virtual void RegisterWithController() override;     // slot 004  retail: sub_14121c770
    virtual void Activate() override;                   // slot 006  retail: sub_14121c720
    virtual SKD_METHOD void Init() override;            // slot 007  sub_14121c750
    virtual void UnregisterWithController() override;   // slot 00A  retail: sub_14121c7c0
    virtual void SaveGame() override;                   // slot 00B  retail: sub_14121d140
    virtual void LoadGame() override;                   // slot 00C  retail: sub_14121d210

    // flat union member was: const MovementPathManagerAgentStaticAvoider_vtbl* vtbl; // classhdr: vtable access

    uint32_t myID;                            // 30  std::uint32_t  // src: FO4_PDB +0x30 (old: unk30)
    unsigned char _pad_34[0x4];
    MovementControllerNPC* registerInterface; // 38  (run time: MovementControllerNPC)  // src: FO4_PDB +0x38 (old: movementControllerNPC)
    uint8_t sampleTrail[48];                  // 40  std::uint8_t [0x30]  // src: GUESS (confidence: medium) (embedded movement sample trail, built, saved and destroyed)
    int32_t avoidNodeCapacity;                // 70  std::int32_t  // src: GUESS (confidence: medium) (small array header, sign bit says the avoid nodes are stored inline)
    unsigned char _pad_74[0x4];
    void* avoidNodes;                         // 78  // src: GUESS (confidence: high) (inline or heap array of 36 byte pathing avoid nodes)
    unsigned char _pad_80[0x10];
    long long currentPath;              // 90  // src: GUESS (confidence: medium) (reference-counted path taken over in the new path function)
    float displacementThreshold;        // 98  // src: GUESS (confidence: medium) (set from the displacement threshold setting times the radius)
    unsigned int timeThreshold;         // 9C  // src: GUESS (confidence: medium) (set from the total time threshold setting)
    uint32_t avoidNodesSize;                  // A0  std::uint32_t  // src: FO4_PDB (confidence: high) MovementPathManagerAgentStaticAvoider::AvoidNodes.iSize (element count of the avoid node array written by SaveGame)
    unsigned char _pad_A4[0x4];
    PathingRequest* request;                  // A8  (run time: PathingRequest)  // src: FO4_PDB (confidence: high) MovementPathManagerAgentStaticAvoider::spRequest (read and written as the pathing request after the avoid nodes)
    float errorDistanceThreshold;             // B0  // src: FO4_PDB +0xB0 (old: unkB0)
    float errorTimeThreshold;                 // B4  // src: FO4_PDB +0xB4 (old: unkB4)
    uint32_t state;                           // B8  std::uint32_t  // src: FO4_PDB +0xB8 (old: unkB8)
    unsigned char _pad_BC[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) MovementPathManagerAgentStaticAvoider* Construct_14121c470();           // sub_14121c470
    SKD_METHOD int UpdateCachedStatus();                // sub_14121c720
    SKD_METHOD void* RegisterWithController(MovementControllerAI* controller /* src: GUESS (medium) */); // sub_14121c770
    SKD_METHOD void Shutdown();                    // sub_14121c7c0
    SKD_METHOD long long SetNewPath(long long* newRef /* src: GUESS (medium) */);            // sub_14121c810
    SKD_METHOD void PathManagerUpdate(char* input /* src: GUESS (medium) */, unsigned* outResult /* src: GUESS (medium) */); // sub_14121c9e0
    SKD_METHOD void AddRestrictionsForRepath(void** ownerSlot /* src: GUESS (low) */); // sub_14121cd50
    SKD_METHOD long long Update();                      // sub_14121d090
    SKD_METHOD char SetTriggerPathFailure(unsigned char newState /* src: GUESS (low) */); // sub_14121d0f0
    SKD_METHOD long long SaveGame(PathingStreamSaveGame* archive /* src: GUESS (medium) */); // sub_14121d140
    SKD_METHOD long long LoadGame(PathingStreamLoadGame* pathingStreamLoadGame /* src: GUESS (medium) */); // sub_14121d210
    SKD_METHOD MovementPathManagerAgentStaticAvoider* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14121d370
    SKD_METHOD long long Destruct_14121c510();          // sub_14121c510
    SKD_METHOD void ClearPath();                        // sub_14121cff0
    SKD_METHOD bool GetHadTimeToFindErrors_14121d070(); // sub_14121d070
    static __declspec(noinline) char** GetStaticAvoiderString();  // sub_14121c660
};

static_assert(sizeof(MovementPathManagerAgentStaticAvoider) == 0xC0, "MovementPathManagerAgentStaticAvoider layout");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, _refCount) == 0x08, "MovementPathManagerAgentStaticAvoider layout");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, movementState) == 0x10, "MovementPathManagerAgentStaticAvoider layout");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, __vftable_IMovementPathManagerAgent_) == 0x18, "MovementPathManagerAgentStaticAvoider layout");
// inherit.py: base IMovementQueryStaticAvoider at 0x20 (was offsetof(MovementPathManagerAgentStaticAvoider, __vftable_IMovementQueryStaticAvoider_); `inherit.py verify` checks it)
// inherit.py: base IMovementSetStaticAvoider at 0x28 (was offsetof(MovementPathManagerAgentStaticAvoider, __vftable_IMovementSetStaticAvoider_); `inherit.py verify` checks it)
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, myID) == 0x30, "MovementPathManagerAgentStaticAvoider layout");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, registerInterface) == 0x38, "MovementPathManagerAgentStaticAvoider layout");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, sampleTrail) == 0x40, "MovementPathManagerAgentStaticAvoider layout");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, avoidNodeCapacity) == 0x70, "MovementPathManagerAgentStaticAvoider layout");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, avoidNodes) == 0x78, "MovementPathManagerAgentStaticAvoider layout");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, avoidNodesSize) == 0xA0, "MovementPathManagerAgentStaticAvoider layout");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, request) == 0xA8, "MovementPathManagerAgentStaticAvoider layout");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, errorDistanceThreshold) == 0xB0, "MovementPathManagerAgentStaticAvoider layout");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, errorTimeThreshold) == 0xB4, "MovementPathManagerAgentStaticAvoider layout");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, state) == 0xB8, "MovementPathManagerAgentStaticAvoider layout");
