// MovementStateTweener -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementStateTweener/MovementStateTweener.cpp, src/game/ai/MovementStateTweener/MovementStateTweener_p2.cpp, src/game/ai/MovementStateTweener/MovementStateTweener_p3.cpp;
// keep it in step with the class file.
// REAL BASES: MovementAgent at 00, IMovementState at 18 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementAgent=0, IMovementState=18
// inherit.py: was __vftable_IMovementState_ -> the vtable pointer of base IMovementState at 18
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementAgent.h"
#include "types/IMovementState.h"

struct IMovementControllerRegisterInterface;
struct MovementControllerNPC;
struct MovementStateTweener;

struct MovementStateTweener_vtbl {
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
static_assert(sizeof(MovementStateTweener_vtbl) == 0x68, "MovementStateTweener vtable");

struct MovementStateTweener : public MovementAgent, public IMovementState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementStateTweener();             // slot 000
    virtual void* GetAgentType() override;              // slot 001  retail: sub_141233260
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_141233310
    virtual IPipelineStageInterface* GetPipelineStageInterface(void* a2) override; // slot 003  retail: sub_141233330
    virtual void RegisterWithController(void* a2) override; // slot 004  retail: sub_141233340
    virtual void UnregisterWithController() override;   // slot 00A  retail: sub_141233390

    // flat union member was: const MovementStateTweener_vtbl* vtbl;        // classhdr: vtable access

    IMovementControllerRegisterInterface* registerInterface;  // 20  // src: FO4_PDB +0x20 (old: movementControllerNPC)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementStateTweener* Construct();           // sub_141233190
    SKD_METHOD void* RegisterWithController(void** obj /* src: GUESS (low) */); // sub_141233340
    SKD_METHOD void FinishTween();                        // sub_141233390
    SKD_METHOD void DoGetPathingLocation(char* out /* src: GUESS (low) */); // sub_141233400
    SKD_METHOD void DoGetLocation(float* out /* src: GUESS (high) */); // sub_141233460
    SKD_METHOD void DoGetEulerAngles(float* out /* src: GUESS (medium) */); // sub_1412336e0
    SKD_METHOD float GetTweenDistance();                // sub_141233870
    SKD_METHOD float GetAdjustedValue();                // sub_141233a40
    SKD_METHOD void DoGetMovementRotation(char* out /* src: GUESS (low) */); // sub_141233ae0
    SKD_METHOD MovementStateTweener* DeletingDtor(unsigned int freeFlags /* src: GUESS (high) */);       // sub_141233dc0
    SKD_METHOD void Destruct();                         // sub_1412331d0
    SKD_METHOD void DoGetRotationMatrix(void* target__p); // sub_1411d66a0
    SKD_METHOD void DoGetCurrentMaxSpeeds_141233bd0();  // sub_141233bd0
    SKD_METHOD void DoGetIdleThresholds_141233cd0();    // sub_141233cd0
    static __declspec(noinline) void* GetUntweenedStateName();    // sub_141233270
};

static_assert(sizeof(MovementStateTweener) == 0x28, "MovementStateTweener layout");
static_assert(offsetof(MovementStateTweener, _refCount) == 0x08, "MovementStateTweener layout");
static_assert(offsetof(MovementStateTweener, movementState) == 0x10, "MovementStateTweener layout");
// inherit.py: base IMovementState at 0x18 (was offsetof(MovementStateTweener, __vftable_IMovementState_); `inherit.py verify` checks it)
static_assert(offsetof(MovementStateTweener, registerInterface) == 0x20, "MovementStateTweener layout");
