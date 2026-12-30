// MovementTweenerAgentFixedDelta -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementTweenerAgentFixedDelta/MovementTweenerAgentFixedDelta.cpp, src/game/ai/MovementTweenerAgentFixedDelta/MovementTweenerAgentFixedDelta_p2.cpp;
// keep it in step with the class file.
// REAL BASES: MovementTweenerAgent at 00, IMovementSetCorrectionData at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementTweenerAgent=0, IMovementSetCorrectionData=20
// inherit.py: was __vftable_IMovementSetCorrectionData_ -> the vtable pointer of base IMovementSetCorrectionData at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementTweenerAgent.h"
#include "types/IMovementSetCorrectionData.h"

struct MovementControllerNPC;
struct MovementTweenerAgentFixedDelta;

struct PathingStreamSaveGame;  // classhdr: method type
struct Opaque_141222c40_stream__p;  // classhdr: method type
struct MovementTweenerAgentFixedDelta_vtbl {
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
static_assert(sizeof(MovementTweenerAgentFixedDelta_vtbl) == 0x68, "MovementTweenerAgentFixedDelta vtable");

struct MovementTweenerAgentFixedDelta : public MovementTweenerAgent, public IMovementSetCorrectionData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementTweenerAgentFixedDelta();   // slot 000
    virtual void GetAgentType() override;               // slot 001  retail: sub_141222340
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_1412223f0
    virtual void RegisterWithController() override;     // slot 004  retail: sub_1412222d0
    virtual void Activate() override;                   // slot 006  retail: sub_141222160
    virtual SKD_METHOD void Init() override;            // slot 007  sub_141222190
    virtual void UnregisterWithController() override;   // slot 00A  retail: sub_141222300
    virtual void SaveGame() override;                   // slot 00B  retail: sub_141222a20
    virtual void LoadGame() override;                   // slot 00C  retail: sub_141222c40

    // flat union member was: const MovementTweenerAgentFixedDelta_vtbl* vtbl; // classhdr: vtable access

    float unk28;                              // 28
    float unk2C;                              // 2C
    float unk30;                              // 30
    float unk34;                              // 34
    float unk38;                              // 38
    float unk3C;                              // 3C
    float unk40;                              // 40
    float unk44;                              // 44
    float unk48;                              // 48
    float unk4C;                              // 4C
    int32_t unk50;                            // 50  std::int32_t
    float unk54;                              // 54
    float unk58;                              // 58
    float unk5C;                              // 5C
    float unk60;                              // 60
    float unk64;                              // 64
    float unk68;                              // 68
    float unk6C;                              // 6C
    float unk70;                              // 70
    float unk74;                              // 74
    float unk78;                              // 78
    float unk7C;                              // 7C
    float unk80;                              // 80
    float unk84;                              // 84
    float unk88;                              // 88
    float unk8C;                              // 8C
    float endAngularVelocityX;                // 90  // src: GUESS (confidence: low) (last of three turn values the correction setter stores, used after blending)
    float endAngularVelocityY;                // 94  // src: GUESS (confidence: low) (last of three turn values the correction setter stores, used after blending)
    float endAngularVelocityZ;                // 98  // src: GUESS (confidence: low) (last of three turn values the correction setter stores, used after blending)
    float startTime;                          // 9C  // src: GUESS (confidence: low) (start time stored by the correction setter, blending begins there)
    float unkA0;                              // A0
    float endTime;                            // A4  // src: GUESS (confidence: low) (end time stored by the correction setter)
    MovementControllerNPC* registerInterface;     // A8  (run time: MovementControllerNPC)  // src: FO4_PDB (confidence: high) MovementTweenerAgentFixedDelta::pRegisterInterface (old: movementControllerNPC)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementTweenerAgentFixedDelta* Construct_141221f50();           // sub_141221f50
    SKD_METHOD int RefreshCachedValue();                // sub_141222160
    SKD_METHOD void ClearMovementController();          // sub_141222300
    SKD_METHOD long long SaveGame(PathingStreamSaveGame* stream /* src: GUESS (low) */);  // sub_141222a20
    SKD_METHOD void LoadGame(Opaque_141222c40_stream__p* stream__p); // sub_141222c40
    SKD_METHOD long long SetCorrectionData(MovementTweenerAgentFixedDelta* agent /* src: GUESS (medium) */);    // sub_141222ea0
    SKD_METHOD MovementTweenerAgentFixedDelta* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_141223300
    SKD_METHOD void Destruct();                         // sub_1412220d0
    SKD_METHOD unsigned Update(float* params /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */); // sub_141222410
    SKD_METHOD int64_t RegisterWithController_1412222d0(MovementControllerNPC* controller /* src: GUESS (medium) */); // sub_1412222d0
    static SKD_METHOD char** QClassAgentType();         // sub_141222350
};

static_assert(sizeof(MovementTweenerAgentFixedDelta) == 0xB0, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, _refCount) == 0x08, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, movementState) == 0x10, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, __vftable_IMovementTweenerAgent_) == 0x18, "MovementTweenerAgentFixedDelta layout");
// inherit.py: base IMovementSetCorrectionData at 0x20 (was offsetof(MovementTweenerAgentFixedDelta, __vftable_IMovementSetCorrectionData_); `inherit.py verify` checks it)
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk28) == 0x28, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk2C) == 0x2C, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk30) == 0x30, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk34) == 0x34, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk38) == 0x38, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk3C) == 0x3C, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk40) == 0x40, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk44) == 0x44, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk48) == 0x48, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk4C) == 0x4C, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk50) == 0x50, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk54) == 0x54, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk58) == 0x58, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk5C) == 0x5C, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk60) == 0x60, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk64) == 0x64, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk68) == 0x68, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk6C) == 0x6C, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk70) == 0x70, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk74) == 0x74, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk78) == 0x78, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk7C) == 0x7C, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk80) == 0x80, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk84) == 0x84, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk88) == 0x88, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk8C) == 0x8C, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, endAngularVelocityX) == 0x90, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, endAngularVelocityY) == 0x94, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, endAngularVelocityZ) == 0x98, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, startTime) == 0x9C, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unkA0) == 0xA0, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, endTime) == 0xA4, "MovementTweenerAgentFixedDelta layout");
static_assert(offsetof(MovementTweenerAgentFixedDelta, registerInterface) == 0xA8, "MovementTweenerAgentFixedDelta layout");
