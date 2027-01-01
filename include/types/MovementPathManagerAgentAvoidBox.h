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

struct BSPathingDoor;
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

    uint32_t operationId;                     // 20  std::uint32_t  // src: GUESS (confidence: medium) (identifies the operation added to and removed from the box manager)
    unsigned char _pad_24[0x4];
    MovementControllerNPC* registerInterface;     // 28  (run time: MovementControllerNPC)  // src: FO4_PDB (confidence: medium) MovementPathManagerAgentAvoidBox::pRegisterInterface (old: movementControllerNPC)
    int32_t state;                            // 30  std::int32_t  // src: FO4_PDB +0x30 (old: unk30)
    float normalizedDeceleration;             // 34  // src: FO4_PDB (confidence: high) MovementPathManagerAgentAvoidBox::fNormalizedDeceleration (second value in matched LoadGame, after the state)
    float avoidBoxQueryLocationX;             // 38  // src: GUESS (confidence: medium) (start of the query location, stands before its other two components)
    float avoidBoxQueryLocationY;             // 3C  // src: FO4_PDB (confidence: medium) MovementPathManagerAgentAvoidBox::AvoidBoxQuery.Location.Location.y (second float of the location at the start of the query)
    float avoidBoxQueryLocationZ;             // 40  // src: FO4_PDB (confidence: medium) MovementPathManagerAgentAvoidBox::AvoidBoxQuery.Location.Location.z (third float of the location at the start of the query)
    unsigned char _pad_44[0x1C];
    uint8_t unk60[8];                         // 60  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    float avoidBoxQueryRadius;                // 68  // src: FO4_PDB (confidence: high) MovementPathManagerAgentAvoidBox::AvoidBoxQuery.fRadius (Update sets it to 0.8 of half the movement width in both games)
    float avoidBoxQueryHeightOffset;          // 6C  // src: FO4_PDB (confidence: high) MovementPathManagerAgentAvoidBox::AvoidBoxQuery.fHeightOffset (Update sets it to a quarter of the movement height in both games)
    float avoidBoxQueryZAngle;                // 70  // src: FO4_PDB (confidence: high) MovementPathManagerAgentAvoidBox::AvoidBoxQuery.fZAngle (set from the actor angle or path direction in Update in both games)
    unsigned char _pad_74[0x4];
    uint32_t avoidBoxResultSignal;            // 78  std::uint32_t  // src: GUESS (confidence: medium) (signal through which the box manager returns the result)
    unsigned char _pad_7C[0x4];
    BSPathingDoor* avoidBoxResultDoor;        // 80  // src: FO4_PDB (confidence: high) MovementPathManagerAgentAvoidBox::AvoidBoxResult.Value.spDoor (door pointer copied out of the query result in Update in both games)  // type src: FO4_PDB
    uint32_t avoidBoxResultState;             // 88  std::uint32_t  // src: FO4_PDB (confidence: high) MovementPathManagerAgentAvoidBox::AvoidBoxResult.eState (swapped from 1 to -1 and back to 0 around the result copy in both)
    unsigned char _pad_8C[0x4];
    clib::BSReadWriteLock lock;               // 90  BSReadWriteLock  // src: FO4_PDB (confidence: high) MovementPathManagerAgentAvoidBox::Lock (read write lock built right after the query result in both constructors)
    void* lastDoor;                           // 98  // src: FO4_PDB +0x98 (old: unk98)
    PathingLockData* lockData;                // A0  (run time: PathingLockData)  // src: FO4_PDB (confidence: high) MovementPathManagerAgentAvoidBox::spLockData (lock data read and written with its type in LoadGame and SaveGame)
    uint8_t canOpenDoors;                     // A8  std::uint8_t  // src: FO4_PDB (confidence: high) MovementPathManagerAgentAvoidBox::bCanOpenDoors (saved flag tested with a closed door before activating it in both)
    unsigned char _pad_A9[0x7];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) MovementPathManagerAgentAvoidBox* Construct();           // sub_14122f370
    SKD_METHOD void Destruct();                         // sub_14122f430
    SKD_METHOD __int64 ReleaseLock();                   // sub_14122f5f0
    SKD_METHOD long long SetNewPath(void** agentPtr /* src: GUESS (medium) */);      // sub_14122f740
    SKD_METHOD void PathManagerUpdate(long long request /* src: GUESS (low) */, int* outResult /* src: GUESS (medium) */); // sub_14122f840
    SKD_METHOD void ClearPath();                        // sub_14122f8f0
    SKD_METHOD __int64 SaveGame(PathingStreamSaveGame* visitor /* src: GUESS (medium) */); // sub_14122f9e0
    SKD_METHOD void LoadGame(PathingStreamLoadGame* arStream /* name src: FO4_PDB */); // sub_14122fac0
    SKD_METHOD MovementPathManagerAgentAvoidBox* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_141230440
    SKD_METHOD unsigned Update();                       // sub_14122fb60
    SKD_METHOD void RegisterWithController_14122f5c0(unsigned long long b); // sub_14122f5c0
    static __declspec(noinline) unsigned long long* GetSingleton(); // sub_14122f680
};

static_assert(sizeof(MovementPathManagerAgentAvoidBox) == 0xB0, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, _refCount) == 0x08, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, movementState) == 0x10, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, __vftable_IMovementPathManagerAgent_) == 0x18, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, operationId) == 0x20, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, registerInterface) == 0x28, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, state) == 0x30, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, normalizedDeceleration) == 0x34, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, avoidBoxQueryLocationX) == 0x38, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, avoidBoxQueryLocationY) == 0x3C, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, avoidBoxQueryLocationZ) == 0x40, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, unk60) == 0x60, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, avoidBoxQueryRadius) == 0x68, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, avoidBoxQueryHeightOffset) == 0x6C, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, avoidBoxQueryZAngle) == 0x70, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, avoidBoxResultSignal) == 0x78, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, avoidBoxResultDoor) == 0x80, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, avoidBoxResultState) == 0x88, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, lock) == 0x90, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, lastDoor) == 0x98, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, lockData) == 0xA0, "MovementPathManagerAgentAvoidBox layout");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, canOpenDoors) == 0xA8, "MovementPathManagerAgentAvoidBox layout");
