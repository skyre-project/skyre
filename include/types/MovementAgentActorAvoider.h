// MovementAgentActorAvoider -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementAgentActorAvoider/MovementAgentActorAvoider.cpp, src/game/ai/MovementAgentActorAvoider/MovementAgentActorAvoider_p2.cpp;
// keep it in step with the class file.
// REAL BASES: MovementAgent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementAgent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementAgent.h"

struct MovementControllerNPC;
struct PathingRequest;
struct MovementAgentActorAvoider;

struct MovementControllerAI;  // classhdr: method type
struct BSPathingStreamSimpleBufferRead;  // classhdr: method type
struct Opaque_14121dd60_unusedArg;  // classhdr: method type
struct Opaque_14121e670_scrap__p;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct MovementAgentActorAvoider_vtbl {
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
static_assert(sizeof(MovementAgentActorAvoider_vtbl) == 0x68, "MovementAgentActorAvoider vtable");

struct MovementAgentActorAvoider : public MovementAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementAgentActorAvoider();        // slot 000
    virtual void* GetAgentType() override;              // slot 001  retail: sub_14121dc70
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_14121dd20
    virtual IPipelineStageInterface* GetPipelineStageInterface(void* a2) override; // slot 003  retail: sub_14121db60
    virtual void RegisterWithController(void* a2) override; // slot 004  retail: sub_14121dba0
    virtual void Activate() override;                   // slot 006  retail: sub_14121dc10
    virtual void Init() override;                       // slot 007  retail: sub_14121dc40
    virtual void UnregisterWithController() override;   // slot 00A  retail: sub_14121dbd0
    virtual void SaveGame() override;                   // slot 00B  retail: sub_14121e820
    virtual void LoadGame(BSPathingStreamRead* a2) override; // slot 00C  retail: sub_14121e9a0

    // flat union member was: const MovementAgentActorAvoider_vtbl* vtbl;   // classhdr: vtable access

    void* __vftable_IMovementPlannerAgent_;   // 18
    void* __vftable_IMovementPathManagerAgent_; // 20
    void* __vftable_IMovementQueryActorAvoidance_; // 28
    uint32_t myID;                            // 30  std::uint32_t  // src: FO4_PDB +0x30 (old: unk30)
    unsigned char _pad_34[0x4];
    MovementControllerNPC* registerInterface; // 38  (run time: MovementControllerNPC)  // src: FO4_PDB +0x38 (old: movementControllerNPC)
    PathingRequest* request;                  // 40  (run time: PathingRequest)  // src: FO4_PDB (confidence: high) MovementAgentActorAvoider::spRequest (ref counted request set in SetNewPath and dropped in ClearPath in both games)
    clib::BSTArray<void> avoidActorsA;        // 48  BSTArray<void>  // src: FO4_PDB +0x48 (old: unk48)
    int32_t priorityPriority;                 // 60  std::int32_t  // src: FO4_PDB (confidence: high) MovementAgentActorAvoider::Priority.iPriority (read and written as the avoidance priority; starts at -1 in both constructors)
    int32_t priorityTieBreaker;               // 64  std::int32_t  // src: FO4_PDB (confidence: high) MovementAgentActorAvoider::Priority.iTieBreaker (zeroed beside the priority in both constructors)
    uint32_t state;                           // 68  std::uint32_t  // src: FO4_PDB +0x68 (old: unk68)
    unsigned char _pad_6C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementAgentActorAvoider* Construct();           // sub_14121d9a0
    SKD_METHOD void* GetPipelineStageInterface(const uint64_t* keyPtr /* src: GUESS (medium) */); // sub_14121db60
    SKD_METHOD int64_t RegisterWithController(MovementControllerAI* controller /* src: GUESS (medium) */); // sub_14121dba0
    SKD_METHOD void UnregisterFromController();           // sub_14121dbd0
    SKD_METHOD long long RefreshCachedResult();         // sub_14121dc10
    SKD_METHOD unsigned int Init(BSPathingStreamSimpleBufferRead* arInitStream /* name src: FO4_PDB */);                // sub_14121dc40
    SKD_METHOD __int64 UpdateSmallDelta(Opaque_14121dd60_unusedArg* unusedArg /* src: GUESS (low) */, MovementAgentActorAvoider* arRetData /* name src: FO4_PDB */); // sub_14121dd60
    SKD_METHOD long long SetNewPath(long long* objRef /* src: GUESS (medium) */);           // sub_14121ddc0
    SKD_METHOD void PathManagerUpdate(float* scale /* src: GUESS (low) */, unsigned int* outResult /* src: GUESS (high) */);     // sub_14121df60
    SKD_METHOD void AddRestrictionsForRepath(void** targetRef /* src: GUESS (medium) */); // sub_14121e100
    SKD_METHOD __int64 ClearPath();                     // sub_14121e500
    SKD_METHOD bool AreActorsToAvoidCloseBy(float reach /* src: GUESS (low) */);  // sub_14121e550
    SKD_METHOD bool GetSphereObstacles(Opaque_14121e670_scrap__p* scrap__p /* src: GUESS (medium) */); // sub_14121e670
    SKD_METHOD long long SaveGame(PathingStreamSaveGame* visitor /* src: GUESS (medium) */); // sub_14121e820
    SKD_METHOD unsigned int LoadGame(PathingStreamLoadGame* other /* src: GUESS (low) */);   // sub_14121e9a0
    SKD_METHOD bool IsActorOverlappingPath(float* point /* src: GUESS (medium) */); // sub_14121ef10
    SKD_METHOD MovementAgentActorAvoider* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14121f980
    SKD_METHOD MovementAgentActorAvoider* Destruct();           // sub_14121da40
    SKD_METHOD void UpdateAvoidActors(float deltaTime /* src: GUESS (medium) */);      // sub_14121ea00
};

static_assert(sizeof(MovementAgentActorAvoider) == 0x70, "MovementAgentActorAvoider layout");
static_assert(offsetof(MovementAgentActorAvoider, _refCount) == 0x08, "MovementAgentActorAvoider layout");
static_assert(offsetof(MovementAgentActorAvoider, movementState) == 0x10, "MovementAgentActorAvoider layout");
static_assert(offsetof(MovementAgentActorAvoider, __vftable_IMovementPlannerAgent_) == 0x18, "MovementAgentActorAvoider layout");
static_assert(offsetof(MovementAgentActorAvoider, __vftable_IMovementPathManagerAgent_) == 0x20, "MovementAgentActorAvoider layout");
static_assert(offsetof(MovementAgentActorAvoider, __vftable_IMovementQueryActorAvoidance_) == 0x28, "MovementAgentActorAvoider layout");
static_assert(offsetof(MovementAgentActorAvoider, myID) == 0x30, "MovementAgentActorAvoider layout");
static_assert(offsetof(MovementAgentActorAvoider, registerInterface) == 0x38, "MovementAgentActorAvoider layout");
static_assert(offsetof(MovementAgentActorAvoider, request) == 0x40, "MovementAgentActorAvoider layout");
static_assert(offsetof(MovementAgentActorAvoider, avoidActorsA) == 0x48, "MovementAgentActorAvoider layout");
static_assert(offsetof(MovementAgentActorAvoider, priorityPriority) == 0x60, "MovementAgentActorAvoider layout");
static_assert(offsetof(MovementAgentActorAvoider, priorityTieBreaker) == 0x64, "MovementAgentActorAvoider layout");
static_assert(offsetof(MovementAgentActorAvoider, state) == 0x68, "MovementAgentActorAvoider layout");
