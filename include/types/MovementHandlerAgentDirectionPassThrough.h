// MovementHandlerAgentDirectionPassThrough -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementHandlerAgentDirectionPassThrough.cpp;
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

struct MovementHandlerAgentDirectionPassThrough;

struct Struct_14122c610;  // classhdr: method type
struct MovementHandlerAgentDirectionPassThrough_vtbl {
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
static_assert(sizeof(MovementHandlerAgentDirectionPassThrough_vtbl) == 0x68, "MovementHandlerAgentDirectionPassThrough vtable");

struct MovementHandlerAgentDirectionPassThrough : public MovementHandlerAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementHandlerAgentDirectionPassThrough(); // slot 000
    virtual void GetAgentType() override;               // slot 001  retail: sub_14122c540
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_14122c5f0

    // flat union member was: const MovementHandlerAgentDirectionPassThrough_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementHandlerAgentDirectionPassThrough* Construct();           // sub_14122c500
    SKD_METHOD bool UpdateSmallDelta(Struct_14122c610* pair /* src: GUESS (medium) */); // sub_14122c610
    SKD_METHOD MovementHandlerAgentDirectionPassThrough* DeletingDtor(unsigned int flags /* src: GUESS (medium) (bit 0 gates the sized free) */);       // sub_14122c8d0
};

static_assert(sizeof(MovementHandlerAgentDirectionPassThrough) == 0x20, "MovementHandlerAgentDirectionPassThrough layout");
static_assert(offsetof(MovementHandlerAgentDirectionPassThrough, _refCount) == 0x08, "MovementHandlerAgentDirectionPassThrough layout");
static_assert(offsetof(MovementHandlerAgentDirectionPassThrough, movementState) == 0x10, "MovementHandlerAgentDirectionPassThrough layout");
static_assert(offsetof(MovementHandlerAgentDirectionPassThrough, __vftable_IMovementHandlerAgent_) == 0x18, "MovementHandlerAgentDirectionPassThrough layout");
