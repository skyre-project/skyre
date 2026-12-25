// MovementPostUpdateArbiter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementPostUpdateArbiter/MovementPostUpdateArbiter.cpp, src/game/ai/MovementPostUpdateArbiter/MovementPostUpdateArbiter_p2.cpp;
// keep it in step with the class file.
// REAL BASES: MovementArbiter at 00, IMovementQueryDeltas at 18 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementArbiter=0, IMovementQueryDeltas=18
// inherit.py: was __vftable_IMovementQueryDeltas_ -> the vtable pointer of base IMovementQueryDeltas at 18
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementArbiter.h"
#include "types/IMovementQueryDeltas.h"

struct MovementControllerNPC;
struct MovementPostUpdateArbiter;

struct MovementControllerAI;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct MovementPostUpdateArbiter_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetPipelineStage;  // src: FO4_PDB
    /* 002 */ void* GetArbiterType;  // src: FO4_PDB
    /* 003 */ void* GetArbiterSaveType;  // src: LE_MAP
    /* 004 */ void* RegisterWithController;  // src: LE_MAP
    /* 005 */ void* GetDebugRenderingInterface;  // src: LE_MAP
    /* 006 */ void* Activate;  // src: LE_MAP
    /* 007 */ void* Init;  // src: LE_MAP
    /* 008 */ void* UpdateSmallDelta;  // src: FO4_PDB
    /* 009 */ void* UpdateLargeDelta;  // src: FO4_PDB
    /* 00A */ void* Kill;  // src: LE_MAP
    /* 00B */ void* Deactivate;  // src: LE_MAP
    /* 00C */ void* UnregisterWithController;  // src: LE_MAP
    /* 00D */ void* SaveGame;  // src: LE_MAP
    /* 00E */ void* LoadGame;  // src: LE_MAP
    /* 00F */ void* AddAgent;  // src: LE_MAP
    /* 010 */ void* RemoveAgent;  // src: FO4_PDB
    /* 011 */ void* RemoveAllAgents;  // src: LE_MAP
};
static_assert(sizeof(MovementPostUpdateArbiter_vtbl) == 0x90, "MovementPostUpdateArbiter vtable");

struct MovementPostUpdateArbiter : public MovementArbiter, public IMovementQueryDeltas {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementPostUpdateArbiter();        // slot 000
    virtual void* GetPipelineStage() override;          // slot 001  retail: sub_14121b950
    virtual void* GetArbiterType() override;            // slot 002  retail: sub_14121b960
    virtual void GetArbiterSaveType() override;         // slot 003  retail: sub_14121ba10
    virtual void RegisterWithController() override;     // slot 004  retail: sub_14121ba30
    virtual void Init() override;                       // slot 007  retail: sub_14121baa0
    virtual void UpdateSmallDelta(void* a2) override;   // slot 008  retail: sub_14121bae0
    virtual void UpdateLargeDelta(void* a2) override;   // slot 009  retail: sub_14121bb70
    virtual void UnregisterWithController() override;   // slot 00C  retail: sub_14121ba60
    virtual void SaveGame() override;                   // slot 00D  retail: sub_14121bc10
    virtual void LoadGame() override;                   // slot 00E  retail: sub_14121bd00

    // flat union member was: const MovementPostUpdateArbiter_vtbl* vtbl;   // classhdr: vtable access

    float unk20;                              // 20
    float unk24;                              // 24
    float unk28;                              // 28
    float unk2C;                              // 2C
    float unk30;                              // 30
    float unk34;                              // 34
    float unk38;                              // 38
    float unk3C;                              // 3C
    float unk40;                              // 40
    float unk44;                              // 44
    float angleX;                             // 48  // src: GUESS (confidence: high) (filled by DoGetEulerAngles; current rotation used by GetPredictedLocation)
    float angleY;                             // 4C  // src: GUESS (confidence: high) (filled by DoGetEulerAngles; current rotation used by GetPredictedLocation)
    float angleZ;                             // 50  // src: GUESS (confidence: high) (filled by DoGetEulerAngles; current rotation used by GetPredictedLocation)
    float updateDeltaTime;                    // 54  // src: GUESS (confidence: medium) (per-update value that scales speed into the predicted offset)
    MovementControllerNPC* registerInterface;     // 58  (run time: MovementControllerNPC)  // src: FO4_PDB (confidence: medium) MovementPostUpdateArbiter::pRegisterInterface (old: movementControllerNPC)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementPostUpdateArbiter* Construct();           // sub_14121b7a0
    SKD_METHOD int64_t RegisterWithController(MovementControllerAI* controller /* src: GUESS (medium) */); // sub_14121ba30
    SKD_METHOD void ClearMovementController();            // sub_14121ba60
    SKD_METHOD long long ProcessPostUpdate();           // sub_14121baa0
    SKD_METHOD unsigned int UpdateSmallDelta(unsigned int* arUpdateData /* name src: FO4_PDB */); // sub_14121bae0
    SKD_METHOD unsigned int UpdateLargeDelta(unsigned int* arUpdateData /* name src: FO4_PDB */); // sub_14121bb70
    SKD_METHOD __int64 SaveGame(PathingStreamSaveGame* arStream /* name src: FO4_PDB */); // sub_14121bc10
    SKD_METHOD void LoadGame(PathingStreamLoadGame* arStream /* name src: FO4_PDB */);  // sub_14121bd00
    SKD_METHOD void GetPredictedLocation(float* dst /* src: GUESS (low) */); // sub_14121be20
    SKD_METHOD MovementPostUpdateArbiter* DeletingDtor(char freeSelf /* src: GUESS (medium) */);       // sub_14121c1c0
    SKD_METHOD void Destruct();                         // sub_14121b8d0
    static SKD_METHOD void* GetArbiterType_14121b970(); // sub_14121b970
};

static_assert(sizeof(MovementPostUpdateArbiter) == 0x60, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, _refCount) == 0x08, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, movementState) == 0x10, "MovementPostUpdateArbiter layout");
// inherit.py: base IMovementQueryDeltas at 0x18 (was offsetof(MovementPostUpdateArbiter, __vftable_IMovementQueryDeltas_); `inherit.py verify` checks it)
static_assert(offsetof(MovementPostUpdateArbiter, unk20) == 0x20, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, unk24) == 0x24, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, unk28) == 0x28, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, unk2C) == 0x2C, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, unk30) == 0x30, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, unk34) == 0x34, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, unk38) == 0x38, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, unk3C) == 0x3C, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, unk40) == 0x40, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, unk44) == 0x44, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, angleX) == 0x48, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, angleY) == 0x4C, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, angleZ) == 0x50, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, updateDeltaTime) == 0x54, "MovementPostUpdateArbiter layout");
static_assert(offsetof(MovementPostUpdateArbiter, registerInterface) == 0x58, "MovementPostUpdateArbiter layout");
