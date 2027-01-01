// MovementPlannerAgentHorseControls -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementPlannerAgentHorseControls.cpp;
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

struct MovementPlannerAgentHorseControls;

struct MovementPlannerAgentHorseControls_vtbl {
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
static_assert(sizeof(MovementPlannerAgentHorseControls_vtbl) == 0x68, "MovementPlannerAgentHorseControls vtable");

struct MovementPlannerAgentHorseControls : public MovementPlannerAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementPlannerAgentHorseControls(); // slot 000
    virtual void GetAgentType() override;               // slot 001  retail: sub_1407a7f90
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_1407a8040
    virtual void RegisterWithController() override;     // slot 004  retail: sub_1407a7f60
    virtual void UnregisterWithController() override;   // slot 00A  retail: sub_1407a7f70

    // flat union member was: const MovementPlannerAgentHorseControls_vtbl* vtbl; // classhdr: vtable access

    void* movementController;                 // 20  // src: GUESS (confidence: medium) (stored from the argument of RegisterWithController; cleared on destruction)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementPlannerAgentHorseControls* Construct_1407a7ef0();           // sub_1407a7ef0
    SKD_METHOD MovementPlannerAgentHorseControls* DeletingDtor(unsigned int deleteFlags /* src: GUESS (low) */);        // sub_1407a8220
    SKD_METHOD void RegisterWithController_1407a7f60(unsigned long long b); // sub_1407a7f60
    __declspec(noinline) void* GetAgentType_1407a7fa0();          // sub_1407a7fa0
    SKD_METHOD void UpdateSmallDelta(void* a2, float* output /* src: GUESS (medium) */); // sub_1407a8060
};

static_assert(sizeof(MovementPlannerAgentHorseControls) == 0x28, "MovementPlannerAgentHorseControls layout");
static_assert(offsetof(MovementPlannerAgentHorseControls, _refCount) == 0x08, "MovementPlannerAgentHorseControls layout");
static_assert(offsetof(MovementPlannerAgentHorseControls, movementState) == 0x10, "MovementPlannerAgentHorseControls layout");
static_assert(offsetof(MovementPlannerAgentHorseControls, __vftable_IMovementPlannerAgent_) == 0x18, "MovementPlannerAgentHorseControls layout");
static_assert(offsetof(MovementPlannerAgentHorseControls, movementController) == 0x20, "MovementPlannerAgentHorseControls layout");
