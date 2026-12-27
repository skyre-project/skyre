// MovementHandlerAgentAnglePassThrough -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementHandlerAgentAnglePassThrough.cpp;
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

struct MovementHandlerAgentAnglePassThrough;

struct Struct_14122c2a0;  // classhdr: method type
struct MovementHandlerAgentAnglePassThrough_vtbl {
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
static_assert(sizeof(MovementHandlerAgentAnglePassThrough_vtbl) == 0x68, "MovementHandlerAgentAnglePassThrough vtable");

struct MovementHandlerAgentAnglePassThrough : public MovementHandlerAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementHandlerAgentAnglePassThrough(); // slot 000
    virtual void GetAgentType() override;               // slot 001  retail: sub_14122c1d0
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_14122c280

    // flat union member was: const MovementHandlerAgentAnglePassThrough_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementHandlerAgentAnglePassThrough* Construct(); // sub_14122c190
    SKD_METHOD void* UpdateSmallDelta(Struct_14122c2a0* dst /* src: GUESS (medium) */); // sub_14122c2a0
    SKD_METHOD MovementHandlerAgentAnglePassThrough* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14122c360
};

static_assert(sizeof(MovementHandlerAgentAnglePassThrough) == 0x20, "MovementHandlerAgentAnglePassThrough layout");
static_assert(offsetof(MovementHandlerAgentAnglePassThrough, _refCount) == 0x08, "MovementHandlerAgentAnglePassThrough layout");
static_assert(offsetof(MovementHandlerAgentAnglePassThrough, movementState) == 0x10, "MovementHandlerAgentAnglePassThrough layout");
static_assert(offsetof(MovementHandlerAgentAnglePassThrough, __vftable_IMovementHandlerAgent_) == 0x18, "MovementHandlerAgentAnglePassThrough layout");
