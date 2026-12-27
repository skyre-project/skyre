// MovementHandlerAgentAngleGain -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementHandlerAgentAngleGain.cpp;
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

struct MovementHandlerAgentAngleGain;

struct Struct_14122b6a0;  // classhdr: method type
struct MovementHandlerAgentAngleGain_vtbl {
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
static_assert(sizeof(MovementHandlerAgentAngleGain_vtbl) == 0x68, "MovementHandlerAgentAngleGain vtable");

struct MovementHandlerAgentAngleGain : public MovementHandlerAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementHandlerAgentAngleGain();    // slot 000
    virtual void GetAgentType() override;               // slot 001  retail: sub_14122b5d0
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_14122b680

    // flat union member was: const MovementHandlerAgentAngleGain_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementHandlerAgentAngleGain* Construct(); // sub_14122b590
    SKD_METHOD void UpdateSmallDelta(Struct_14122b6a0* io /* src: GUESS (high) */); // sub_14122b6a0
    SKD_METHOD MovementHandlerAgentAngleGain* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14122bce0
};

static_assert(sizeof(MovementHandlerAgentAngleGain) == 0x20, "MovementHandlerAgentAngleGain layout");
static_assert(offsetof(MovementHandlerAgentAngleGain, _refCount) == 0x08, "MovementHandlerAgentAngleGain layout");
static_assert(offsetof(MovementHandlerAgentAngleGain, movementState) == 0x10, "MovementHandlerAgentAngleGain layout");
static_assert(offsetof(MovementHandlerAgentAngleGain, __vftable_IMovementHandlerAgent_) == 0x18, "MovementHandlerAgentAngleGain layout");
