// MovementAgentPathFollowerStandard -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementAgentPathFollowerStandard/MovementAgentPathFollowerStandard.cpp, src/game/ai/MovementAgentPathFollowerStandard/MovementAgentPathFollowerStandard_p2.cpp, src/game/ai/MovementAgentPathFollowerStandard/MovementAgentPathFollowerStandard_p3.cpp, src/game/ai/MovementAgentPathFollowerStandard/MovementAgentPathFollowerStandard_p4.cpp, src/game/ai/MovementAgentPathFollowerStandard/MovementAgentPathFollowerStandard_p5.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct PathIdleData;
struct IPathFollowerState;
struct MovementControllerNPC;
struct MovementPathRecord;
struct PathingRequest;
struct MovementAgentPathFollowerStandard;

struct BSPathingStreamSimpleBufferRead;  // classhdr: method type
struct Opaque_1411ce850_out;  // classhdr: method type
struct Opaque_1411ce920_a3;  // classhdr: method type
struct Struct_1411d8d80;  // classhdr: method type
struct Opaque_1411ceb40_extra;  // classhdr: method type
struct Opaque_1411cf000_a2;  // classhdr: method type
struct Opaque_1411cf0b0_a2;  // classhdr: method type
struct Opaque_1411cf0b0_a3;  // classhdr: method type
struct Opaque_1411cf1a0_p3;  // classhdr: method type
struct Opaque_1411cf430_extra;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct PathFollowSteeringState;  // classhdr: method type
struct NiPoint3;  // classhdr: method type
struct Opaque_1411cf220_outRec__p;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct Opaque_1411cfef0_input;  // classhdr: method type
struct Opaque_1411d0530_a2;  // classhdr: method type
struct Opaque_1411d1c80_queryCtx;  // classhdr: method type
struct Opaque_1411da7e0_query_ctx;  // classhdr: method type
struct Struct_1411d1ff0;  // classhdr: method type
struct MovementAgentPathFollowerStandard_vtbl {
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
static_assert(sizeof(MovementAgentPathFollowerStandard_vtbl) == 0x68, "MovementAgentPathFollowerStandard vtable");

struct MovementAgentPathFollowerStandard {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementAgentPathFollowerStandard(); // slot 000
    virtual void GetAgentType();                        // slot 001  signature unknown
    virtual void GetAgentSaveType();                    // slot 002  signature unknown
    virtual SKD_METHOD void* GetPipelineStageInterface(void* const* id /* src: GUESS (medium) */); // slot 003  sub_1411cce60
    virtual void RegisterWithController();              // slot 004  signature unknown
    virtual void GetDebugRenderingInterface();          // slot 005  signature unknown
    virtual void Activate();                            // slot 006  signature unknown
    virtual void Init();                                // slot 007  signature unknown
    virtual void Kill();                                // slot 008  signature unknown
    virtual void Deactivate();                          // slot 009  signature unknown
    virtual void UnregisterWithController();            // slot 00A  signature unknown
    virtual void SaveGame();                            // slot 00B  signature unknown
    virtual void LoadGame();                            // slot 00C  signature unknown

    // flat union member was: const MovementAgentPathFollowerStandard_vtbl* vtbl; // classhdr: vtable access

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    unsigned char _pad_C[0x4];
    uint64_t movementState;                   // 10  std::uint64_t  // src: FO4_PDB +0x10 (old: unk10)
    void* __vftable_IMovementPlannerAgent_;   // 18
    void* __vftable_IMovementPathManagerAgent_; // 20
    void* __vftable_IMovementQueryPathFollowing_; // 28
    void* __vftable_IMovementSetPathFollowing_; // 30
    void* __vftable_IMovementPlayIdleResult_; // 38
    void* __vftable_IMovementHandlerAgent_;   // 40
    uint64_t playIdleState;                   // 48  std::uint64_t  // src: FO4_PDB +0x48 (old: unk48)
    unsigned char _pad_50[0x10];
    uint64_t turnToAngleState;                // 60  std::uint64_t  // src: FO4_PDB +0x60 (old: unk60)
    unsigned char _pad_68[0x18];
    uint64_t followPathToParameterState;      // 80  std::uint64_t  // src: FO4_PDB +0x80 (old: unk80)
    uint32_t followerState;                   // 88  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: low) (path follower state made current when a target is set)
    unsigned char _pad_8C[0x4];
    uint64_t pathNodes;                       // 90  std::uint64_t  // src: GUESS (confidence: medium) (array of path nodes indexed by node and segment)
    unsigned char _pad_98[0x8];
    int32_t unkA0;                            // A0  std::int32_t
    unsigned char _pad_A4[0x1C];
    void* parameterReachedFunctor;            // C0  // src: FO4_PDB (confidence: high) MovementAgentPathFollowerStandard::ParameterReachedFunctor (same functor built first in the constructor and saved first in SaveGame)
    uint32_t parameterReachedFunctorParameter; // C8  std::uint32_t  // src: FO4_PDB (confidence: high) MovementAgentPathFollowerStandard::ParameterReachedFunctor.fParameter (zeroed after the first functor; set to the halfway parameter when starting to move)
    unsigned char _pad_CC[0x4];
    void* goalReachedFunctor;                 // D0  // src: FO4_PDB (confidence: high) MovementAgentPathFollowerStandard::GoalReachedFunctor (same functor built second in the constructor and saved second in SaveGame)
    uint32_t goalReachedParameter;            // D8  std::uint32_t  // src: GUESS (confidence: medium) (parameter of the goal functor, set from the next action parameter)
    unsigned char _pad_DC[0x4];
    void* stoppedMovingFunctor;               // E0  // src: FO4_PDB (confidence: high) MovementAgentPathFollowerStandard::StoppedMovingFunctor (same functor built third and passed when waiting for a path update)
    float lastMovementEulerX;                 // E8  // src: GUESS (confidence: medium) (first part of the zero angle vector, saved before Y)
    float lastMovementEulerY;                 // EC  // src: FO4_PDB (confidence: high) MovementAgentPathFollowerStandard::LastMovementEuler.y (second part of the zero vector passed to the keep last direction state)
    float lastMovementEulerZ;                 // F0  // src: GUESS (confidence: medium) (third part of the angle vector, set from a heading sum)
    float lastPointOnPathX;                   // F4  // src: GUESS (confidence: medium) (first part of the infinity point, position is subtracted from it)
    float lastPointOnPathY;                   // F8  // src: GUESS (confidence: medium) (second part of the infinity point, stands before the Z part)
    float lastPointOnPathZ;                   // FC  // src: FO4_PDB (confidence: high) MovementAgentPathFollowerStandard::LastPointOnPath.z (third part of the infinity point in the constructor)
    float lastParameter;                      // 100  // src: FO4_PDB +0x100 (old: unk100)
    uint32_t myID;                            // 104  std::uint32_t  // src: FO4_PDB +0x104 (old: unk104)
    MovementControllerNPC* registerInterface; // 108  (run time: MovementControllerNPC)  // src: FO4_PDB +0x108 (old: movementControllerNPC)
    uint8_t lock[8];                          // 110  std::uint8_t [0x8]  // src: FO4_PDB +0x110 (old: unk110)
    uint32_t state;                           // 118  std::uint32_t  // src: FO4_PDB +0x118 (old: unk118)
    unsigned char _pad_11C[0x4];
    PathingRequest* request;                  // 120  (run time: PathingRequest)  // src: FO4_PDB (confidence: high) MovementAgentPathFollowerStandard::spRequest (old: pathingRequest)
    MovementPathRecord* path;                 // 128  (retail code: MovementPathRecord)  // src: FO4_PDB +0x128 (old: unk128)
    PathIdleData* storedIdle;                 // 130  // src: FO4_PDB +0x130 (old: unk130)  // type src: FO4_PDB
    void* pathDebugGeometry;                  // 138  // src: FO4_PDB +0x138 (old: unk138)
    void* currentStateDebugGeometry;          // 140  // src: FO4_PDB +0x140 (old: unk140)
    IPathFollowerState* currentState;         // 148  (run time: IPathFollowerState)  // src: FO4_PDB (confidence: high) MovementAgentPathFollowerStandard::pCurrentState (set to the active state object when each state starts in both games)
    float pointOnRadiusParameter;             // 150  // src: FO4_PDB +0x150 (old: unk150)
    float nextActionParameter;                // 154  // src: FO4_PDB +0x154 (old: unk154)
    float nextActionSpeed;                    // 158  // src: FO4_PDB +0x158 (old: unk158)
    uint32_t nextNodeWithAction;              // 15C  std::uint32_t  // src: FO4_PDB +0x15C (old: unk15C)
    uint32_t cannedTurnState;                 // 160  std::uint32_t  // src: FO4_PDB (confidence: high) MovementAgentPathFollowerStandard::eCannedTurnState (read in Init and saved right after the next node with action in both)
    unsigned char _pad_164[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int StartRotatingTowardsGoal(); // sub_1411cfff0
    SKD_METHOD MovementAgentPathFollowerStandard* Construct_1411cca00(); // sub_1411cca00
    SKD_METHOD void Destruct();                         // sub_1411ccbf0
    SKD_METHOD long long GetValidatedState();           // sub_1411cceb0
    SKD_METHOD unsigned int Init(BSPathingStreamSimpleBufferRead* arg /* src: GUESS (low) */);              // sub_1411ccf00
    SKD_METHOD void* RegisterWithController(MovementControllerNPC* controller /* src: GUESS (medium) */); // sub_1411ccfa0
    SKD_METHOD __int64 DetachController();              // sub_1411ccff0
    __declspec(noinline) void PathManagerUpdate(void* unusedArg /* src: GUESS (low) */, uint32_t* outStatus /* src: GUESS (high) */);      // sub_1411cdfd0
    SKD_METHOD void AddRestrictionsForRepath(void** ctx /* src: GUESS (low) */); // sub_1411ce120
    SKD_METHOD unsigned int QLastGoalReached();         // sub_1411ce3d0
    SKD_METHOD unsigned int QLastPathInterrupted();     // sub_1411ce470
    SKD_METHOD unsigned int IsPathing();                // sub_1411ce4d0
    SKD_METHOD unsigned int IsMoving();                 // sub_1411ce540
    SKD_METHOD unsigned int GetCurrentGoalAndRadius(unsigned int* outPos /* src: GUESS (medium) */, unsigned int* outValue /* src: GUESS (medium) */); // sub_1411ce5b0
    SKD_METHOD unsigned int HasCurrentGoalAngle();      // sub_1411ce770
    SKD_METHOD unsigned int CalculateAnticipatedLocation(float scale /* src: GUESS (medium) */, Opaque_1411ce850_out* out /* src: GUESS (low) */); // sub_1411ce850
    SKD_METHOD unsigned int CalculateAnticipatedLocationAndDirection(float scale, Opaque_1411ce920_a3* location /* src: GUESS (medium) */, Struct_1411d8d80* outTriple /* src: GUESS (medium) */); // sub_1411ce920
    SKD_METHOD char CalculateMaximumSpeedToFollowPath(float offsetX /* src: GUESS (low) */, float offsetY /* src: GUESS (low) */, float speed /* src: GUESS (low) */, float maxTime /* src: GUESS (low) */, int* out /* src: GUESS (medium) */); // sub_1411cea10
    SKD_METHOD unsigned int FindPointOnPath(float dt /* src: GUESS (low) */, Opaque_1411ceb40_extra* extra /* src: GUESS (low) */); // sub_1411ceb40
    SKD_METHOD unsigned int FindPointOnPath(float dt /* src: GUESS (low) */, char* target /* src: GUESS (low) */, Struct_1411d8d80* outArg /* src: GUESS (low) */);     // sub_1411cec20
    SKD_METHOD unsigned int GetDistanceToCurrentGoal(float* outDistance /* src: GUESS (medium) */); // sub_1411cee90
    SKD_METHOD unsigned int GetDistanceToStoppingPoint(Opaque_1411cf000_a2* distance /* src: GUESS (medium) */); // sub_1411cf000
    SKD_METHOD unsigned int GetStoppingPoint(Opaque_1411cf0b0_a2* outPosition /* src: GUESS (medium) */, Opaque_1411cf0b0_a3* distance /* src: GUESS (medium) */); // sub_1411cf0b0
    SKD_METHOD unsigned int GetDistanceToParameter(float f /* src: GUESS (low) */, Opaque_1411cf1a0_p3* distance /* src: GUESS (low) */); // sub_1411cf1a0
    SKD_METHOD char IterateOverNextNodes(char* callback /* src: GUESS (low) */); // sub_1411cf2f0
    SKD_METHOD unsigned int GetCurrentPathDirection(Opaque_1411cf430_extra* extra /* src: GUESS (low) */);      // sub_1411cf430
    SKD_METHOD unsigned int StopMoving(int checkOnly /* src: GUESS (medium) */);   // sub_1411cf510
    SKD_METHOD void SaveGame(PathingStreamSaveGame* archive /* src: GUESS (medium) */);  // sub_1411cf840
    SKD_METHOD void UpdateSmallDelta(void** agentState /* src: GUESS (low) */);  // sub_1411cfe00
    SKD_METHOD MovementAgentPathFollowerStandard* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1411d2e30
    SKD_METHOD bool FindCapsuleHitOnPath(float* capsule /* src: GUESS (medium) */, float path_param /* src: GUESS (medium) */, float radius_a /* src: GUESS (low) */, char forward /* src: GUESS (high) */, float* out_param /* src: GUESS (medium) */, float* out_point /* src: GUESS (medium) */, float radius_b /* src: GUESS (low) */); // sub_1411db230
    SKD_METHOD char AdvanceAlongPathByDistance(float* state /* src: GUESS (medium) */, float t /* src: GUESS (medium) */, float maxLen /* src: GUESS (high) */); // sub_1411dbca0
    SKD_METHOD char GetMinTurningRadius(float* minRadius /* src: GUESS (high) */, float pathT /* src: GUESS (medium) */, float maxLen); // sub_1411dc040
    static __declspec(noinline) void* GetAgentType_1411cd050();   // sub_1411cd050
    SKD_METHOD unsigned long long Initialize(void* payload__p); // sub_1411d01c0
    SKD_METHOD unsigned long long EnterFollowPathState(char* followTarget /* src: GUESS (low) */, char* floatArg3 /* src: GUESS (low) */, char* floatArg4 /* src: GUESS (low) */); // sub_1411d0230
    SKD_METHOD unsigned long long BeginPathFollowing(char* target /* src: GUESS (low) */); // sub_1411d0320
    SKD_METHOD unsigned int SetFollowTarget(PathFollowSteeringState* followTarget /* src: GUESS (low) */); // sub_1411d0430
    SKD_METHOD unsigned long long StartWaitForPathUpdateState(char* target /* src: GUESS (low) */); // sub_1411d0590
    SKD_METHOD bool PickShortPathIdle();                // sub_1411d0d60
    SKD_METHOD unsigned char CanReachGoalAtRequestedSpeed(char* other /* src: GUESS (medium) */); // sub_1411d1740
    __declspec(noinline) void Reset();                            // sub_1411d26f0
    SKD_METHOD void Reset_1411d2870();                  // sub_1411d2870
    SKD_METHOD float FindClosestPathPointDistance(float parameter /* src: GUESS (low) */, float maxLen /* src: GUESS (low) */, float arg4 /* src: GUESS (low) */, float arg5 /* src: GUESS (low) */, float arg6 /* src: GUESS (low) */, float arg7 /* src: GUESS (low) */); // sub_1411da150
    SKD_METHOD float ComputeFloatWithDefault(float lo /* src: GUESS (low) */, float hi /* src: GUESS (low) */); // sub_1411da1b0
    SKD_METHOD void UpdateSmallDelta(float* deltaTime /* src: GUESS (medium) */, float* turnRecord /* src: GUESS (medium) */);  // sub_1411cd150
    SKD_METHOD void ClearPath();                        // sub_1411ce290
    SKD_METHOD unsigned int GetCurrentGoalAngle(NiPoint3* point); // sub_1411ce6f0
    SKD_METHOD unsigned int GetNextAction(void** ctx /* src: GUESS (low) */, float* outIndex /* src: GUESS (medium) */, Opaque_1411cf220_outRec__p* outRec__p);        // sub_1411cf220
    SKD_METHOD void LoadGame(PathingStreamLoadGame* reader /* src: GUESS (medium) */); // sub_1411cfab0
    SKD_METHOD long long StartFollowingPath(Opaque_1411cfef0_input* input /* src: GUESS (low) */); // sub_1411cfef0
    SKD_METHOD unsigned long long StartMovingTowardsHalfwayPoint(char* target /* src: GUESS (low) */); // sub_1411d0080
    SKD_METHOD long long StartPlayStartIdleState(long long stateArg /* src: GUESS (low) */); // sub_1411d0380
    SKD_METHOD unsigned long long StartPath(Opaque_1411d0530_a2* request /* src: GUESS (low) */); // sub_1411d0530
    SKD_METHOD bool PickPathStartIdle();                // sub_1411d0ee0
    SKD_METHOD bool IsReadyToPlayEndIdle();             // sub_1411d11e0
    SKD_METHOD bool ShouldRotateAtGoal();               // sub_1411d16a0
    SKD_METHOD float ComputeDistanceToCurrentGoal(float scale /* src: GUESS (low) */); // sub_1411d18a0
    SKD_METHOD float ComputePointOnGoalRadiusParameter(); // sub_1411d19a0
    SKD_METHOD float GetPathEndThreshold();             // sub_1411d1bb0
    SKD_METHOD void UpdateGoalValue(Opaque_1411d1c80_queryCtx* queryCtx /* src: GUESS (low) */, unsigned int recordIndex /* src: GUESS (medium) */); // sub_1411d1c80
    SKD_METHOD long long PlayActionAtNode(char* queryArg /* src: GUESS (low) */, unsigned int index /* src: GUESS (high) */);   // sub_1411d1e20
    SKD_METHOD bool TryComputeTargetAngles(NiPoint3* arg2 /* src: GUESS (low) */, NiPoint3* arg3 /* src: GUESS (low) */, NiPoint3* arg4 /* src: GUESS (low) */); // sub_1411d2170
    SKD_METHOD long long AdvanceToNextPathSlot();       // sub_1411d2230
    SKD_METHOD void FlushStoredIdle();                  // sub_1411d2350
    SKD_METHOD char GetDistanceToParameterImpl(float limit /* src: GUESS (low) */, float* outResult /* src: GUESS (medium) */); // sub_1411d23e0
    SKD_METHOD MovementAgentPathFollowerStandard* Construct_1411d25d0(); // sub_1411d25d0
    SKD_METHOD void FindClosestPointOnPath(Opaque_1411da7e0_query_ctx* query_ctx /* src: GUESS (low) */, float* fallback_pt /* src: GUESS (medium) */, float param_t /* src: GUESS (low) */, float* out_param /* src: GUESS (medium) */, float* out_pt /* src: GUESS (medium) */); // sub_1411da7e0
    SKD_METHOD bool PickPathEndIdle();                  // sub_1411d0630
    SKD_METHOD bool ShouldRotateTowardsPath();          // sub_1411d1240
    SKD_METHOD char GetCurrentGoalFaceTarget(Struct_1411d1ff0* out__p); // sub_1411d1ff0
    SKD_METHOD void SelectIdleResultIncRef();           // sub_1411d1f80
    SKD_METHOD unsigned int SelectIdleResultDecRef();   // sub_1411d1f90
    SKD_METHOD void GetHandlerAgentType();              // sub_1411cfde0
    SKD_METHOD __int64 FindClosestPointOnPath_1411ced30(float* startPos /* src: GUESS (medium) */, int* outScalar /* src: GUESS (low) */, float* endPos /* src: GUESS (medium) */, __int64 extra /* src: GUESS (low) */); // sub_1411ced30
};

static_assert(sizeof(MovementAgentPathFollowerStandard) == 0x168, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, _refCount) == 0x08, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, movementState) == 0x10, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, __vftable_IMovementPlannerAgent_) == 0x18, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, __vftable_IMovementPathManagerAgent_) == 0x20, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, __vftable_IMovementQueryPathFollowing_) == 0x28, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, __vftable_IMovementSetPathFollowing_) == 0x30, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, __vftable_IMovementPlayIdleResult_) == 0x38, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, __vftable_IMovementHandlerAgent_) == 0x40, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, playIdleState) == 0x48, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, turnToAngleState) == 0x60, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, followPathToParameterState) == 0x80, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, followerState) == 0x88, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, pathNodes) == 0x90, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, unkA0) == 0xA0, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, parameterReachedFunctor) == 0xC0, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, parameterReachedFunctorParameter) == 0xC8, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, goalReachedFunctor) == 0xD0, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, goalReachedParameter) == 0xD8, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, stoppedMovingFunctor) == 0xE0, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, lastMovementEulerX) == 0xE8, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, lastMovementEulerY) == 0xEC, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, lastMovementEulerZ) == 0xF0, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, lastPointOnPathX) == 0xF4, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, lastPointOnPathY) == 0xF8, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, lastPointOnPathZ) == 0xFC, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, lastParameter) == 0x100, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, myID) == 0x104, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, registerInterface) == 0x108, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, lock) == 0x110, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, state) == 0x118, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, request) == 0x120, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, path) == 0x128, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, storedIdle) == 0x130, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, pathDebugGeometry) == 0x138, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, currentStateDebugGeometry) == 0x140, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, currentState) == 0x148, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, pointOnRadiusParameter) == 0x150, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, nextActionParameter) == 0x154, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, nextActionSpeed) == 0x158, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, nextNodeWithAction) == 0x15C, "MovementAgentPathFollowerStandard layout");
static_assert(offsetof(MovementAgentPathFollowerStandard, cannedTurnState) == 0x160, "MovementAgentPathFollowerStandard layout");
