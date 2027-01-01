// MovementHandlerAgentPlayerControlsActionTrigger -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementHandlerAgentPlayerControlsActionTrigger.cpp;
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

struct MovementHandlerAgentPlayerControlsActionTrigger;

struct MovementHandlerAgentPlayerControlsActionTrigger_vtbl {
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
static_assert(sizeof(MovementHandlerAgentPlayerControlsActionTrigger_vtbl) == 0x68, "MovementHandlerAgentPlayerControlsActionTrigger vtable");

struct MovementHandlerAgentPlayerControlsActionTrigger : public MovementHandlerAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementHandlerAgentPlayerControlsActionTrigger(); // slot 000
    virtual void GetAgentType() override;               // slot 001  retail: sub_1407a56e0
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_1407a5790
    virtual void Activate() override;                   // slot 006  retail: sub_1407a57b0
    virtual void Deactivate() override;                 // slot 009  retail: sub_1407a5810

    // flat union member was: const MovementHandlerAgentPlayerControlsActionTrigger_vtbl* vtbl; // classhdr: vtable access

    uint32_t myHandle;                        // 20  std::uint32_t  // src: FO4_PDB +0x20 (old: unk20)
    unsigned char _pad_24[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementHandlerAgentPlayerControlsActionTrigger* Construct_1407a5680();           // sub_1407a5680
    SKD_METHOD void ResolveTargetActor();               // sub_1407a57b0
    SKD_METHOD unsigned long long RefreshStamp();       // sub_1407a5810
    SKD_METHOD MovementHandlerAgentPlayerControlsActionTrigger* DeletingDtor(unsigned int flags /* src: GUESS (medium) */); // sub_1407a58a0
    __declspec(noinline) void* GetAgentType_1407a56f0();          // sub_1407a56f0
};

static_assert(sizeof(MovementHandlerAgentPlayerControlsActionTrigger) == 0x28, "MovementHandlerAgentPlayerControlsActionTrigger layout");
static_assert(offsetof(MovementHandlerAgentPlayerControlsActionTrigger, _refCount) == 0x08, "MovementHandlerAgentPlayerControlsActionTrigger layout");
static_assert(offsetof(MovementHandlerAgentPlayerControlsActionTrigger, movementState) == 0x10, "MovementHandlerAgentPlayerControlsActionTrigger layout");
static_assert(offsetof(MovementHandlerAgentPlayerControlsActionTrigger, __vftable_IMovementHandlerAgent_) == 0x18, "MovementHandlerAgentPlayerControlsActionTrigger layout");
static_assert(offsetof(MovementHandlerAgentPlayerControlsActionTrigger, myHandle) == 0x20, "MovementHandlerAgentPlayerControlsActionTrigger layout");
