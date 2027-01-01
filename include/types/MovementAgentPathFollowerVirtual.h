// MovementAgentPathFollowerVirtual -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementAgentPathFollowerVirtual/MovementAgentPathFollowerVirtual.cpp, src/game/ai/MovementAgentPathFollowerVirtual/MovementAgentPathFollowerVirtual_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct MovementControllerNPC;
struct MovementPathData;
struct PathingRequest;
struct MovementAgentPathFollowerVirtual;

struct Opaque_141229fe0_ctx;  // classhdr: method type
struct Opaque_141229fe0_extra;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct MovementAgentPathFollowerVirtual_vtbl {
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
static_assert(sizeof(MovementAgentPathFollowerVirtual_vtbl) == 0x70, "MovementAgentPathFollowerVirtual vtable");

struct MovementAgentPathFollowerVirtual {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementAgentPathFollowerVirtual(); // slot 000
    virtual void GetAgentType();                        // slot 001  signature unknown
    virtual void GetAgentSaveType();                    // slot 002  signature unknown
    virtual void GetPipelineStageInterface();           // slot 003  signature unknown
    virtual void RegisterWithController();              // slot 004  signature unknown
    virtual void GetDebugRenderingInterface();          // slot 005  signature unknown
    virtual void Activate();                            // slot 006  signature unknown
    virtual void Init();                                // slot 007  signature unknown
    virtual void Kill();                                // slot 008  signature unknown
    virtual void Deactivate();                          // slot 009  signature unknown
    virtual void UnregisterWithController();            // slot 00A  signature unknown
    virtual void SaveGame();                            // slot 00B  signature unknown
    virtual void LoadGame();                            // slot 00C  signature unknown
    virtual void GetCurrentPointAndTether();            // slot 00D  signature unknown

    // flat union member was: const MovementAgentPathFollowerVirtual_vtbl* vtbl; // classhdr: vtable access

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    unsigned char _pad_C[0x4];
    uint64_t movementState;                   // 10  std::uint64_t  // src: FO4_PDB +0x10 (old: unk10)
    void* __vftable_IMovementPlannerAgent_;   // 18
    void* __vftable_IMovementPathManagerAgent_; // 20
    void* __vftable_IMovementQueryPathFollowing_; // 28
    void* __vftable_IMovementSetPathFollowing_; // 30
    unsigned char _pad_38[0x8];
    uint32_t state;                           // 40  std::uint32_t  // src: FO4_PDB +0x40 (old: unk40)
    unsigned char _pad_44[0x4];
    PathingRequest* request;                  // 48  (run time: PathingRequest)  // src: FO4_PDB (confidence: high) MovementAgentPathFollowerVirtual::spRequest (saved and loaded with the pathing request calls in matched SaveGame and LoadGame)
    MovementPathData* path;                   // 50  (retail code: MovementPathData)  // src: FO4_PDB +0x50 (old: unk50)
    MovementControllerNPC* registerInterface; // 58  (run time: MovementControllerNPC)  // src: FO4_PDB +0x58 (old: movementControllerNPC)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementAgentPathFollowerVirtual* Construct();           // sub_141229c00
    SKD_METHOD void* GetPipelineStageInterface(void** typeIdPtr /* src: GUESS (medium) */); // sub_141229dc0
    SKD_METHOD long long RegisterWithController(MovementControllerNPC* arRegisterInterface /* name src: FO4_PDB */); // sub_141229e20
    SKD_METHOD void ReleaseController();                // sub_141229e70
    SKD_METHOD void UpdateLargeDelta(Opaque_141229fe0_ctx* ctx /* src: GUESS (low) */, Opaque_141229fe0_extra* extra /* src: GUESS (low) */); // sub_141229fe0
    SKD_METHOD void SetNewPath(int64_t* newFirst /* src: GUESS (medium) */, volatile long** newSecond /* src: GUESS (medium) */);  // sub_14122a080
    SKD_METHOD void PathManagerUpdate(long long a2, unsigned* arReturnData /* name src: FO4_PDB */);  // sub_14122a1f0
    SKD_METHOD void ClearPath();                        // sub_14122a270
    SKD_METHOD unsigned int QLastGoalReached();         // sub_14122a340
    SKD_METHOD unsigned int QLastPathInterrupted();     // sub_14122a3a0
    SKD_METHOD unsigned int IsPathing();                // sub_14122a3f0
    SKD_METHOD unsigned int StopMoving(int release /* src: GUESS (medium) */);         // sub_14122a480
    SKD_METHOD __int64 SaveGame(PathingStreamSaveGame* arStream /* name src: FO4_PDB */); // sub_14122a550
    SKD_METHOD __int64 LoadGame(PathingStreamLoadGame* arStream /* name src: FO4_PDB */);        // sub_14122a5a0
    SKD_METHOD unsigned int ProcessFollowingVirtualPath(float* dt /* src: GUESS (high) */); // sub_14122a620
    SKD_METHOD void** DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_14122ac30
    SKD_METHOD void Destruct();                         // sub_141229c80
    static __declspec(noinline) void* GetPathFollowerName();      // sub_141229ed0
};

static_assert(sizeof(MovementAgentPathFollowerVirtual) == 0x60, "MovementAgentPathFollowerVirtual layout");
static_assert(offsetof(MovementAgentPathFollowerVirtual, _refCount) == 0x08, "MovementAgentPathFollowerVirtual layout");
static_assert(offsetof(MovementAgentPathFollowerVirtual, movementState) == 0x10, "MovementAgentPathFollowerVirtual layout");
static_assert(offsetof(MovementAgentPathFollowerVirtual, __vftable_IMovementPlannerAgent_) == 0x18, "MovementAgentPathFollowerVirtual layout");
static_assert(offsetof(MovementAgentPathFollowerVirtual, __vftable_IMovementPathManagerAgent_) == 0x20, "MovementAgentPathFollowerVirtual layout");
static_assert(offsetof(MovementAgentPathFollowerVirtual, __vftable_IMovementQueryPathFollowing_) == 0x28, "MovementAgentPathFollowerVirtual layout");
static_assert(offsetof(MovementAgentPathFollowerVirtual, __vftable_IMovementSetPathFollowing_) == 0x30, "MovementAgentPathFollowerVirtual layout");
static_assert(offsetof(MovementAgentPathFollowerVirtual, state) == 0x40, "MovementAgentPathFollowerVirtual layout");
static_assert(offsetof(MovementAgentPathFollowerVirtual, request) == 0x48, "MovementAgentPathFollowerVirtual layout");
static_assert(offsetof(MovementAgentPathFollowerVirtual, path) == 0x50, "MovementAgentPathFollowerVirtual layout");
static_assert(offsetof(MovementAgentPathFollowerVirtual, registerInterface) == 0x58, "MovementAgentPathFollowerVirtual layout");
