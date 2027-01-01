// MovementHandlerAgentSprintActionTrigger -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementHandlerAgentSprintActionTrigger/MovementHandlerAgentSprintActionTrigger.cpp;
// keep it in step with the class file.
// REAL BASES: MovementHandlerAgent at 00, IMovementSetSprinting at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementHandlerAgent=0, IMovementSetSprinting=20
// inherit.py: was __vftable_IMovementSetSprinting_ -> the vtable pointer of base IMovementSetSprinting at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementHandlerAgent.h"
#include "types/IMovementSetSprinting.h"

struct IMovementControllerRegisterInterface;
struct MovementControllerNPC;
struct MovementHandlerAgentSprintActionTrigger;

struct BSPathingStreamSimpleBufferRead;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct MovementHandlerAgentSprintActionTrigger_vtbl {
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
static_assert(sizeof(MovementHandlerAgentSprintActionTrigger_vtbl) == 0x68, "MovementHandlerAgentSprintActionTrigger vtable");

struct MovementHandlerAgentSprintActionTrigger : public MovementHandlerAgent, public IMovementSetSprinting {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementHandlerAgentSprintActionTrigger(); // slot 000
    virtual void GetAgentType() override;               // slot 001  retail: sub_1407a5b10
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_1407a5bc0
    virtual void RegisterWithController() override;     // slot 004  retail: sub_1407a5be0
    virtual void Activate() override;                   // slot 006  retail: sub_1407a5cb0
    virtual void Init() override;                       // slot 007  retail: sub_1407a5c80
    virtual void UnregisterWithController() override;   // slot 00A  retail: sub_1407a5c30
    virtual void SaveGame() override;                   // slot 00B  retail: sub_1407a6120
    virtual void LoadGame() override;                   // slot 00C  retail: sub_1407a6170

    // flat union member was: const MovementHandlerAgentSprintActionTrigger_vtbl* vtbl; // classhdr: vtable access

    uint32_t myID;                            // 28  std::uint32_t  // src: FO4_PDB +0x28 (old: unk28)
    uint32_t actor;                           // 2C  std::uint32_t  // src: FO4_PDB +0x2C (old: refHandle)
    IMovementControllerRegisterInterface* registerInterface;  // 30  // src: FO4_PDB +0x30 (old: movementControllerNPC)
    uint32_t state;                           // 38  std::uint32_t  // src: FO4_PDB +0x38 (old: unk38)
    uint8_t wantSprinting;                    // 3C  std::uint8_t  // src: FO4_PDB +0x3C (old: unk3C)
    uint8_t crippled;                         // 3D  std::uint8_t  // src: FO4_PDB +0x3D (old: unk3D)
    unsigned char _pad_3E[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementHandlerAgentSprintActionTrigger* Construct_1407a5a70();           // sub_1407a5a70
    SKD_METHOD void Destruct_1407a5ac0();                         // sub_1407a5ac0
    SKD_METHOD long long RegisterWithController(MovementControllerNPC* arRegisterInterface /* name src: FO4_PDB */); // sub_1407a5be0
    SKD_METHOD void Reset();                            // sub_1407a5c30
    SKD_METHOD unsigned int Init(BSPathingStreamSimpleBufferRead* arInitStream /* name src: FO4_PDB */);                   // sub_1407a5c80
    SKD_METHOD TESForm* ResolveTriggerForm();           // sub_1407a5cb0
    SKD_METHOD void UpdateSmallDelta(void** targetRef /* src: GUESS (low) */); // sub_1407a5d00
    SKD_METHOD long long SaveGame(PathingStreamSaveGame* arStream /* name src: FO4_PDB */);         // sub_1407a6120
    SKD_METHOD __int64 LoadGame(PathingStreamLoadGame* objRef /* src: GUESS (medium) */);       // sub_1407a6170
    SKD_METHOD void DoSprintAction(bool sprinting /* src: GUESS (medium) */); // sub_1407a61e0
    SKD_METHOD MovementHandlerAgentSprintActionTrigger* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);        // sub_1407a6430
    __declspec(noinline) void* GetAgentType_1407a5b20();          // sub_1407a5b20
};

static_assert(sizeof(MovementHandlerAgentSprintActionTrigger) == 0x40, "MovementHandlerAgentSprintActionTrigger layout");
static_assert(offsetof(MovementHandlerAgentSprintActionTrigger, _refCount) == 0x08, "MovementHandlerAgentSprintActionTrigger layout");
static_assert(offsetof(MovementHandlerAgentSprintActionTrigger, movementState) == 0x10, "MovementHandlerAgentSprintActionTrigger layout");
static_assert(offsetof(MovementHandlerAgentSprintActionTrigger, __vftable_IMovementHandlerAgent_) == 0x18, "MovementHandlerAgentSprintActionTrigger layout");
// inherit.py: base IMovementSetSprinting at 0x20 (was offsetof(MovementHandlerAgentSprintActionTrigger, __vftable_IMovementSetSprinting_); `inherit.py verify` checks it)
static_assert(offsetof(MovementHandlerAgentSprintActionTrigger, myID) == 0x28, "MovementHandlerAgentSprintActionTrigger layout");
static_assert(offsetof(MovementHandlerAgentSprintActionTrigger, actor) == 0x2C, "MovementHandlerAgentSprintActionTrigger layout");
static_assert(offsetof(MovementHandlerAgentSprintActionTrigger, registerInterface) == 0x30, "MovementHandlerAgentSprintActionTrigger layout");
static_assert(offsetof(MovementHandlerAgentSprintActionTrigger, state) == 0x38, "MovementHandlerAgentSprintActionTrigger layout");
static_assert(offsetof(MovementHandlerAgentSprintActionTrigger, wantSprinting) == 0x3C, "MovementHandlerAgentSprintActionTrigger layout");
static_assert(offsetof(MovementHandlerAgentSprintActionTrigger, crippled) == 0x3D, "MovementHandlerAgentSprintActionTrigger layout");
