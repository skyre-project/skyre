// MovementHandlerAgentStairsHelper -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementHandlerAgentStairsHelper.cpp;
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

struct Character;
struct MovementHandlerAgentStairsHelper;

struct TESForm;  // classhdr: method type
struct MovementHandlerAgentStairsHelper_vtbl {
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
static_assert(sizeof(MovementHandlerAgentStairsHelper_vtbl) == 0x68, "MovementHandlerAgentStairsHelper vtable");

struct MovementHandlerAgentStairsHelper : public MovementHandlerAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementHandlerAgentStairsHelper(); // slot 000
    virtual void GetAgentType() override;               // slot 001  retail: sub_1407a6670
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_1407a6720
    virtual void RegisterWithController() override;     // slot 004  retail: sub_1407a6740
    virtual void Activate() override;                   // slot 006  retail: sub_1407a6760
    virtual void UnregisterWithController() override;   // slot 00A  retail: sub_1407a6750

    // flat union member was: const MovementHandlerAgentStairsHelper_vtbl* vtbl; // classhdr: vtable access

    Character* actor;                         // 20  (run time: Character)  // src: FO4_PDB +0x20 (old: character)
    unsigned char _pad_28[0x8];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementHandlerAgentStairsHelper* Construct_1407a6610();           // sub_1407a6610
    SKD_METHOD TESForm* ResolveAgentCharacter();        // sub_1407a6760
    SKD_METHOD void UpdateSmallDelta(void** arUpdateData /* name src: FO4_PDB */);          // sub_1407a67b0
    SKD_METHOD MovementHandlerAgentStairsHelper* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407a68e0
    __declspec(noinline) void* GetAgentType_1407a6680();          // sub_1407a6680
};

static_assert(sizeof(MovementHandlerAgentStairsHelper) == 0x30, "MovementHandlerAgentStairsHelper layout");
static_assert(offsetof(MovementHandlerAgentStairsHelper, _refCount) == 0x08, "MovementHandlerAgentStairsHelper layout");
static_assert(offsetof(MovementHandlerAgentStairsHelper, movementState) == 0x10, "MovementHandlerAgentStairsHelper layout");
static_assert(offsetof(MovementHandlerAgentStairsHelper, __vftable_IMovementHandlerAgent_) == 0x18, "MovementHandlerAgentStairsHelper layout");
static_assert(offsetof(MovementHandlerAgentStairsHelper, actor) == 0x20, "MovementHandlerAgentStairsHelper layout");
