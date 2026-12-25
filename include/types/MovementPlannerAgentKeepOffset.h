// MovementPlannerAgentKeepOffset -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementPlannerAgentKeepOffset/MovementPlannerAgentKeepOffset.cpp;
// keep it in step with the class file.
// REAL BASES: MovementPlannerAgent at 00, IMovementSetKeepOffsetFromActor at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementPlannerAgent=0, IMovementSetKeepOffsetFromActor=20
// inherit.py: was __vftable_IMovementSetKeepOffsetFromActor_ -> the vtable pointer of base IMovementSetKeepOffsetFromActor at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementPlannerAgent.h"
#include "types/IMovementSetKeepOffsetFromActor.h"

struct MovementPlannerAgentKeepOffset;

struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct MovementPlannerAgentKeepOffset_vtbl {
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
static_assert(sizeof(MovementPlannerAgentKeepOffset_vtbl) == 0x68, "MovementPlannerAgentKeepOffset vtable");

struct MovementControllerAI;  // classhdr: method type
struct MovementPlannerAgentKeepOffset : public MovementPlannerAgent, public IMovementSetKeepOffsetFromActor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementPlannerAgentKeepOffset();   // slot 000
    virtual void GetAgentType() override;               // slot 001  retail: sub_1407a8680
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_1407a8730
    virtual void RegisterWithController() override;     // slot 004  retail: sub_1407a8610
    virtual void UnregisterWithController() override;   // slot 00A  retail: sub_1407a8640
    virtual void SaveGame() override;                   // slot 00B  retail: sub_1407a8b90
    virtual void LoadGame() override;                   // slot 00C  retail: sub_1407a8c90

    // flat union member was: const MovementPlannerAgentKeepOffset_vtbl* vtbl; // classhdr: vtable access

    void* movementController;                 // 28  // src: GUESS (confidence: high) (set in RegisterWithController, used to unregister, cleared after)
    uint32_t dataLock;                        // 30  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: high) (read write lock built in the constructor, held while the update reads)
    unsigned char _pad_34[0x4];
    uint32_t targetHandle;                    // 38  std::uint32_t  // src: GUESS (confidence: high) (actor handle saved and loaded; the update places the agent beside it)
    float offsetX;                            // 3C  // src: GUESS (confidence: high) (first of the offset from the target, transformed by the target's transform)
    float offsetY;                            // 40  // src: GUESS (confidence: high) (second of the offset from the target, saved and loaded in order)
    float offsetZ;                            // 44  // src: GUESS (confidence: high) (third of the offset from the target, saved and loaded in order)
    float offsetAngleX;                       // 48  // src: GUESS (confidence: high) (first of the angles added to the actor's angles for the rotation)
    float offsetAngleY;                       // 4C  // src: GUESS (confidence: high) (second of the angles added to the actor's angles for the rotation)
    float offsetAngleZ;                       // 50  // src: GUESS (confidence: high) (third of the angles added to the actor's angles for the rotation)
    float catchUpRadius;                      // 54  // src: GUESS (confidence: high) (distance at which the update's movement reaches full strength)
    float followRadius;                       // 58  // src: GUESS (confidence: high) (distance within which the update stops moving toward the place)
    unsigned char _pad_5C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementPlannerAgentKeepOffset* Construct_1407a84d0();           // sub_1407a84d0
    SKD_METHOD void Destruct_1407a8590();                         // sub_1407a8590
    SKD_METHOD void Shutdown();                         // sub_1407a8640
    SKD_METHOD long long SaveGame(PathingStreamSaveGame* target /* src: GUESS (low) */);  // sub_1407a8b90
    SKD_METHOD long long LoadGame(PathingStreamLoadGame* reader /* src: GUESS (low) (archive passed to vfuncs 0x60 and 0x08) */); // sub_1407a8c90
    SKD_METHOD MovementPlannerAgentKeepOffset* DeletingDtor(char deleteFlags /* src: GUESS (medium) */);       // sub_1407a8de0
    SKD_METHOD int64_t RegisterWithController_1407a8610(MovementControllerAI* a2); // sub_1407a8610
    SKD_METHOD void* GetAgentType_1407a8690();          // sub_1407a8690
};

static_assert(sizeof(MovementPlannerAgentKeepOffset) == 0x60, "MovementPlannerAgentKeepOffset layout");
static_assert(offsetof(MovementPlannerAgentKeepOffset, _refCount) == 0x08, "MovementPlannerAgentKeepOffset layout");
static_assert(offsetof(MovementPlannerAgentKeepOffset, movementState) == 0x10, "MovementPlannerAgentKeepOffset layout");
static_assert(offsetof(MovementPlannerAgentKeepOffset, __vftable_IMovementPlannerAgent_) == 0x18, "MovementPlannerAgentKeepOffset layout");
// inherit.py: base IMovementSetKeepOffsetFromActor at 0x20 (was offsetof(MovementPlannerAgentKeepOffset, __vftable_IMovementSetKeepOffsetFromActor_); `inherit.py verify` checks it)
static_assert(offsetof(MovementPlannerAgentKeepOffset, movementController) == 0x28, "MovementPlannerAgentKeepOffset layout");
static_assert(offsetof(MovementPlannerAgentKeepOffset, dataLock) == 0x30, "MovementPlannerAgentKeepOffset layout");
static_assert(offsetof(MovementPlannerAgentKeepOffset, targetHandle) == 0x38, "MovementPlannerAgentKeepOffset layout");
static_assert(offsetof(MovementPlannerAgentKeepOffset, offsetX) == 0x3C, "MovementPlannerAgentKeepOffset layout");
static_assert(offsetof(MovementPlannerAgentKeepOffset, offsetY) == 0x40, "MovementPlannerAgentKeepOffset layout");
static_assert(offsetof(MovementPlannerAgentKeepOffset, offsetZ) == 0x44, "MovementPlannerAgentKeepOffset layout");
static_assert(offsetof(MovementPlannerAgentKeepOffset, offsetAngleX) == 0x48, "MovementPlannerAgentKeepOffset layout");
static_assert(offsetof(MovementPlannerAgentKeepOffset, offsetAngleY) == 0x4C, "MovementPlannerAgentKeepOffset layout");
static_assert(offsetof(MovementPlannerAgentKeepOffset, offsetAngleZ) == 0x50, "MovementPlannerAgentKeepOffset layout");
static_assert(offsetof(MovementPlannerAgentKeepOffset, catchUpRadius) == 0x54, "MovementPlannerAgentKeepOffset layout");
static_assert(offsetof(MovementPlannerAgentKeepOffset, followRadius) == 0x58, "MovementPlannerAgentKeepOffset layout");
