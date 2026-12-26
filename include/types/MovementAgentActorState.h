// MovementAgentActorState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementAgentActorState/MovementAgentActorState.cpp;
// keep it in step with the class file.
// REAL BASES: MovementPlannerAgent at 00, IMovementSetState at 20, IMovementQueryState at 28 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementPlannerAgent=0, IMovementSetState=20, IMovementQueryState=28
// inherit.py: was __vftable_IMovementQueryState_ -> the vtable pointer of base IMovementQueryState at 28
// inherit.py: was __vftable_IMovementSetState_ -> the vtable pointer of base IMovementSetState at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementPlannerAgent.h"
#include "types/IMovementSetState.h"
#include "types/IMovementQueryState.h"

struct MovementControllerNPC;
struct MovementParameters;
struct MovementAgentActorState;

struct MovementControllerAI;  // classhdr: method type
struct BSPathingStreamSimpleBufferRead;  // classhdr: method type
struct Struct_1411ca920;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct MovementAgentActorState_vtbl {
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
static_assert(sizeof(MovementAgentActorState_vtbl) == 0x68, "MovementAgentActorState vtable");

struct MovementAgentActorState : public MovementPlannerAgent, public IMovementSetState, public IMovementQueryState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementAgentActorState();          // slot 000
    virtual void GetAgentType() override;               // slot 001  retail: sub_1411ca850
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_1411ca900
    virtual void RegisterWithController() override;     // slot 004  retail: sub_1411ca720
    virtual void Activate() override;                   // slot 006  retail: sub_1411ca7c0
    virtual void Init() override;                       // slot 007  retail: sub_1411ca7f0
    virtual void UnregisterWithController() override;   // slot 00A  retail: sub_1411ca770
    virtual void SaveGame() override;                   // slot 00B  retail: sub_1411cade0
    virtual void LoadGame() override;                   // slot 00C  retail: sub_1411cae50

    // flat union member was: const MovementAgentActorState_vtbl* vtbl;     // classhdr: vtable access

    int32_t unk30;                            // 30  std::int32_t
    float currentFaceTargetPointX;            // 34  // src: FO4_PDB (confidence: high) MovementAgentActorState::CurrentFaceTarget.Point.x (set to the infinity point in both constructors)
    float currentFaceTargetPointY;            // 38  // src: FO4_PDB (confidence: high) MovementAgentActorState::CurrentFaceTarget.Point.y (set to the infinity point in both constructors)
    float currentFaceTargetPointZ;            // 3C  // src: FO4_PDB (confidence: high) MovementAgentActorState::CurrentFaceTarget.Point.z (set to the infinity point in both constructors)
    int32_t unk40;                            // 40  std::int32_t
    int32_t currentFaceTargetAngleToleranceCCW; // 44  std::int32_t  // src: FO4_PDB (confidence: medium) MovementAgentActorState::CurrentFaceTarget.fAngleToleranceCCW (set to the largest float after the angle in both constructors)
    int32_t myID;                             // 48  std::int32_t  // src: FO4_PDB +0x48 (old: unk48)
    unsigned char _pad_4C[0x4];
    MovementControllerNPC* registerInterface; // 50  (run time: MovementControllerNPC)  // src: FO4_PDB +0x50 (old: movementControllerNPC)
    uint32_t state;                           // 58  std::uint32_t  // src: FO4_PDB +0x58 (old: unk58)
    unsigned char _pad_5C[0x4];
    MovementParameters* parameters;           // 60  (run time: MovementParameters)  // src: FO4_PDB +0x60 (old: movementParameters)
    uint8_t lock[8];                          // 68  std::uint8_t [0x8]  // src: FO4_PDB +0x68 (old: unk68)
    uint32_t priority;                        // 70  std::uint32_t  // src: FO4_PDB +0x70 (old: unk70)
    unsigned char _pad_74[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementAgentActorState* Construct_1411ca500();           // sub_1411ca500
    SKD_METHOD long long RegisterWithController(MovementControllerAI* controller /* src: GUESS (medium) */); // sub_1411ca720
    SKD_METHOD __int64 ReleaseMovementController();     // sub_1411ca770
    SKD_METHOD int UpdateCachedState();                 // sub_1411ca7c0
    SKD_METHOD unsigned int Init(BSPathingStreamSimpleBufferRead* obj /* src: GUESS (medium) */);            // sub_1411ca7f0
    SKD_METHOD void UpdateSmallDelta(void* unused /* src: GUESS (high) */, Struct_1411ca920* out /* src: GUESS (medium) */);  // sub_1411ca920
    SKD_METHOD void SetFaceTarget(int* arNewFaceTargetC /* name src: FO4_PDB */, float afMaxRotationSpeedMultC /* name src: FO4_PDB */, float afNormalizedRotationAccelerationC /* name src: FO4_PDB */);   // sub_1411cac80
    SKD_METHOD char* GetLockedSubobject();              // sub_1411cad40
    SKD_METHOD bool IsMovementBlocked();                // sub_1411cad90
    SKD_METHOD long long SaveGame(PathingStreamSaveGame* target /* src: GUESS (low) */);  // sub_1411cade0
    SKD_METHOD unsigned int LoadGame(PathingStreamLoadGame* query /* src: GUESS (medium) */); // sub_1411cae50
    SKD_METHOD MovementAgentActorState* DeletingDtor(char freeSelf /* src: GUESS (medium) */);       // sub_1411cafd0
    SKD_METHOD void* Destruct_1411ca630();              // sub_1411ca630
    SKD_METHOD void SetFaceTarget_1411cac60(char* b);   // sub_1411cac60
    static SKD_METHOD unsigned long long* GetStateName(); // sub_1411ca860
};

static_assert(sizeof(MovementAgentActorState) == 0x78, "MovementAgentActorState layout");
static_assert(offsetof(MovementAgentActorState, _refCount) == 0x08, "MovementAgentActorState layout");
static_assert(offsetof(MovementAgentActorState, movementState) == 0x10, "MovementAgentActorState layout");
static_assert(offsetof(MovementAgentActorState, __vftable_IMovementPlannerAgent_) == 0x18, "MovementAgentActorState layout");
// inherit.py: base IMovementSetState at 0x20 (was offsetof(MovementAgentActorState, __vftable_IMovementSetState_); `inherit.py verify` checks it)
// inherit.py: base IMovementQueryState at 0x28 (was offsetof(MovementAgentActorState, __vftable_IMovementQueryState_); `inherit.py verify` checks it)
static_assert(offsetof(MovementAgentActorState, unk30) == 0x30, "MovementAgentActorState layout");
static_assert(offsetof(MovementAgentActorState, currentFaceTargetPointX) == 0x34, "MovementAgentActorState layout");
static_assert(offsetof(MovementAgentActorState, currentFaceTargetPointY) == 0x38, "MovementAgentActorState layout");
static_assert(offsetof(MovementAgentActorState, currentFaceTargetPointZ) == 0x3C, "MovementAgentActorState layout");
static_assert(offsetof(MovementAgentActorState, unk40) == 0x40, "MovementAgentActorState layout");
static_assert(offsetof(MovementAgentActorState, currentFaceTargetAngleToleranceCCW) == 0x44, "MovementAgentActorState layout");
static_assert(offsetof(MovementAgentActorState, myID) == 0x48, "MovementAgentActorState layout");
static_assert(offsetof(MovementAgentActorState, registerInterface) == 0x50, "MovementAgentActorState layout");
static_assert(offsetof(MovementAgentActorState, state) == 0x58, "MovementAgentActorState layout");
static_assert(offsetof(MovementAgentActorState, parameters) == 0x60, "MovementAgentActorState layout");
static_assert(offsetof(MovementAgentActorState, lock) == 0x68, "MovementAgentActorState layout");
static_assert(offsetof(MovementAgentActorState, priority) == 0x70, "MovementAgentActorState layout");
