// MovementHandlerAgentAngleController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementHandlerAgentAngleController.cpp;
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

struct MovementHandlerAgentAngleController;

struct Struct_14122b000;  // classhdr: method type
struct MovementHandlerAgentAngleController_vtbl {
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
static_assert(sizeof(MovementHandlerAgentAngleController_vtbl) == 0x68, "MovementHandlerAgentAngleController vtable");

struct MovementHandlerAgentAngleController : public MovementHandlerAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementHandlerAgentAngleController(); // slot 000
    virtual void GetAgentType() override;               // slot 001  retail: sub_14122af30
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_14122afe0
    virtual void Init() override;                       // slot 007  retail: sub_14122af20
    virtual void SaveGame() override;                   // slot 00B  retail: sub_14122b3a0
    virtual void LoadGame() override;                   // slot 00C  retail: sub_14122b3b0

    // flat union member was: const MovementHandlerAgentAngleController_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementHandlerAgentAngleController* Construct();           // sub_14122aee0
    SKD_METHOD float* UpdateSmallDelta(Struct_14122b000* io /* src: GUESS (medium) */);       // sub_14122b000
    SKD_METHOD MovementHandlerAgentAngleController* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14122b3f0
};

static_assert(sizeof(MovementHandlerAgentAngleController) == 0x20, "MovementHandlerAgentAngleController layout");
static_assert(offsetof(MovementHandlerAgentAngleController, _refCount) == 0x08, "MovementHandlerAgentAngleController layout");
static_assert(offsetof(MovementHandlerAgentAngleController, movementState) == 0x10, "MovementHandlerAgentAngleController layout");
static_assert(offsetof(MovementHandlerAgentAngleController, __vftable_IMovementHandlerAgent_) == 0x18, "MovementHandlerAgentAngleController layout");
