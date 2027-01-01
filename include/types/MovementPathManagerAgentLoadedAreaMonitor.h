// MovementPathManagerAgentLoadedAreaMonitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementPathManagerAgentLoadedAreaMonitor/MovementPathManagerAgentLoadedAreaMonitor.cpp;
// keep it in step with the class file.
// REAL BASES: MovementPathManagerAgent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementPathManagerAgent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementPathManagerAgent.h"

struct MovementPathManagerAgentLoadedAreaMonitor;

struct Opaque_1412277d0_a2;  // classhdr: method type
struct MovementPathManagerAgentLoadedAreaMonitor_vtbl {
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
static_assert(sizeof(MovementPathManagerAgentLoadedAreaMonitor_vtbl) == 0x68, "MovementPathManagerAgentLoadedAreaMonitor vtable");

struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct MovementPathManagerAgentLoadedAreaMonitor : public MovementPathManagerAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementPathManagerAgentLoadedAreaMonitor(); // slot 000
    virtual void GetAgentType() override;               // slot 001  retail: sub_141227640
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_1412276f0
    virtual void Activate() override;                   // slot 006  retail: sub_141227610
    virtual void SaveGame() override;                   // slot 00B  retail: sub_141227a00
    virtual void LoadGame() override;                   // slot 00C  retail: sub_141227a20

    // flat union member was: const MovementPathManagerAgentLoadedAreaMonitor_vtbl* vtbl; // classhdr: vtable access

    int32_t myID;                             // 20  std::int32_t  // src: FO4_PDB (confidence: high) MovementPathManagerAgentLoadedAreaMonitor::MyID (Activate stores the movement state numeric ID in it in both games)
    unsigned char _pad_24[0x4];
    void* pathingSolution;                    // 28  // src: GUESS (confidence: medium) (reference to the path solution, written to the save as such)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementPathManagerAgentLoadedAreaMonitor* Construct();           // sub_141227560
    SKD_METHOD void Destruct();                         // sub_1412275a0
    SKD_METHOD int RefreshCachedState();                // sub_141227610
    SKD_METHOD void SetNewPath(long long aspRequest /* name src: FO4_PDB */ /* src: GUESS (low) */, long long* refSlot /* src: GUESS (medium) */); // sub_141227710
    SKD_METHOD long long AddRestrictionsForRepath(void** outPtr /* src: GUESS (low) */); // sub_141227770
    SKD_METHOD void PathManagerUpdate(Opaque_1412277d0_a2* a2, int* outClass /* src: GUESS (medium) */); // sub_1412277d0
    SKD_METHOD long long ClearPath();                   // sub_1412279b0
    SKD_METHOD MovementPathManagerAgentLoadedAreaMonitor* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_141227a70
    SKD_METHOD int64_t SaveGame_141227a00(PathingStreamSaveGame* writer /* src: GUESS (high) */); // sub_141227a00
    SKD_METHOD int64_t LoadGame_141227a20(PathingStreamLoadGame* reader /* src: GUESS (high) */); // sub_141227a20
    static __declspec(noinline) void* GetLoadedAreaName();        // sub_141227650
};

static_assert(sizeof(MovementPathManagerAgentLoadedAreaMonitor) == 0x30, "MovementPathManagerAgentLoadedAreaMonitor layout");
static_assert(offsetof(MovementPathManagerAgentLoadedAreaMonitor, _refCount) == 0x08, "MovementPathManagerAgentLoadedAreaMonitor layout");
static_assert(offsetof(MovementPathManagerAgentLoadedAreaMonitor, movementState) == 0x10, "MovementPathManagerAgentLoadedAreaMonitor layout");
static_assert(offsetof(MovementPathManagerAgentLoadedAreaMonitor, __vftable_IMovementPathManagerAgent_) == 0x18, "MovementPathManagerAgentLoadedAreaMonitor layout");
static_assert(offsetof(MovementPathManagerAgentLoadedAreaMonitor, myID) == 0x20, "MovementPathManagerAgentLoadedAreaMonitor layout");
static_assert(offsetof(MovementPathManagerAgentLoadedAreaMonitor, pathingSolution) == 0x28, "MovementPathManagerAgentLoadedAreaMonitor layout");
