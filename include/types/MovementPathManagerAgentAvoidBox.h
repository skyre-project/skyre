// MovementPathManagerAgentAvoidBox -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementPathManagerAgentAvoidBox/MovementPathManagerAgentAvoidBox.cpp, src/game/ai/MovementPathManagerAgentAvoidBox/MovementPathManagerAgentAvoidBox_p2.cpp;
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

struct MovementControllerNPC;
struct PathingLockData;
struct MovementPathManagerAgentAvoidBox;

struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct MovementPathManagerAgentAvoidBox_vtbl {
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
static_assert(sizeof(MovementPathManagerAgentAvoidBox_vtbl) == 0x68, "MovementPathManagerAgentAvoidBox vtable");

struct MovementPathManagerAgentAvoidBox : public MovementPathManagerAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementPathManagerAgentAvoidBox(); // slot 000
    virtual void GetAgentType() override;               // slot 001  retail: sub_14122f670
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_14122f720
    virtual void RegisterWithController() override;     // slot 004  retail: sub_14122f5c0
    virtual void Activate() override;                   // slot 006  retail: sub_14122f5f0
    virtual SKD_METHOD void Deactivate() override;      // slot 009  sub_14122f650
    virtual void UnregisterWithController() override;   // slot 00A  retail: sub_14122f5d0
    virtual void SaveGame() override;                   // slot 00B  retail: sub_14122f9e0
    virtual void LoadGame() override;                   // slot 00C  retail: sub_14122fac0

    // flat union member was: const MovementPathManagerAgentAvoidBox_vtbl* vtbl; // classhdr: vtable access

    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    MovementControllerNPC* registerInterface;     // 28  (run time: MovementControllerNPC)  // src: FO4_PDB (confidence: medium) MovementPathManagerAgentAvoidBox::pRegisterInterface (old: movementControllerNPC)
    int32_t state;                            // 30  std::int32_t  // src: FO4_PDB +0x30 (old: unk30)
    float normalizedDeceleration;             // 34  // src: GUESS (confidence: medium) (turned into a speed rate that is used to compute stopping time and distance)
    float unk38;                              // 38
    float unk3C;                              // 3C
    float unk40;                              // 40
    unsigned char _pad_44[0x1C];
    uint8_t unk60[8];                         // 60  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    float boxHalfWidth;                       // 68  // src: GUESS (confidence: medium) (set to 0.8 of half the movement width of the actor)
    float unk6C;                              // 6C
    float targetHeading;                      // 70  // src: GUESS (confidence: medium) (set from the actor's z angle, then from the direction of the path ahead)
    unsigned char _pad_74[0x4];
    uint32_t unk78;                           // 78  std::uint32_t
    unsigned char _pad_7C[0x4];
    void* queryResultDoor;                    // 80  // src: GUESS (confidence: medium) (taken from the avoid box query result, checked for closed and sent to activate the door)
    uint32_t queryResultState;                // 88  std::uint32_t  // src: GUESS (confidence: medium) (1 means a result waits, set to -1 while Update copies it, then 0)
    unsigned char _pad_8C[0x4];
    clib::BSReadWriteLock lock;               // 90  BSReadWriteLock  // src: GUESS (confidence: high) +0x90 (old: unk90)
    void* lastDoor;                           // 98  // src: FO4_PDB +0x98 (old: unk98)
    PathingLockData* pathingLockData;         // A0  (run time: PathingLockData)  // src: GUESS (confidence: medium) +0xA0 (old: unkA0)
    uint8_t canActivateDoors;                 // A8  std::uint8_t  // src: GUESS (confidence: medium) (a closed blocking door is only activated when this saved flag is set)
    unsigned char _pad_A9[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementPathManagerAgentAvoidBox* Construct();           // sub_14122f370
    SKD_METHOD void Destruct();                         // sub_14122f430
    SKD_METHOD __int64 ReleaseLock();                   // sub_14122f5f0
    SKD_METHOD long long SetNewPath(void** agentPtr /* src: GUESS (medium) */);      // sub_14122f740
    SKD_METHOD void PathManagerUpdate(long long request /* src: GUESS (low) */, int* outResult /* src: GUESS (medium) */); // sub_14122f840
    SKD_METHOD void ClearPath();                        // sub_14122f8f0
    SKD_METHOD __int64 SaveGame(PathingStreamSaveGame* visitor /* src: GUESS (medium) */); // sub_14122f9e0
    SKD_METHOD void LoadGame(PathingStreamLoadGame* arStream /* name src: FO4_PDB */); // sub_14122fac0
    SKD_METHOD MovementPathManagerAgentAvoidBox* DeletingDtor(char deleteFlags /* src: GUESS (medium) */);       // sub_141230440
    SKD_METHOD unsigned Update();                       // sub_14122fb60
    SKD_METHOD void RegisterWithController_14122f5c0(unsigned long long b); // sub_14122f5c0
    static SKD_METHOD unsigned long long* GetSingleton(); // sub_14122f680
};

static_assert(sizeof(MovementPathManagerAgentAvoidBox) == 0xB0, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, _refCount) == 0x08, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, movementState) == 0x10, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, __vftable_IMovementPathManagerAgent_) == 0x18, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, unk20) == 0x20, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, registerInterface) == 0x28, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, state) == 0x30, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, normalizedDeceleration) == 0x34, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, unk38) == 0x38, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, unk3C) == 0x3C, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, unk40) == 0x40, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, unk60) == 0x60, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, boxHalfWidth) == 0x68, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, unk6C) == 0x6C, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, targetHeading) == 0x70, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, unk78) == 0x78, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, queryResultDoor) == 0x80, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, queryResultState) == 0x88, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, lock) == 0x90, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, lastDoor) == 0x98, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, pathingLockData) == 0xA0, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, canActivateDoors) == 0xA8, "MovementPathManagerAgentAvoidBox layout");
