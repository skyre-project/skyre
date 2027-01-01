// MovementHandlerAgentPlayerControls -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementHandlerAgentPlayerControls/MovementHandlerAgentPlayerControls.cpp;
// keep it in step with the class file.
// REAL BASES: MovementHandlerAgent at 00, IMovementSetPlayerControls at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementHandlerAgent=0, IMovementSetPlayerControls=20
// inherit.py: was __vftable_IMovementSetPlayerControls_ -> the vtable pointer of base IMovementSetPlayerControls at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementHandlerAgent.h"
#include "types/IMovementSetPlayerControls.h"

struct MovementControllerAI;
struct MovementHandlerAgentPlayerControls;
struct ControllerInputTimedBuffer;

struct BSPathingStreamSimpleBufferRead;  // classhdr: method type
struct Struct_1407a3fd0;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct MovementHandlerAgentPlayerControls_vtbl {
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
static_assert(sizeof(MovementHandlerAgentPlayerControls_vtbl) == 0x68, "MovementHandlerAgentPlayerControls vtable");

struct MovementHandlerAgentPlayerControls : public MovementHandlerAgent, public IMovementSetPlayerControls {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementHandlerAgentPlayerControls(); // slot 000
    virtual void GetAgentType() override;               // slot 001  retail: sub_1407a3f00
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_1407a3fb0
    virtual void RegisterWithController() override;     // slot 004  retail: sub_1407a3ca0
    virtual void Init() override;                       // slot 007  retail: sub_1407a3ec0
    virtual void UnregisterWithController() override;   // slot 00A  retail: sub_1407a3e70
    virtual void SaveGame() override;                   // slot 00B  retail: sub_1407a4900
    virtual void LoadGame() override;                   // slot 00C  retail: sub_1407a4950

    // flat union member was: const MovementHandlerAgentPlayerControls_vtbl* vtbl; // classhdr: vtable access

    MovementControllerAI* registerInterface;  // 28  (run time: MovementControllerAI)  // src: FO4_PDB +0x28 (old: movementControllerAI)
    uint8_t lock[8];                          // 30  std::uint8_t [0x8]  // src: FO4_PDB +0x30 (old: unk30)
    uint32_t inputType;                       // 38  std::uint32_t  // src: FO4_PDB +0x38 (old: unk38)
    unsigned char _pad_3C[0x4];
    ControllerInputTimedBuffer* inputHistory;  // 40  // src: GUESS (confidence: medium) (AddSample gets it)
    float controllerDampenTime;               // 48  // src: EXE +0x48 (old: unk48)
    uint8_t freezeDirectionOnLargeDelta;      // 4C  std::uint8_t  // src: EXE +0x4C (old: unk4C)
    unsigned char _pad_4D[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementHandlerAgentPlayerControls* Construct_1407a3b70();           // sub_1407a3b70
    SKD_METHOD long long Destruct_1407a3c00();                    // sub_1407a3c00
    SKD_METHOD void* RegisterWithController(MovementControllerAI* controller /* src: GUESS (high) */); // sub_1407a3ca0
    SKD_METHOD void Shutdown();                         // sub_1407a3e70
    SKD_METHOD long long Init(BSPathingStreamSimpleBufferRead* visitor /* src: GUESS (low) */);   // sub_1407a3ec0
    SKD_METHOD void UpdateSmallDelta(Struct_1407a3fd0* io /* src: GUESS (medium) */); // sub_1407a3fd0
    SKD_METHOD long long SaveGame(PathingStreamSaveGame* obj /* src: GUESS (low) */);            // sub_1407a4900
    SKD_METHOD void LoadGame(PathingStreamLoadGame* agent /* src: GUESS (low) */);      // sub_1407a4950
    __declspec(noinline) void SetFreezeDirectionOnLargeDelta(char flag /* src: GUESS (medium) */); // sub_1407a49b0
    __declspec(noinline) void SetInputType(int aeInputType /* name src: FO4_PDB */);   // sub_1407a4a10
    SKD_METHOD MovementHandlerAgentPlayerControls* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_1407a4d90
    __declspec(noinline) void* GetAgentType_1407a3f10();          // sub_1407a3f10
};

static_assert(sizeof(MovementHandlerAgentPlayerControls) == 0x50, "MovementHandlerAgentPlayerControls layout");
static_assert(offsetof(MovementHandlerAgentPlayerControls, _refCount) == 0x08, "MovementHandlerAgentPlayerControls layout");
static_assert(offsetof(MovementHandlerAgentPlayerControls, movementState) == 0x10, "MovementHandlerAgentPlayerControls layout");
static_assert(offsetof(MovementHandlerAgentPlayerControls, __vftable_IMovementHandlerAgent_) == 0x18, "MovementHandlerAgentPlayerControls layout");
// inherit.py: base IMovementSetPlayerControls at 0x20 (was offsetof(MovementHandlerAgentPlayerControls, __vftable_IMovementSetPlayerControls_); `inherit.py verify` checks it)
static_assert(offsetof(MovementHandlerAgentPlayerControls, registerInterface) == 0x28, "MovementHandlerAgentPlayerControls layout");
static_assert(offsetof(MovementHandlerAgentPlayerControls, lock) == 0x30, "MovementHandlerAgentPlayerControls layout");
static_assert(offsetof(MovementHandlerAgentPlayerControls, inputType) == 0x38, "MovementHandlerAgentPlayerControls layout");
static_assert(offsetof(MovementHandlerAgentPlayerControls, inputHistory) == 0x40, "MovementHandlerAgentPlayerControls layout");
static_assert(offsetof(MovementHandlerAgentPlayerControls, controllerDampenTime) == 0x48, "MovementHandlerAgentPlayerControls layout");
static_assert(offsetof(MovementHandlerAgentPlayerControls, freezeDirectionOnLargeDelta) == 0x4C, "MovementHandlerAgentPlayerControls layout");
