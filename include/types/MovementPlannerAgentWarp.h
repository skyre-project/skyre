// MovementPlannerAgentWarp -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementPlannerAgentWarp/MovementPlannerAgentWarp.cpp, src/game/ai/MovementPlannerAgentWarp/MovementPlannerAgentWarp_p2.cpp;
// keep it in step with the class file.
// REAL BASES: MovementPlannerAgent at 00, IMovementSetWarp at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementPlannerAgent=0, IMovementSetWarp=20
// inherit.py: was __vftable_IMovementSetWarp_ -> the vtable pointer of base IMovementSetWarp at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementPlannerAgent.h"
#include "types/IMovementSetWarp.h"

struct BSActorPathingMessageQueue;
struct Character;
struct MovementControllerNPC;
struct MovementPlannerAgentWarp;

struct MovementControllerAI;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct PathingRequest;  // classhdr: method type
struct MovementPlannerAgentWarp_vtbl {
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
static_assert(sizeof(MovementPlannerAgentWarp_vtbl) == 0x68, "MovementPlannerAgentWarp vtable");

struct MovementPlannerAgentWarp : public MovementPlannerAgent, public IMovementSetWarp {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementPlannerAgentWarp();         // slot 000
    virtual void GetAgentType() override;               // slot 001  retail: sub_1407a9330
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_1407a93e0
    virtual void RegisterWithController() override;     // slot 004  retail: sub_1407a9260
    virtual void Init() override;                       // slot 007  retail: sub_1407a92d0
    virtual SKD_METHOD void Kill() override;            // slot 008  sub_1407a9310
    virtual void UnregisterWithController() override;   // slot 00A  retail: sub_1407a9290
    virtual void SaveGame() override;                   // slot 00B  retail: sub_1407a9dd0
    virtual void LoadGame() override;                   // slot 00C  retail: sub_1407a9e60

    // flat union member was: const MovementPlannerAgentWarp_vtbl* vtbl;    // classhdr: vtable access

    uint8_t lastFailureLocation[48];          // 28  std::uint8_t [0x30]  // src: FO4_PDB +0x28 (old: unk28)
    uint8_t warpLocation[48];                 // 58  std::uint8_t [0x30]  // src: FO4_PDB +0x58 (old: unk58)
    float warpTimer;                          // 88  // src: FO4_PDB +0x88 (old: unk88)
    unsigned char _pad_8C[0x4];
    Character* actor;                         // 90  (run time: Character)  // src: FO4_PDB +0x90 (old: character)
    BSActorPathingMessageQueue* backwardPathQueue;  // 98  // src: FO4_PDB +0x98 (old: unk98)  // type src: FO4_PDB
    BSActorPathingMessageQueue* forwardPathQueue;  // A0  // src: FO4_PDB +0xA0 (old: unkA0)  // type src: FO4_PDB
    MovementControllerNPC* registerInterface; // A8  (run time: MovementControllerNPC)  // src: FO4_PDB +0xA8 (old: movementControllerNPC)
    uint32_t state;                           // B0  std::uint32_t  // src: FO4_PDB +0xB0 (old: unkB0)
    uint32_t pathFailureCount;                // B4  std::uint32_t  // src: FO4_PDB +0xB4 (old: unkB4)
    int64_t lock;                             // B8  std::int64_t  // src: FO4_PDB +0xB8 (old: unkB8)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementPlannerAgentWarp* Construct_1407a8fe0(); // sub_1407a8fe0
    SKD_METHOD uintptr_t RegisterWithController(MovementControllerAI* controller /* src: GUESS (medium) */); // sub_1407a9260
    SKD_METHOD long long ReleaseController();           // sub_1407a9290
    SKD_METHOD TESForm* UpdateTargetCharacter();        // sub_1407a92d0
    SKD_METHOD void UpdateSmallDelta(float* deltaTime /* src: GUESS (high) */); // sub_1407a9400
    SKD_METHOD unsigned long OnNewPath(void** aspRequest /* name src: FO4_PDB */);       // sub_1407a9c80
    SKD_METHOD unsigned long OnPathComplete(void** aspRequest /* name src: FO4_PDB */);           // sub_1407a9d30
    SKD_METHOD void SaveGame(PathingStreamSaveGame* arStream /* name src: FO4_PDB */); // sub_1407a9dd0
    SKD_METHOD long long LoadGame(PathingStreamLoadGame* pathingStreamLoadGame /* src: GUESS (medium) */); // sub_1407a9e60
    SKD_METHOD bool BuildBackwardRequest(char** outRecord /* src: GUESS (medium) */, PathingRequest* actor /* src: GUESS (medium) */, char** pathHolder /* src: GUESS (medium) */); // sub_1407a9f20
    __declspec(noinline) void** DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept;       // sub_1407aa870
    SKD_METHOD bool BuildForwardRequest(void** outRef /* src: GUESS (medium) */, PathingRequest* source /* src: GUESS (medium) */);  // sub_1407aa3f0
    SKD_METHOD void ResetStateToIdle();                 // sub_1407aa5f0
    SKD_METHOD MovementPlannerAgentWarp* Construct_1407aa7a0(); // sub_1407aa7a0
    __declspec(noinline) void* GetAgentType_1407a9340();          // sub_1407a9340
    SKD_METHOD void* Destruct_1407a9150();              // sub_1407a9150
    SKD_METHOD void OnPathFailed_1407a9a10(void* targetRef__p, volatile long** navHandle /* src: GUESS (medium) */); // sub_1407a9a10
};

static_assert(sizeof(MovementPlannerAgentWarp) == 0xC0, "MovementPlannerAgentWarp layout");
static_assert(offsetof(MovementPlannerAgentWarp, _refCount) == 0x08, "MovementPlannerAgentWarp layout");
static_assert(offsetof(MovementPlannerAgentWarp, movementState) == 0x10, "MovementPlannerAgentWarp layout");
static_assert(offsetof(MovementPlannerAgentWarp, __vftable_IMovementPlannerAgent_) == 0x18, "MovementPlannerAgentWarp layout");
// inherit.py: base IMovementSetWarp at 0x20 (was offsetof(MovementPlannerAgentWarp, __vftable_IMovementSetWarp_); `inherit.py verify` checks it)
static_assert(offsetof(MovementPlannerAgentWarp, lastFailureLocation) == 0x28, "MovementPlannerAgentWarp layout");
static_assert(offsetof(MovementPlannerAgentWarp, warpLocation) == 0x58, "MovementPlannerAgentWarp layout");
static_assert(offsetof(MovementPlannerAgentWarp, warpTimer) == 0x88, "MovementPlannerAgentWarp layout");
static_assert(offsetof(MovementPlannerAgentWarp, actor) == 0x90, "MovementPlannerAgentWarp layout");
static_assert(offsetof(MovementPlannerAgentWarp, backwardPathQueue) == 0x98, "MovementPlannerAgentWarp layout");
static_assert(offsetof(MovementPlannerAgentWarp, forwardPathQueue) == 0xA0, "MovementPlannerAgentWarp layout");
static_assert(offsetof(MovementPlannerAgentWarp, registerInterface) == 0xA8, "MovementPlannerAgentWarp layout");
static_assert(offsetof(MovementPlannerAgentWarp, state) == 0xB0, "MovementPlannerAgentWarp layout");
static_assert(offsetof(MovementPlannerAgentWarp, pathFailureCount) == 0xB4, "MovementPlannerAgentWarp layout");
static_assert(offsetof(MovementPlannerAgentWarp, lock) == 0xB8, "MovementPlannerAgentWarp layout");
