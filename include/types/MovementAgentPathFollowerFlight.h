// MovementAgentPathFollowerFlight -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementAgentPathFollowerFlight/MovementAgentPathFollowerFlight.cpp, src/game/ai/MovementAgentPathFollowerFlight/MovementAgentPathFollowerFlight_p2.cpp, src/game/ai/MovementAgentPathFollowerFlight/MovementAgentPathFollowerFlight_p3.cpp;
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

struct BSPathingRequest;
struct IMovementControllerRegisterInterface;
struct MovementControllerAI;
struct MovementAgentPathFollowerFlight;

struct Opaque_141228600_ctx;  // classhdr: method type
struct Opaque_141228700_ctxA;  // classhdr: method type
struct Struct_1411d8d80;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct Opaque_141228190_src20__p;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct MovementAgentPathFollowerFlight_vtbl {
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
    /* 00D */ void* GetCurrentPointAndTether;  // src: LE_MAP
};
static_assert(sizeof(MovementAgentPathFollowerFlight_vtbl) == 0x70, "MovementAgentPathFollowerFlight vtable");

struct MovementAgentPathFollowerFlight : public MovementAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementAgentPathFollowerFlight();  // slot 000
    virtual void* GetAgentType() override;              // slot 001  retail: sub_141227fe0
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_141228090
    virtual IPipelineStageInterface* GetPipelineStageInterface(void* a2) override; // slot 003  retail: sub_141227ed0
    virtual void RegisterWithController(void* a2) override; // slot 004  retail: sub_141227f10
    virtual void Activate() override;                   // slot 006  retail: sub_141227fb0
    virtual void UnregisterWithController() override;   // slot 00A  retail: sub_141227f60
    virtual void SaveGame() override;                   // slot 00B  retail: sub_141228880
    virtual void LoadGame(BSPathingStreamRead* a2) override; // slot 00C  retail: sub_141228a30
    virtual void GetCurrentPointAndTether();            // slot 00D  signature unknown

    // flat union member was: const MovementAgentPathFollowerFlight_vtbl* vtbl; // classhdr: vtable access

    void* __vftable_IMovementPlannerAgent_;   // 18
    void* __vftable_IMovementPathManagerAgent_; // 20
    void* __vftable_IMovementQueryPathFollowing_; // 28
    void* __vftable_IMovementQueryFlight_;    // 30
    uint32_t followState;                     // 38  std::uint32_t  // src: GUESS (confidence: medium) (one means pathing, two means the path end is reached)
    float stateCurveDistanceTraveled;         // 3C  // src: FO4_PDB (confidence: high) MovementAgentPathFollowerFlight::State.fCurveDistanceTraveled (same place in LoadGame and SaveGame, after the path solution)
    BSPathingRequest* request;                // 40  // src: FO4_PDB (confidence: high) MovementAgentPathFollowerFlight::spRequest (read with DoReadPathingRequest in LoadGame in both games)  // type src: FO4_PDB
    void* path;                               // 48  // src: FO4_PDB (confidence: medium) MovementAgentPathFollowerFlight::spPath (old: unk48)
    float approximateSolutionDistance;        // 50  // src: FO4_PDB (confidence: high) MovementAgentPathFollowerFlight::fApproximateSolutionDistance (same place in the LoadGame order, before the pathing request)
    float solutionDistanceTraveled;           // 54  // src: FO4_PDB (confidence: high) MovementAgentPathFollowerFlight::fSolutionDistanceTraveled (same place in the LoadGame order, before the pathing request)
    uint32_t curPathNodeIndex;                // 58  std::uint32_t  // src: FO4_PDB (confidence: high) MovementAgentPathFollowerFlight::uiCurPathNodeIndex (old: unk58)
    uint32_t lastPathNodeIndex;               // 5C  std::uint32_t  // src: FO4_PDB (confidence: medium) MovementAgentPathFollowerFlight::uiLastPathNodeIndex (old: unk5C)
    clib::BSTArray<void> curve;               // 60  BSTArray<void>  // src: FO4_PDB (confidence: medium) MovementAgentPathFollowerFlight::Curve (old: unk60)
    uint8_t curveSamples[24];                 // 78  std::uint8_t [0x18]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: FO4_PDB (confidence: medium) MovementAgentPathFollowerFlight::Curve.SamplesA (second array of the Bezier curve object, same position after the points)
    uint32_t myID;                            // 90  std::uint32_t  // src: FO4_PDB +0x90 (old: unk90)
    unsigned char _pad_94[0x4];
    IMovementControllerRegisterInterface* registerInterface;  // 98  // src: FO4_PDB +0x98 (old: movementControllerAI)
    uint8_t lock[8];                          // A0  std::uint8_t [0x8]  // src: FO4_PDB +0xA0 (old: unkA0)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementAgentPathFollowerFlight* Construct();           // sub_141227cd0
    SKD_METHOD long long RegisterWithController(MovementControllerAI* ctrl /* src: GUESS (medium) */); // sub_141227f10
    SKD_METHOD void Shutdown();                         // sub_141227f60
    SKD_METHOD int RefreshMovementState();              // sub_141227fb0
    __declspec(noinline) void UpdateSmallDelta(__int64 scale /* src: GUESS (low) */, __int64 arg3 /* src: GUESS (low) */);   // sub_1412280f0
    SKD_METHOD long long ClearPath();                   // sub_1412283f0
    SKD_METHOD unsigned int QLastGoalReached();         // sub_1412284c0
    __declspec(noinline) unsigned int IsPathing();                // sub_141228530
    SKD_METHOD unsigned int IsMoving();                 // sub_141228580
    SKD_METHOD unsigned int CalculateAnticipatedLocation(float dt /* src: GUESS (low) */, Opaque_141228600_ctx* ctx /* src: GUESS (low) */); // sub_141228600
    SKD_METHOD unsigned int CalculateAnticipatedLocationAndDirection(float scale /* src: GUESS (low) */, Opaque_141228700_ctxA* ctxA /* src: GUESS (low) */, Struct_1411d8d80* ctxB /* src: GUESS (low) */); // sub_141228700
    __declspec(noinline) void SaveGame(PathingStreamSaveGame* visitor /* src: GUESS (medium) */);  // sub_141228880
    SKD_METHOD void** DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1412296e0
    SKD_METHOD void SetNewPath(Opaque_141228190_src20__p* src20__p, volatile long** src28 /* src: GUESS (medium) */); // sub_141228190
    SKD_METHOD void LoadGame(PathingStreamLoadGame* stream /* src: GUESS (medium) */); // sub_141228a30
    SKD_METHOD void NextCurve(const float* pos /* src: GUESS (medium) */, const float* dir /* src: GUESS (medium) */);           // sub_141228b80
    SKD_METHOD void** Destruct_141227d80();             // sub_141227d80
    SKD_METHOD void* GetPipelineStageInterface_141227ed0(const unsigned long long* key); // sub_141227ed0
    SKD_METHOD bool GetDistanceToCurrentGoal(float* remaining /* src: GUESS (medium) */); // sub_141228840
    SKD_METHOD void ProcessUpdate(float* scale /* src: GUESS (medium) */, void* out__p); // sub_141228eb0
    SKD_METHOD void ProcessFollowingVirtualPath(float* deltaTime /* src: GUESS (medium) */); // sub_141229100
    static __declspec(noinline) char** GetName();                 // sub_141227ff0
    SKD_METHOD char* Construct_1415741d0();             // sub_1415741d0
};

static_assert(sizeof(MovementAgentPathFollowerFlight) == 0xA8, "MovementAgentPathFollowerFlight layout");
static_assert(offsetof(MovementAgentPathFollowerFlight, _refCount) == 0x08, "MovementAgentPathFollowerFlight layout");
static_assert(offsetof(MovementAgentPathFollowerFlight, movementState) == 0x10, "MovementAgentPathFollowerFlight layout");
static_assert(offsetof(MovementAgentPathFollowerFlight, __vftable_IMovementPlannerAgent_) == 0x18, "MovementAgentPathFollowerFlight layout");
static_assert(offsetof(MovementAgentPathFollowerFlight, __vftable_IMovementPathManagerAgent_) == 0x20, "MovementAgentPathFollowerFlight layout");
static_assert(offsetof(MovementAgentPathFollowerFlight, __vftable_IMovementQueryPathFollowing_) == 0x28, "MovementAgentPathFollowerFlight layout");
static_assert(offsetof(MovementAgentPathFollowerFlight, __vftable_IMovementQueryFlight_) == 0x30, "MovementAgentPathFollowerFlight layout");
static_assert(offsetof(MovementAgentPathFollowerFlight, followState) == 0x38, "MovementAgentPathFollowerFlight layout");
static_assert(offsetof(MovementAgentPathFollowerFlight, stateCurveDistanceTraveled) == 0x3C, "MovementAgentPathFollowerFlight layout");
static_assert(offsetof(MovementAgentPathFollowerFlight, request) == 0x40, "MovementAgentPathFollowerFlight layout");
static_assert(offsetof(MovementAgentPathFollowerFlight, path) == 0x48, "MovementAgentPathFollowerFlight layout");
static_assert(offsetof(MovementAgentPathFollowerFlight, approximateSolutionDistance) == 0x50, "MovementAgentPathFollowerFlight layout");
static_assert(offsetof(MovementAgentPathFollowerFlight, solutionDistanceTraveled) == 0x54, "MovementAgentPathFollowerFlight layout");
static_assert(offsetof(MovementAgentPathFollowerFlight, curPathNodeIndex) == 0x58, "MovementAgentPathFollowerFlight layout");
static_assert(offsetof(MovementAgentPathFollowerFlight, lastPathNodeIndex) == 0x5C, "MovementAgentPathFollowerFlight layout");
static_assert(offsetof(MovementAgentPathFollowerFlight, curve) == 0x60, "MovementAgentPathFollowerFlight layout");
static_assert(offsetof(MovementAgentPathFollowerFlight, curveSamples) == 0x78, "MovementAgentPathFollowerFlight layout");
static_assert(offsetof(MovementAgentPathFollowerFlight, myID) == 0x90, "MovementAgentPathFollowerFlight layout");
static_assert(offsetof(MovementAgentPathFollowerFlight, registerInterface) == 0x98, "MovementAgentPathFollowerFlight layout");
static_assert(offsetof(MovementAgentPathFollowerFlight, lock) == 0xA0, "MovementAgentPathFollowerFlight layout");
