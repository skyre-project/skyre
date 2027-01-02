// MovementPathManagerArbiter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementPathManagerArbiter/MovementPathManagerArbiter.cpp, src/game/ai/MovementPathManagerArbiter/MovementPathManagerArbiter_p2.cpp, src/game/ai/MovementPathManagerArbiter/MovementPathManagerArbiter_p3.cpp, src/game/ai/MovementPathManagerArbiter/MovementPathManagerArbiter_p4.cpp;
// keep it in step with the class file.
// REAL BASES: MovementArbiter at 00, IMovementSetGoal at 18, IMovementQueryPathingState at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementArbiter=0, IMovementSetGoal=18, IMovementQueryPathingState=20
// inherit.py: was __vftable_IMovementQueryPathingState_ -> the vtable pointer of base IMovementQueryPathingState at 20
// inherit.py: was __vftable_IMovementSetGoal_ -> the vtable pointer of base IMovementSetGoal at 18
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementArbiter.h"
#include "types/IMovementSetGoal.h"
#include "types/IMovementQueryPathingState.h"

struct BSActorPathingMessageQueue;
struct MovementControllerNPC;
struct MovementPathManagerNullTracker;
struct PathingRequest;
struct Struct_1411d31c0;
struct MovementPathManagerArbiter;

struct MovementControllerAI;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct Opaque_1411d4650_arg;  // classhdr: method type
struct MovementPathManagerArbiter_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetPipelineStage;  // src: FO4_PDB
    /* 002 */ void* GetArbiterType;  // src: FO4_PDB
    /* 003 */ void* GetArbiterSaveType;  // src: LE_MAP
    /* 004 */ void* RegisterWithController;  // src: LE_MAP
    /* 005 */ void* GetDebugRenderingInterface;  // src: LE_MAP
    /* 006 */ void* Activate;  // src: LE_MAP
    /* 007 */ void* Init;  // src: LE_MAP
    /* 008 */ void* UpdateSmallDelta;  // src: FO4_PDB
    /* 009 */ void* UpdateLargeDelta;  // src: FO4_PDB
    /* 00A */ void* Kill;  // src: LE_MAP
    /* 00B */ void* Deactivate;  // src: LE_MAP
    /* 00C */ void* UnregisterWithController;  // src: LE_MAP
    /* 00D */ void* SaveGame;  // src: LE_MAP
    /* 00E */ void* LoadGame;  // src: LE_MAP
    /* 00F */ void* AddAgent;  // src: LE_MAP
    /* 010 */ void* RemoveAgent;  // src: FO4_PDB
    /* 011 */ void* RemoveAllAgents;  // src: LE_MAP
};
static_assert(sizeof(MovementPathManagerArbiter_vtbl) == 0x90, "MovementPathManagerArbiter vtable");

struct MovementPathManagerArbiter : public MovementArbiter, public IMovementSetGoal, public IMovementQueryPathingState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementPathManagerArbiter();       // slot 000
    virtual void* GetPipelineStage() override;          // slot 001  retail: sub_1411d34c0
    virtual void* GetArbiterType() override;            // slot 002  retail: sub_1411d34d0
    virtual void GetArbiterSaveType() override;         // slot 003  retail: sub_1411d3580
    virtual void RegisterWithController() override;     // slot 004  retail: sub_1411d35d0
    virtual void Activate() override;                   // slot 006  retail: sub_1411d35a0
    virtual void UpdateSmallDelta(void* a2) override;   // slot 008  retail: sub_1411d36a0
    virtual void UpdateLargeDelta(void* a2) override;   // slot 009  retail: sub_1411d36b0
    virtual void UnregisterWithController() override;   // slot 00C  retail: sub_1411d3620
    virtual void SaveGame() override;                   // slot 00D  retail: sub_1411d42c0
    virtual void LoadGame() override;                   // slot 00E  retail: sub_1411d4310
    virtual void AddAgent() override;                   // slot 00F  retail: sub_1411d36c0
    virtual bool RemoveAgent(void* a2) override;        // slot 010  retail: sub_1411d37d0
    virtual void RemoveAllAgents() override;            // slot 011  retail: sub_1411d38c0

    // flat union member was: const MovementPathManagerArbiter_vtbl* vtbl;  // classhdr: vtable access

    clib::BSTArray<void> agentsA;             // 28  BSTArray<void>  // src: FO4_PDB +0x28 (old: unk28)
    MovementControllerNPC* registerInterface; // 40  (run time: MovementControllerNPC)  // src: FO4_PDB +0x40 (old: unk40)
    uint32_t state;                           // 48  std::uint32_t  // src: FO4_PDB +0x48 (old: unk48)
    unsigned char _pad_4C[0x4];
    PathingRequest* request;                  // 50  (run time: PathingRequest)  // src: FO4_PDB +0x50 (old: unk50)
    void* path;                               // 58  // src: FO4_PDB +0x58 (old: unk58)
    BSActorPathingMessageQueue* messageQueue;  // 60  (retail code: Struct_1411d31c0)  // src: FO4_PDB +0x60 (old: unk60)  // type src: FO4_PDB
    clib::BSReadWriteLock lock;               // 68  BSReadWriteLock  // src: FO4_PDB (confidence: high) MovementPathManagerArbiter::Lock
    uint32_t myID;                            // 70  std::uint32_t  // src: FO4_PDB +0x70 (old: unk70)
    unsigned char _pad_74[0x4];
    MovementPathManagerNullTracker* dataTracker; // 78  (run time: MovementPathManagerNullTracker)  // src: FO4_PDB +0x78 (old: unk78)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementPathManagerArbiter* Construct();           // sub_1411d31c0
    SKD_METHOD int CacheSubsystemState();               // sub_1411d35a0
    SKD_METHOD __int64 RegisterWithController(MovementControllerAI* controller /* src: GUESS (medium) */); // sub_1411d35d0
    SKD_METHOD void ClearMovementController();          // sub_1411d3620
    SKD_METHOD unsigned int AddAgent(void** outObj /* src: GUESS (low) */);        // sub_1411d36c0
    SKD_METHOD unsigned int RemoveAgent(void** objRef /* src: GUESS (high) */);     // sub_1411d37d0
    SKD_METHOD void ClearPendingRequestId();            // sub_1411d38c0
    SKD_METHOD unsigned int SetGoal(void** srcRef /* src: GUESS (medium) */); // sub_1411d3920
    SKD_METHOD __int64 UpdatePathState();               // sub_1411d3ad0
    SKD_METHOD int UpdatePathRecord();                  // sub_1411d3c00
    SKD_METHOD long long SetPath(long long pathRef /* src: GUESS (low) */, long long* outRef /* src: GUESS (medium) */);           // sub_1411d3da0
    SKD_METHOD unsigned int GetCurrentRequest(void** outPath /* src: GUESS (medium) */); // sub_1411d3f30
    SKD_METHOD unsigned int GetCurrentPath(volatile long** outRef /* src: GUESS (medium) */);    // sub_1411d3fd0
    SKD_METHOD unsigned DidRequestComplete(long long* expected /* src: GUESS (medium) */); // sub_1411d4080
    SKD_METHOD unsigned int DidRequestFail(long long* expected /* src: GUESS (medium) */);      // sub_1411d4110
    SKD_METHOD unsigned int IsRequestProcessing(unsigned long long* key /* src: GUESS (low) */); // sub_1411d4190
    SKD_METHOD unsigned int IsRequestBuilding(unsigned long long* key /* src: GUESS (medium) */); // sub_1411d4210
    SKD_METHOD __int64 SaveGame(PathingStreamSaveGame* visitor /* src: GUESS (low) */);    // sub_1411d42c0
    SKD_METHOD long long LoadGame(PathingStreamLoadGame* visitor /* src: GUESS (medium) */); // sub_1411d4310
    SKD_METHOD unsigned int HasActivePath();            // sub_1411d4470
    SKD_METHOD unsigned int IsPathActive();             // sub_1411d44d0
    SKD_METHOD unsigned int IsPathing_1411d4530();      // sub_1411d4530
    SKD_METHOD unsigned int IsPathValid_1411d4590();    // sub_1411d4590
    SKD_METHOD unsigned int IsActive();                 // sub_1411d45f0
    SKD_METHOD void CompletePath();                     // sub_1411d4f60
    SKD_METHOD MovementPathManagerArbiter* DeletingDtor(unsigned int flags /* src: GUESS (medium) bit 0 selects delete */);       // sub_1411d5b20
    SKD_METHOD void UpdateProcessingPath(Opaque_1411d4650_arg* context /* src: GUESS (low) */); // sub_1411d4880
    __declspec(noinline) void SetStaticPathState(unsigned char key /* src: GUESS (low) */); // sub_1411d4e50
    SKD_METHOD void ClearPath(char flag /* src: GUESS (medium) */);           // sub_1411d50c0
    __declspec(noinline) void Destruct();                         // sub_1411d56f0
    SKD_METHOD void ProcessAgentResult(int action /* src: GUESS (medium) */, bool* handled /* src: GUESS (medium) */);     // sub_1411d4c30
    SKD_METHOD void Update_1411d4650(Opaque_1411d4650_arg* arg /* src: GUESS (medium) */); // sub_1411d4650
    SKD_METHOD long long SetCurrentPath(volatile long** pathRef /* src: GUESS (medium) */);    // sub_1411d4a80
    SKD_METHOD uint32_t GetRequestState_1411d42a0(const unsigned long long* requestHandle /* src: GUESS (medium) */); // sub_1411d42a0
    SKD_METHOD void UpdateBuildingPath();               // sub_1411d47c0
    static __declspec(noinline) void* GetStaticName();            // sub_1411d34e0
    SKD_METHOD char* Construct_1411d5690();             // sub_1411d5690
};

static_assert(sizeof(MovementPathManagerArbiter) == 0x80, "MovementPathManagerArbiter layout");
static_assert(offsetof(MovementPathManagerArbiter, _refCount) == 0x08, "MovementPathManagerArbiter layout");
static_assert(offsetof(MovementPathManagerArbiter, movementState) == 0x10, "MovementPathManagerArbiter layout");
// inherit.py: base IMovementSetGoal at 0x18 (was offsetof(MovementPathManagerArbiter, __vftable_IMovementSetGoal_); `inherit.py verify` checks it)
// inherit.py: base IMovementQueryPathingState at 0x20 (was offsetof(MovementPathManagerArbiter, __vftable_IMovementQueryPathingState_); `inherit.py verify` checks it)
static_assert(offsetof(MovementPathManagerArbiter, agentsA) == 0x28, "MovementPathManagerArbiter layout");
static_assert(offsetof(MovementPathManagerArbiter, registerInterface) == 0x40, "MovementPathManagerArbiter layout");
static_assert(offsetof(MovementPathManagerArbiter, state) == 0x48, "MovementPathManagerArbiter layout");
static_assert(offsetof(MovementPathManagerArbiter, request) == 0x50, "MovementPathManagerArbiter layout");
static_assert(offsetof(MovementPathManagerArbiter, path) == 0x58, "MovementPathManagerArbiter layout");
static_assert(offsetof(MovementPathManagerArbiter, messageQueue) == 0x60, "MovementPathManagerArbiter layout");
static_assert(offsetof(MovementPathManagerArbiter, lock) == 0x68, "MovementPathManagerArbiter layout");
static_assert(offsetof(MovementPathManagerArbiter, myID) == 0x70, "MovementPathManagerArbiter layout");
static_assert(offsetof(MovementPathManagerArbiter, dataTracker) == 0x78, "MovementPathManagerArbiter layout");
