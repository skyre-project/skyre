// MovementHandlerAgentLargeDeltaIdle -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementHandlerAgentLargeDeltaIdle.cpp;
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

struct MovementControllerNPC;
struct MovementHandlerAgentLargeDeltaIdle;

struct PathingStreamLoadGame;  // classhdr: method type
struct MovementHandlerAgentLargeDeltaIdle_vtbl {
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
static_assert(sizeof(MovementHandlerAgentLargeDeltaIdle_vtbl) == 0x68, "MovementHandlerAgentLargeDeltaIdle vtable");

struct PathingStreamSaveGame;  // classhdr: method type
struct MovementHandlerAgentLargeDeltaIdle : public MovementHandlerAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementHandlerAgentLargeDeltaIdle(); // slot 000
    virtual void GetAgentType() override;               // slot 001  retail: sub_14122cf40
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_14122cff0
    virtual void RegisterWithController() override;     // slot 004  retail: sub_14122ced0
    virtual void Activate() override;                   // slot 006  retail: sub_14122cef0
    virtual SKD_METHOD void UnregisterWithController() override; // slot 00A  sub_14122cee0
    virtual void SaveGame() override;                   // slot 00B  retail: sub_14122d140
    virtual void LoadGame() override;                   // slot 00C  retail: sub_14122d160

    // flat union member was: const MovementHandlerAgentLargeDeltaIdle_vtbl* vtbl; // classhdr: vtable access

    MovementControllerNPC* movementControllerNPC; // 20  (run time: MovementControllerNPC)  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    uint32_t hasTriggeredIdle;                // 28  std::uint32_t  // src: GUESS (confidence: medium) (while 1, Exit flushes the controller's idle; saved and loaded with the agent)
    unsigned char _pad_2C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementHandlerAgentLargeDeltaIdle* Construct();           // sub_14122ce90
    SKD_METHOD void Exit();                             // sub_14122cef0
    SKD_METHOD void UpdateSmallDelta(void** srcRef /* src: GUESS (low) */);   // sub_14122d010
    SKD_METHOD unsigned int LoadGame(PathingStreamLoadGame* obj);           // sub_14122d160
    SKD_METHOD MovementHandlerAgentLargeDeltaIdle* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_14122d1c0
    SKD_METHOD void RegisterWithController_14122ced0(unsigned long long b); // sub_14122ced0
    SKD_METHOD uint64_t SaveGame_14122d140(PathingStreamSaveGame* writer /* src: GUESS (high) */); // sub_14122d140
};

static_assert(sizeof(MovementHandlerAgentLargeDeltaIdle) == 0x30, "MovementHandlerAgentLargeDeltaIdle layout");
static_assert(offsetof(MovementHandlerAgentLargeDeltaIdle, _refCount) == 0x08, "MovementHandlerAgentLargeDeltaIdle layout");
static_assert(offsetof(MovementHandlerAgentLargeDeltaIdle, movementState) == 0x10, "MovementHandlerAgentLargeDeltaIdle layout");
static_assert(offsetof(MovementHandlerAgentLargeDeltaIdle, __vftable_IMovementHandlerAgent_) == 0x18, "MovementHandlerAgentLargeDeltaIdle layout");
static_assert(offsetof(MovementHandlerAgentLargeDeltaIdle, movementControllerNPC) == 0x20, "MovementHandlerAgentLargeDeltaIdle layout");
static_assert(offsetof(MovementHandlerAgentLargeDeltaIdle, hasTriggeredIdle) == 0x28, "MovementHandlerAgentLargeDeltaIdle layout");
