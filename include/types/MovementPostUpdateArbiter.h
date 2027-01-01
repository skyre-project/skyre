// MovementPostUpdateArbiter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementPostUpdateArbiter/MovementPostUpdateArbiter.cpp, src/game/ai/MovementPostUpdateArbiter/MovementPostUpdateArbiter_p2.cpp;
// keep it in step with the class file.
// REAL BASES: MovementArbiter at 00, IMovementQueryDeltas at 18 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementArbiter=0, IMovementQueryDeltas=18
// inherit.py: was __vftable_IMovementQueryDeltas_ -> the vtable pointer of base IMovementQueryDeltas at 18
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementArbiter.h"
#include "types/IMovementQueryDeltas.h"

struct MovementControllerNPC;
struct MovementPostUpdateArbiter;

struct MovementControllerAI;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct MovementPostUpdateArbiter_vtbl {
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
static_assert(sizeof(MovementPostUpdateArbiter_vtbl) == 0x90, "MovementPostUpdateArbiter vtable");

struct MovementPostUpdateArbiter : public MovementArbiter, public IMovementQueryDeltas {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementPostUpdateArbiter();        // slot 000
    virtual void* GetPipelineStage() override;          // slot 001  retail: sub_14121b950
    virtual void* GetArbiterType() override;            // slot 002  retail: sub_14121b960
    virtual void GetArbiterSaveType() override;         // slot 003  retail: sub_14121ba10
    virtual void RegisterWithController() override;     // slot 004  retail: sub_14121ba30
    virtual void Init() override;                       // slot 007  retail: sub_14121baa0
    virtual void UpdateSmallDelta(void* a2) override;   // slot 008  retail: sub_14121bae0
    virtual void UpdateLargeDelta(void* a2) override;   // slot 009  retail: sub_14121bb70
    virtual void UnregisterWithController() override;   // slot 00C  retail: sub_14121ba60
    virtual void SaveGame() override;                   // slot 00D  retail: sub_14121bc10
    virtual void LoadGame() override;                   // slot 00E  retail: sub_14121bd00

    // flat union member was: const MovementPostUpdateArbiter_vtbl* vtbl;   // classhdr: vtable access

    float stateMovementRotationX;             // 20  // src: FO4_PDB (confidence: high) MovementPostUpdateArbiter::State.LastOutputData.MovementRotation.x (first of fourteen floats saved and loaded in the same order in both games)
    float stateMovementRotationY;             // 24  // src: GUESS (confidence: medium) (second part of the movement rotation, copied with the first)
    float stateMovementRotationZ;             // 28  // src: GUESS (confidence: medium) (third part of the movement rotation, copied with the first)
    float stateMovementSpeed;                 // 2C  // src: GUESS (confidence: medium) (single number stored after the movement rotation, before rotation speed)
    float stateRotationSpeedX;                // 30  // src: FO4_PDB (confidence: high) MovementPostUpdateArbiter::State.LastOutputData.RotationSpeed.x (fifth float in the matched LoadGame order)
    float stateRotationSpeedY;                // 34  // src: FO4_PDB (confidence: high) MovementPostUpdateArbiter::State.LastOutputData.RotationSpeed.y (sixth float in the matched LoadGame order)
    float stateRotationSpeedZ;                // 38  // src: GUESS (confidence: medium) (third angle used with the two rotation speed parts)
    float stateLastLocationX;                 // 3C  // src: GUESS (confidence: medium) (start of the vector filled by the get location call)
    float stateLastLocationY;                 // 40  // src: FO4_PDB (confidence: high) MovementPostUpdateArbiter::State.LastLocation.y (second part of the last location in the LoadGame order)
    float stateLastLocationZ;                 // 44  // src: FO4_PDB (confidence: high) MovementPostUpdateArbiter::State.LastLocation.z (third part of the last location in the LoadGame order)
    clib::NiPoint3 stateLastOrientation;      // 48  NiPoint3  // src: FO4_PDB (confidence: high) MovementPostUpdateArbiter::State.LastOrientation (x: filled by DoGetEulerAngles after the location in both games; y: second part of the last orientation in the LoadGame order; z: third part of the last orientation in the LoadGame order)
    float stateLastFrameDelta;                // 54  // src: FO4_PDB (confidence: high) MovementPostUpdateArbiter::State.fLastFrameDelta (last float in the LoadGame order; set from the update time delta)
    MovementControllerNPC* registerInterface;     // 58  (run time: MovementControllerNPC)  // src: FO4_PDB (confidence: medium) MovementPostUpdateArbiter::pRegisterInterface (old: movementControllerNPC)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementPostUpdateArbiter* Construct();           // sub_14121b7a0
    SKD_METHOD int64_t RegisterWithController(MovementControllerAI* controller /* src: GUESS (medium) */); // sub_14121ba30
    SKD_METHOD void ClearMovementController();            // sub_14121ba60
    SKD_METHOD long long ProcessPostUpdate();           // sub_14121baa0
    SKD_METHOD unsigned int UpdateSmallDelta(unsigned int* arUpdateData /* name src: FO4_PDB */); // sub_14121bae0
    SKD_METHOD unsigned int UpdateLargeDelta(unsigned int* arUpdateData /* name src: FO4_PDB */); // sub_14121bb70
    SKD_METHOD __int64 SaveGame(PathingStreamSaveGame* arStream /* name src: FO4_PDB */); // sub_14121bc10
    SKD_METHOD void LoadGame(PathingStreamLoadGame* arStream /* name src: FO4_PDB */);  // sub_14121bd00
    SKD_METHOD void GetPredictedLocation(float* dst /* src: GUESS (low) */); // sub_14121be20
    SKD_METHOD MovementPostUpdateArbiter* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_14121c1c0
    SKD_METHOD void Destruct();                         // sub_14121b8d0
    static __declspec(noinline) void* GetArbiterType_14121b970(); // sub_14121b970
};

static_assert(sizeof(MovementPostUpdateArbiter) == 0x60, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, _refCount) == 0x08, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, movementState) == 0x10, "MovementPostUpdateArbiter layout");
// inherit.py: base IMovementQueryDeltas at 0x18 (was offsetof(MovementPostUpdateArbiter, __vftable_IMovementQueryDeltas_); `inherit.py verify` checks it)
static_assert(offsetof(MovementPostUpdateArbiter, stateMovementRotationX) == 0x20, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, stateMovementRotationY) == 0x24, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, stateMovementRotationZ) == 0x28, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, stateMovementSpeed) == 0x2C, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, stateRotationSpeedX) == 0x30, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, stateRotationSpeedY) == 0x34, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, stateRotationSpeedZ) == 0x38, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, stateLastLocationX) == 0x3C, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, stateLastLocationY) == 0x40, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, stateLastLocationZ) == 0x44, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, stateLastOrientation) == 0x48, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, stateLastFrameDelta) == 0x54, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, registerInterface) == 0x58, "MovementPostUpdateArbiter layout");
