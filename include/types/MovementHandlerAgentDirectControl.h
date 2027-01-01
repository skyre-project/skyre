// MovementHandlerAgentDirectControl -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementHandlerAgentDirectControl/MovementHandlerAgentDirectControl.cpp, src/game/ai/MovementHandlerAgentDirectControl/MovementHandlerAgentDirectControl_p2.cpp;
// keep it in step with the class file.
// REAL BASES: MovementHandlerAgent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementHandlerAgent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementHandlerAgent.h"

struct MovementHandlerAgentDirectControl;

struct Struct_1407a2bc0;  // classhdr: method type
struct MovementHandlerAgentDirectControl_vtbl {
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
static_assert(sizeof(MovementHandlerAgentDirectControl_vtbl) == 0x68, "MovementHandlerAgentDirectControl vtable");

struct MovementHandlerAgentDirectControl : public MovementHandlerAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementHandlerAgentDirectControl(); // slot 000
    virtual void GetAgentType() override;               // slot 001  retail: sub_1407a2af0
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_1407a2ba0
    virtual void RegisterWithController() override;     // slot 004  retail: sub_1407a2a40
    virtual void Init() override;                       // slot 007  retail: sub_1407a2a70
    virtual void UnregisterWithController() override;   // slot 00A  retail: sub_1407a2a50

    // flat union member was: const MovementHandlerAgentDirectControl_vtbl* vtbl; // classhdr: vtable access

    float stateMovementDirectionEulerX;       // 20  // src: FO4_PDB (confidence: high) MovementHandlerAgentDirectControl::State.MovementDirectionEuler.x (first part of the direction set by SetMovementDirection in both games)
    float stateMovementDirectionEulerY;       // 24  // src: FO4_PDB (confidence: high) MovementHandlerAgentDirectControl::State.MovementDirectionEuler.y (second part of the direction set by SetMovementDirection)
    float movementDirectionEulerZ;            // 28  // src: GUESS (confidence: medium) (third part of the movement direction angles)
    float stateMovementSpeedMult;             // 2C  // src: FO4_PDB (confidence: high) MovementHandlerAgentDirectControl::State.fMovementSpeedMult (normalized speed stored in Init and returned by GetMovementSpeed)
    clib::NiPoint3 stateMovementRotationSpeedMult; // 30  NiPoint3  // src: FO4_PDB (confidence: high) MovementHandlerAgentDirectControl::State.MovementRotationSpeedMult (set by SetRotationSpeed in both games)
    int32_t stateMovementDirectionEulerTimeLeft; // 3C  std::int32_t  // src: FO4_PDB (confidence: high) MovementHandlerAgentDirectControl::State.fMovementDirectionEulerTimeLeft (zeroed by SetMovementDirection in both games)
    int unk40;                                // 40
    uint32_t stateMovementRotationSpeedMultTimeLeft; // 44  std::uint32_t  // src: FO4_PDB (confidence: high) MovementHandlerAgentDirectControl::State.fMovementRotationSpeedMultTimeLeft (zeroed by SetRotationSpeed in both games)
    void* registerInterface;                  // 48  // src: FO4_PDB +0x48 (old: unk48)
    uint8_t lock[8];                          // 50  std::uint8_t [0x8]  // src: FO4_PDB +0x50 (old: unk50)
    clib::NiPoint3 targetMovementDirectionEuler; // 58  NiPoint3  // src: FO4_PDB +0x58 (old: unk58, unk5C, unk60)
    uint32_t targetMovementSpeedMult;         // 64  std::uint32_t  // src: FO4_PDB +0x64 (old: unk64)
    clib::NiPoint3 targetMovementRotationSpeedMult; // 68  NiPoint3  // src: FO4_PDB +0x68 (old: unk68, unk6C, unk70)
    unsigned char _pad_74[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) MovementHandlerAgentDirectControl* Construct_1407a2900();           // sub_1407a2900
    SKD_METHOD void RefreshCachedAgentState();          // sub_1407a2a70
    SKD_METHOD void UpdateSmallDelta(Struct_1407a2bc0* io /* src: GUESS (medium) */);        // sub_1407a2bc0
    SKD_METHOD MovementHandlerAgentDirectControl* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_1407a3750
    __declspec(noinline) void SetMovementDirection(unsigned int* point /* src: GUESS (medium) */); // sub_1407a2ec0
    SKD_METHOD void SetRotationSpeed(uint32_t* vec /* src: GUESS (medium) vec3 source */); // sub_1407a2fa0
    SKD_METHOD void RegisterWithController_1407a2a40(unsigned long long b); // sub_1407a2a40
    __declspec(noinline) void* GetAgentType_1407a2b00();          // sub_1407a2b00
    __declspec(noinline) void SetMovementSpeed(float speed /* src: GUESS (high) */);         // sub_1407a2f40
    SKD_METHOD void RampToMovementDirection(void* a2__p, float rampTime /* src: GUESS (medium) */); // sub_1407a3020
    SKD_METHOD void RampToMovementSpeed(float value /* src: GUESS (low) */, float rate /* src: GUESS (low) */); // sub_1407a3260
    SKD_METHOD void RampToRotationSpeed(const uint32_t* multiplier /* src: GUESS (medium) */, float value /* src: GUESS (low) */); // sub_1407a3300
    __declspec(noinline) float GetMovementSpeed();                // sub_1407a2e10
};

static_assert(sizeof(MovementHandlerAgentDirectControl) == 0x78, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, _refCount) == 0x08, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, movementState) == 0x10, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, __vftable_IMovementHandlerAgent_) == 0x18, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, stateMovementDirectionEulerX) == 0x20, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, stateMovementDirectionEulerY) == 0x24, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, movementDirectionEulerZ) == 0x28, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, stateMovementSpeedMult) == 0x2C, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, stateMovementRotationSpeedMult) == 0x30, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, stateMovementDirectionEulerTimeLeft) == 0x3C, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, stateMovementRotationSpeedMultTimeLeft) == 0x44, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, registerInterface) == 0x48, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, lock) == 0x50, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, targetMovementDirectionEuler) == 0x58, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, targetMovementSpeedMult) == 0x64, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, targetMovementRotationSpeedMult) == 0x68, "MovementHandlerAgentDirectControl layout");
