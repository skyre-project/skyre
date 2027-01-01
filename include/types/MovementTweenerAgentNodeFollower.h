// MovementTweenerAgentNodeFollower -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementTweenerAgentNodeFollower/MovementTweenerAgentNodeFollower.cpp, src/game/ai/MovementTweenerAgentNodeFollower/MovementTweenerAgentNodeFollower_p2.cpp;
// keep it in step with the class file.
// REAL BASES: MovementTweenerAgent at 00, ITweenerNodeFollowerSetup at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementTweenerAgent=0, ITweenerNodeFollowerSetup=20
// inherit.py: was __vftable_ITweenerNodeFollowerSetup_ -> the vtable pointer of base ITweenerNodeFollowerSetup at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementTweenerAgent.h"
#include "types/ITweenerNodeFollowerSetup.h"

struct MovementTweenerAgentNodeFollower;

struct MovementTweenerAgentNodeFollower_vtbl {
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
static_assert(sizeof(MovementTweenerAgentNodeFollower_vtbl) == 0x68, "MovementTweenerAgentNodeFollower vtable");

struct MovementControllerAI;  // classhdr: method type
struct MovementTweenerAgentNodeFollower : public MovementTweenerAgent, public ITweenerNodeFollowerSetup {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementTweenerAgentNodeFollower(); // slot 000
    virtual void GetAgentType() override;               // slot 001  retail: sub_1407ab630
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_1407ab6e0
    virtual void RegisterWithController() override;     // slot 004  retail: sub_1407ab5c0
    virtual void Activate() override;                   // slot 006  retail: sub_1407ab530
    virtual void UnregisterWithController() override;   // slot 00A  retail: sub_1407ab5f0
    virtual void SaveGame() override;                   // slot 00B  retail: sub_1407ab960
    virtual void LoadGame() override;                   // slot 00C  retail: sub_1407ab970

    // flat union member was: const MovementTweenerAgentNodeFollower_vtbl* vtbl; // classhdr: vtable access

    void* registerInterface;                  // 28  // src: FO4_PDB +0x28 (old: unk28)
    uint32_t myID;                            // 30  std::uint32_t  // src: FO4_PDB +0x30 (old: unk30)
    uint32_t actor;                           // 34  std::uint32_t  // src: FO4_PDB +0x34 (old: unk34)
    void* nodeToFollow;                       // 38  // src: FO4_PDB +0x38 (old: unk38)
    uint8_t lock[8];                          // 40  std::uint8_t [0x8]  // src: FO4_PDB +0x40 (old: unk40)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) MovementTweenerAgentNodeFollower* Construct_1407ab410();           // sub_1407ab410
    SKD_METHOD __int64 ResolveFormReference();          // sub_1407ab530
    SKD_METHOD long long ReleaseHandler();              // sub_1407ab5f0
    SKD_METHOD __int64 SetFollowNode(__int64* aspNodeToFollow /* name src: FO4_PDB */);           // sub_1407ab8c0
    SKD_METHOD MovementTweenerAgentNodeFollower* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407aba10
    __declspec(noinline) void Destruct();                         // sub_1407ab480
    SKD_METHOD int64_t RegisterWithController_1407ab5c0(MovementControllerAI* registrar /* src: GUESS (high) */); // sub_1407ab5c0
    __declspec(noinline) char** GetAgentType_1407ab640();         // sub_1407ab640
    SKD_METHOD void Update(void* /*unused*/, float* out /* src: GUESS (high) position + 3x3 rotation */); // sub_1407ab700
};

static_assert(sizeof(MovementTweenerAgentNodeFollower) == 0x48, "MovementTweenerAgentNodeFollower layout");
static_assert(offsetof(MovementTweenerAgentNodeFollower, _refCount) == 0x08, "MovementTweenerAgentNodeFollower layout");
static_assert(offsetof(MovementTweenerAgentNodeFollower, movementState) == 0x10, "MovementTweenerAgentNodeFollower layout");
static_assert(offsetof(MovementTweenerAgentNodeFollower, __vftable_IMovementTweenerAgent_) == 0x18, "MovementTweenerAgentNodeFollower layout");
// inherit.py: base ITweenerNodeFollowerSetup at 0x20 (was offsetof(MovementTweenerAgentNodeFollower, __vftable_ITweenerNodeFollowerSetup_); `inherit.py verify` checks it)
static_assert(offsetof(MovementTweenerAgentNodeFollower, registerInterface) == 0x28, "MovementTweenerAgentNodeFollower layout");
static_assert(offsetof(MovementTweenerAgentNodeFollower, myID) == 0x30, "MovementTweenerAgentNodeFollower layout");
static_assert(offsetof(MovementTweenerAgentNodeFollower, actor) == 0x34, "MovementTweenerAgentNodeFollower layout");
static_assert(offsetof(MovementTweenerAgentNodeFollower, nodeToFollow) == 0x38, "MovementTweenerAgentNodeFollower layout");
static_assert(offsetof(MovementTweenerAgentNodeFollower, lock) == 0x40, "MovementTweenerAgentNodeFollower layout");
