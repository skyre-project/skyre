// MovementPlannerAgentDirectControl -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementPlannerAgentDirectControl/MovementPlannerAgentDirectControl.cpp, src/game/ai/MovementPlannerAgentDirectControl/MovementPlannerAgentDirectControl_p2.cpp;
// keep it in step with the class file.
// REAL BASES: MovementPlannerAgent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementPlannerAgent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementPlannerAgent.h"

struct MovementPlannerAgentDirectControl;

struct MovementPlannerAgentDirectControl_vtbl {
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
static_assert(sizeof(MovementPlannerAgentDirectControl_vtbl) == 0x68, "MovementPlannerAgentDirectControl vtable");

struct MovementPlannerAgentDirectControl : public MovementPlannerAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementPlannerAgentDirectControl(); // slot 000
    virtual void GetAgentType() override;               // slot 001  retail: sub_1407a78c0
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_1407a7970
    virtual void RegisterWithController() override;     // slot 004  retail: sub_1407a7890
    virtual void UnregisterWithController() override;   // slot 00A  retail: sub_1407a78a0

    // flat union member was: const MovementPlannerAgentDirectControl_vtbl* vtbl; // classhdr: vtable access

    uint64_t registerInterface;               // 20  std::uint64_t  // src: FO4_PDB (confidence: medium) MovementPlannerAgentDirectControl::pRegisterInterface (old: unk20)
    void* lock;                               // 28  // src: FO4_PDB (confidence: medium) MovementPlannerAgentDirectControl::Lock (old: unk28)
    float targetVectorEulerAnglesX;           // 30  // src: FO4_PDB (confidence: high) MovementPlannerAgentDirectControl::TargetVector.EulerAngles.x (first part of the vector stored by SetTargetDirection in both games)
    float targetVectorEulerAnglesY;           // 34  // src: FO4_PDB (confidence: high) MovementPlannerAgentDirectControl::TargetVector.EulerAngles.y (second part of the vector stored by SetTargetDirection)
    uint64_t targetDirectionZ;                // 38  std::uint64_t  // src: GUESS (confidence: high) (z of the vector stored by SetTargetDirection)
    float targetAngleX;                       // 40  // src: GUESS (confidence: high) (x of the vector stored by SetTargetAngle)
    float targetAngleY;                       // 44  // src: GUESS (confidence: high) (y of the vector stored by SetTargetAngle)
    float targetAngleZ;                       // 48  // src: GUESS (confidence: high) (z of the vector stored by SetTargetAngle)
    unsigned char _pad_4C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementPlannerAgentDirectControl* Construct_1407a77b0();           // sub_1407a77b0
    SKD_METHOD MovementPlannerAgentDirectControl* DeletingDtor(char freeSelf /* src: GUESS (high) */);       // sub_1407a7d20
    SKD_METHOD void ClearTargetMovement();              // sub_1407a7c50
    SKD_METHOD void RegisterWithController_1407a7890(unsigned long long b); // sub_1407a7890
    SKD_METHOD void* GetAgentType_1407a78d0();          // sub_1407a78d0
    SKD_METHOD void UpdateSmallDelta(void* /*unused*/, float* out /* src: GUESS (medium) */); // sub_1407a7990
    SKD_METHOD void SetTargetDirection(unsigned int* src /* src: GUESS (medium) */); // sub_1407a7b30
    SKD_METHOD void SetTargetSpeed(float value /* src: GUESS (high) */); // sub_1407a7b90
    SKD_METHOD void SetTargetAngle(unsigned int* src);  // sub_1407a7bf0
    SKD_METHOD float GetCurrentSpeed();                 // sub_1407a7a80
};

static_assert(sizeof(MovementPlannerAgentDirectControl) == 0x50, "MovementPlannerAgentDirectControl layout");
static_assert(offsetof(MovementPlannerAgentDirectControl, _refCount) == 0x08, "MovementPlannerAgentDirectControl layout");
static_assert(offsetof(MovementPlannerAgentDirectControl, movementState) == 0x10, "MovementPlannerAgentDirectControl layout");
static_assert(offsetof(MovementPlannerAgentDirectControl, __vftable_IMovementPlannerAgent_) == 0x18, "MovementPlannerAgentDirectControl layout");
static_assert(offsetof(MovementPlannerAgentDirectControl, registerInterface) == 0x20, "MovementPlannerAgentDirectControl layout");
static_assert(offsetof(MovementPlannerAgentDirectControl, lock) == 0x28, "MovementPlannerAgentDirectControl layout");
static_assert(offsetof(MovementPlannerAgentDirectControl, targetVectorEulerAnglesX) == 0x30, "MovementPlannerAgentDirectControl layout");
static_assert(offsetof(MovementPlannerAgentDirectControl, targetVectorEulerAnglesY) == 0x34, "MovementPlannerAgentDirectControl layout");
static_assert(offsetof(MovementPlannerAgentDirectControl, targetDirectionZ) == 0x38, "MovementPlannerAgentDirectControl layout");
static_assert(offsetof(MovementPlannerAgentDirectControl, targetAngleX) == 0x40, "MovementPlannerAgentDirectControl layout");
static_assert(offsetof(MovementPlannerAgentDirectControl, targetAngleY) == 0x44, "MovementPlannerAgentDirectControl layout");
static_assert(offsetof(MovementPlannerAgentDirectControl, targetAngleZ) == 0x48, "MovementPlannerAgentDirectControl layout");
