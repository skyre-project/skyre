// MovementTweenerAgentFixedDelta -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementTweenerAgentFixedDelta/MovementTweenerAgentFixedDelta.cpp, src/game/ai/MovementTweenerAgentFixedDelta/MovementTweenerAgentFixedDelta_p2.cpp;
// keep it in step with the class file.
// REAL BASES: MovementTweenerAgent at 00, IMovementSetCorrectionData at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementTweenerAgent=0, IMovementSetCorrectionData=20
// inherit.py: was __vftable_IMovementSetCorrectionData_ -> the vtable pointer of base IMovementSetCorrectionData at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementTweenerAgent.h"
#include "types/IMovementSetCorrectionData.h"

struct MovementControllerNPC;
struct MovementTweenerAgentFixedDelta;

struct PathingStreamSaveGame;  // classhdr: method type
struct Opaque_141222c40_stream__p;  // classhdr: method type
struct MovementTweenerAgentFixedDelta_vtbl {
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
static_assert(sizeof(MovementTweenerAgentFixedDelta_vtbl) == 0x68, "MovementTweenerAgentFixedDelta vtable");

struct MovementTweenerAgentFixedDelta : public MovementTweenerAgent, public IMovementSetCorrectionData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementTweenerAgentFixedDelta();   // slot 000
    virtual void GetAgentType() override;               // slot 001  retail: sub_141222340
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_1412223f0
    virtual void RegisterWithController() override;     // slot 004  retail: sub_1412222d0
    virtual void Activate() override;                   // slot 006  retail: sub_141222160
    virtual SKD_METHOD void Init() override;            // slot 007  sub_141222190
    virtual void UnregisterWithController() override;   // slot 00A  retail: sub_141222300
    virtual void SaveGame() override;                   // slot 00B  retail: sub_141222a20
    virtual void LoadGame() override;                   // slot 00C  retail: sub_141222c40

    // flat union member was: const MovementTweenerAgentFixedDelta_vtbl* vtbl; // classhdr: vtable access

    float currentTime;                        // 28  // src: GUESS (confidence: medium) (time inside the correction, reset when a new one is set)
    float rotationXX;                         // 2C  // src: GUESS (confidence: medium) (rotation matrix, starts as identity, turned in every step)
    float rotationXY;                         // 30  // src: GUESS (confidence: medium) (rotation matrix, starts as identity, turned in every step)
    float rotationXZ;                         // 34  // src: GUESS (confidence: medium) (rotation matrix, starts as identity, turned in every step)
    float rotationYX;                         // 38  // src: GUESS (confidence: medium) (rotation matrix, starts as identity, turned in every step)
    float rotationYY;                         // 3C  // src: GUESS (confidence: medium) (rotation matrix, starts as identity, turned in every step)
    float rotationYZ;                         // 40  // src: GUESS (confidence: medium) (rotation matrix, starts as identity, turned in every step)
    float rotationZX;                         // 44  // src: GUESS (confidence: medium) (rotation matrix, starts as identity, turned in every step)
    float rotationZY;                         // 48  // src: GUESS (confidence: medium) (rotation matrix, starts as identity, turned in every step)
    float rotationZZ;                         // 4C  // src: GUESS (confidence: medium) (rotation matrix, starts as identity, turned in every step)
    int32_t unk50;                            // 50  std::int32_t
    float startLinearVelocityX;               // 54  // src: GUESS (confidence: medium) (point of the curve the movement is taken from)
    float startLinearVelocityY;               // 58  // src: GUESS (confidence: medium) (point of the curve the movement is taken from)
    float startLinearVelocityZ;               // 5C  // src: GUESS (confidence: medium) (point of the curve the movement is taken from)
    float middleLinearVelocityX;              // 60  // src: GUESS (confidence: medium) (point of the curve the movement is taken from)
    float middleLinearVelocityY;              // 64  // src: GUESS (confidence: medium) (point of the curve the movement is taken from)
    float middleLinearVelocityZ;              // 68  // src: GUESS (confidence: medium) (point of the curve the movement is taken from)
    float endLinearVelocityX;                 // 6C  // src: GUESS (confidence: medium) (point of the curve the movement is taken from)
    float endLinearVelocityY;                 // 70  // src: GUESS (confidence: medium) (point of the curve the movement is taken from)
    float endLinearVelocityZ;                 // 74  // src: GUESS (confidence: medium) (point of the curve the movement is taken from)
    float startAngularVelocityX;              // 78  // src: GUESS (confidence: medium) (point of the curve the turn is taken from)
    float startAngularVelocityY;              // 7C  // src: GUESS (confidence: medium) (point of the curve the turn is taken from)
    float startAngularVelocityZ;              // 80  // src: GUESS (confidence: medium) (point of the curve the turn is taken from)
    float middleAngularVelocityX;             // 84  // src: GUESS (confidence: medium) (point of the curve the turn is taken from)
    float middleAngularVelocityY;             // 88  // src: GUESS (confidence: medium) (point of the curve the turn is taken from)
    float middleAngularVelocityZ;             // 8C  // src: GUESS (confidence: medium) (point of the curve the turn is taken from)
    float endAngularVelocityX;                // 90  // src: GUESS (confidence: low) (last of three turn values the correction setter stores, used after blending)
    float endAngularVelocityY;                // 94  // src: GUESS (confidence: low) (last of three turn values the correction setter stores, used after blending)
    float endAngularVelocityZ;                // 98  // src: GUESS (confidence: low) (last of three turn values the correction setter stores, used after blending)
    float startTime;                          // 9C  // src: GUESS (confidence: low) (start time stored by the correction setter, blending begins there)
    float middleTime;                         // A0  // src: GUESS (confidence: medium) (from here on the end values are used)
    float endTime;                            // A4  // src: GUESS (confidence: low) (end time stored by the correction setter)
    MovementControllerNPC* registerInterface;     // A8  (run time: MovementControllerNPC)  // src: FO4_PDB (confidence: high) MovementTweenerAgentFixedDelta::pRegisterInterface (old: movementControllerNPC)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementTweenerAgentFixedDelta* Construct_141221f50();           // sub_141221f50
    SKD_METHOD int RefreshCachedValue();                // sub_141222160
    SKD_METHOD void ClearMovementController();          // sub_141222300
    SKD_METHOD long long SaveGame(PathingStreamSaveGame* stream /* src: GUESS (low) */);  // sub_141222a20
    SKD_METHOD void LoadGame(Opaque_141222c40_stream__p* stream__p); // sub_141222c40
    SKD_METHOD long long SetCorrectionData(MovementTweenerAgentFixedDelta* agent /* src: GUESS (medium) */);    // sub_141222ea0
    SKD_METHOD MovementTweenerAgentFixedDelta* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_141223300
    SKD_METHOD void Destruct();                         // sub_1412220d0
    SKD_METHOD unsigned Update(float* params /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */); // sub_141222410
    SKD_METHOD int64_t RegisterWithController_1412222d0(MovementControllerNPC* controller /* src: GUESS (medium) */); // sub_1412222d0
    static __declspec(noinline) char** QClassAgentType();         // sub_141222350
};

static_assert(sizeof(MovementTweenerAgentFixedDelta) == 0xB0, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, _refCount) == 0x08, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, movementState) == 0x10, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, __vftable_IMovementTweenerAgent_) == 0x18, "MovementTweenerAgentFixedDelta layout");
// inherit.py: base IMovementSetCorrectionData at 0x20 (was offsetof(MovementTweenerAgentFixedDelta, __vftable_IMovementSetCorrectionData_); `inherit.py verify` checks it)
static_assert(offsetof(MovementTweenerAgentFixedDelta, currentTime) == 0x28, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, rotationXX) == 0x2C, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, rotationXY) == 0x30, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, rotationXZ) == 0x34, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, rotationYX) == 0x38, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, rotationYY) == 0x3C, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, rotationYZ) == 0x40, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, rotationZX) == 0x44, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, rotationZY) == 0x48, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, rotationZZ) == 0x4C, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk50) == 0x50, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, startLinearVelocityX) == 0x54, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, startLinearVelocityY) == 0x58, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, startLinearVelocityZ) == 0x5C, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, middleLinearVelocityX) == 0x60, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, middleLinearVelocityY) == 0x64, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, middleLinearVelocityZ) == 0x68, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, endLinearVelocityX) == 0x6C, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, endLinearVelocityY) == 0x70, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, endLinearVelocityZ) == 0x74, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, startAngularVelocityX) == 0x78, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, startAngularVelocityY) == 0x7C, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, startAngularVelocityZ) == 0x80, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, middleAngularVelocityX) == 0x84, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, middleAngularVelocityY) == 0x88, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, middleAngularVelocityZ) == 0x8C, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, endAngularVelocityX) == 0x90, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, endAngularVelocityY) == 0x94, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, endAngularVelocityZ) == 0x98, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, startTime) == 0x9C, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, middleTime) == 0xA0, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, endTime) == 0xA4, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, registerInterface) == 0xA8, "MovementTweenerAgentFixedDelta layout");
