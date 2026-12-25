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

    float movementDirectionEulerX;            // 20  // src: GUESS (confidence: high) (set by SetMovementDirection together with the target direction X)
    float movementDirectionEulerY;            // 24  // src: GUESS (confidence: high) (set by SetMovementDirection together with the target direction Y)
    float unk28;                              // 28
    float movementSpeed;                      // 2C  // src: GUESS (confidence: high) (set by SetMovementSpeed, returned by GetMovementSpeed under the lock)
    float movementRotationSpeedMultX;         // 30  // src: GUESS (confidence: high) (set by SetRotationSpeed together with the target rotation speed X)
    float movementRotationSpeedMultY;         // 34  // src: GUESS (confidence: high) (set by SetRotationSpeed together with the target rotation speed Y)
    float movementRotationSpeedMultZ;         // 38  // src: GUESS (confidence: high) (set by SetRotationSpeed together with the target rotation speed Z)
    int32_t directionRampTime;                // 3C  std::int32_t  // src: GUESS (confidence: high) (set to the ramp duration, zeroed when the direction is set at once)
    unsigned char _pad_40[0x4];
    uint32_t rotationSpeedRampTime;           // 44  std::uint32_t  // src: GUESS (confidence: high) (set to the ramp duration, zeroed when the rotation speed is set at once)
    void* registerInterface;                  // 48  // src: FO4_PDB +0x48 (old: unk48)
    uint8_t lock[8];                          // 50  std::uint8_t [0x8]  // src: FO4_PDB +0x50 (old: unk50)
    float targetMovementDirectionEulerX;      // 58  // src: FO4_PDB +0x58 (old: unk58)
    float targetMovementDirectionEulerY;      // 5C  // src: FO4_PDB +0x5C (old: unk5C)
    float targetMovementDirectionEulerZ;      // 60  // src: FO4_PDB +0x60 (old: unk60)
    uint32_t targetMovementSpeedMult;         // 64  std::uint32_t  // src: FO4_PDB +0x64 (old: unk64)
    float targetMovementRotationSpeedMultX;   // 68  // src: FO4_PDB +0x68 (old: unk68)
    float targetMovementRotationSpeedMultY;   // 6C  // src: FO4_PDB +0x6C (old: unk6C)
    float targetMovementRotationSpeedMultZ;   // 70  // src: FO4_PDB +0x70 (old: unk70)
    unsigned char _pad_74[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementHandlerAgentDirectControl* Construct_1407a2900();           // sub_1407a2900
    SKD_METHOD void RefreshCachedAgentState();          // sub_1407a2a70
    SKD_METHOD void UpdateSmallDelta(Struct_1407a2bc0* io /* src: GUESS (medium) */);        // sub_1407a2bc0
    SKD_METHOD MovementHandlerAgentDirectControl* DeletingDtor(char freeMemory /* src: GUESS (medium) */);       // sub_1407a3750
    SKD_METHOD void SetMovementDirection(unsigned int* point /* src: GUESS (medium) */); // sub_1407a2ec0
    SKD_METHOD void SetRotationSpeed(uint32_t* vec /* src: GUESS (medium) vec3 source */); // sub_1407a2fa0
    SKD_METHOD void RegisterWithController_1407a2a40(unsigned long long b); // sub_1407a2a40
    SKD_METHOD void* GetAgentType_1407a2b00();          // sub_1407a2b00
    SKD_METHOD void SetMovementSpeed(float a2);         // sub_1407a2f40
    SKD_METHOD void RampToMovementDirection(void* a2__p, float a3); // sub_1407a3020
    SKD_METHOD void RampToMovementSpeed(float value /* src: GUESS (low) */, float rate /* src: GUESS (low) */); // sub_1407a3260
    SKD_METHOD void RampToRotationSpeed(const uint32_t* a2, float value /* src: GUESS (low) */); // sub_1407a3300
    SKD_METHOD float GetMovementSpeed();                // sub_1407a2e10
};

static_assert(sizeof(MovementHandlerAgentDirectControl) == 0x78, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, _refCount) == 0x08, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, movementState) == 0x10, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, __vftable_IMovementHandlerAgent_) == 0x18, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, movementDirectionEulerX) == 0x20, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, movementDirectionEulerY) == 0x24, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, unk28) == 0x28, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, movementSpeed) == 0x2C, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, movementRotationSpeedMultX) == 0x30, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, movementRotationSpeedMultY) == 0x34, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, movementRotationSpeedMultZ) == 0x38, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, directionRampTime) == 0x3C, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, rotationSpeedRampTime) == 0x44, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, registerInterface) == 0x48, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, lock) == 0x50, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, targetMovementDirectionEulerX) == 0x58, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, targetMovementDirectionEulerY) == 0x5C, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, targetMovementDirectionEulerZ) == 0x60, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, targetMovementSpeedMult) == 0x64, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, targetMovementRotationSpeedMultX) == 0x68, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, targetMovementRotationSpeedMultY) == 0x6C, "MovementHandlerAgentDirectControl layout");
static_assert(offsetof(MovementHandlerAgentDirectControl, targetMovementRotationSpeedMultZ) == 0x70, "MovementHandlerAgentDirectControl layout");
