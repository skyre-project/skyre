// MovementPlannerArbiter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementPlannerArbiter/MovementPlannerArbiter.cpp, src/game/ai/MovementPlannerArbiter/MovementPlannerArbiter_p2.cpp, src/game/ai/MovementPlannerArbiter/MovementPlannerArbiter_p4.cpp;
// keep it in step with the class file.
// REAL BASES: MovementArbiter at 00, IMovementPlannerSetArbitration at 18 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementArbiter=0, IMovementPlannerSetArbitration=18
// inherit.py: was __vftable_IMovementPlannerSetArbitration_ -> the vtable pointer of base IMovementPlannerSetArbitration at 18
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementArbiter.h"
#include "types/IMovementPlannerSetArbitration.h"

struct MovementArbitrationMaxWeightParameters;
struct MovementArbitrationMaxWeightPoint;
struct MovementArbitrationVectorAdd;
struct MovementControllerNPC;
struct MovementPlannerArbiter;

struct MovementControllerAI;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct MovementPlannerArbiter_vtbl {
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
static_assert(sizeof(MovementPlannerArbiter_vtbl) == 0x90, "MovementPlannerArbiter vtable");

struct PathingStreamSaveGame;  // classhdr: method type
struct MovementPlannerArbiter : public MovementArbiter, public IMovementPlannerSetArbitration {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementPlannerArbiter();           // slot 000
    virtual void* GetPipelineStage() override;          // slot 001  retail: sub_1412249e0
    virtual void* GetArbiterType() override;            // slot 002  retail: sub_1412249f0
    virtual void GetArbiterSaveType() override;         // slot 003  retail: sub_141224aa0
    virtual void RegisterWithController() override;     // slot 004  retail: sub_141224bf0
    virtual void Activate() override;                   // slot 006  retail: sub_141224ac0
    virtual SKD_METHOD void Init() override;            // slot 007  sub_141224be0
    virtual void UpdateSmallDelta(void* a2) override;   // slot 008  retail: sub_141224c60
    virtual void UpdateLargeDelta(void* a2) override;   // slot 009  retail: sub_141224c80
    virtual void UnregisterWithController() override;   // slot 00C  retail: sub_141224c20
    virtual void SaveGame() override;                   // slot 00D  retail: sub_141225060
    virtual void LoadGame() override;                   // slot 00E  retail: sub_141225080
    virtual void AddAgent() override;                   // slot 00F  retail: sub_141224da0
    virtual bool RemoveAgent(void* a2) override;        // slot 010  retail: sub_141224e50
    virtual void RemoveAllAgents() override;            // slot 011  retail: sub_141224f20

    // flat union member was: const MovementPlannerArbiter_vtbl* vtbl;      // classhdr: vtable access

    float stateTimeSinceLastUnblockedTranslation; // 20  // src: FO4_PDB (confidence: high) MovementPlannerArbiter::State.fTimeSinceLastUnblockedTranslation (adds the frame time while obstacles modify the movement, else reset)
    uint8_t stateArbitrateResults;            // 24  std::uint8_t  // src: FO4_PDB (confidence: high) MovementPlannerArbiter::State.bArbitrateResults (the byte read first in LoadGame in both games)
    unsigned char _pad_25[0x3];
    int32_t myID;                             // 28  std::int32_t  // src: FO4_PDB +0x28 (old: unk28)
    unsigned char _pad_2C[0x4];
    clib::BSTArray<void> agentsA;             // 30  BSTArray<void>  // src: FO4_PDB +0x30 (old: unk30)
    MovementArbitrationVectorAdd* translationArbitrationScheme; // 48  (run time: MovementArbitrationVectorAdd)  // src: FO4_PDB (confidence: high) MovementPlannerArbiter::spTranslationArbitrationScheme (same place in a run of equal offsets; vector scheme type)
    MovementArbitrationMaxWeightPoint* angleArbitrationScheme;            // 50  (run time: MovementArbitrationMaxWeightPoint)  // src: FO4_PDB (confidence: high) MovementPlannerArbiter::spAngleArbitrationScheme (same place in a run of equal offsets; point scheme type)
    MovementArbitrationMaxWeightParameters* parametersArbitrationScheme;            // 58  (run time: MovementArbitrationMaxWeightParameters)  // src: FO4_PDB (confidence: high) MovementPlannerArbiter::spParametersArbitrationScheme (same place in a run of equal offsets; parameters scheme type)
    MovementControllerNPC* registerInterface; // 60  (run time: MovementControllerNPC)  // src: FO4_PDB +0x60 (old: movementControllerNPC)
    uint64_t dataTracker;                     // 68  std::uint64_t  // src: FO4_PDB +0x68 (old: unk68)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct_1412247c0();             // sub_1412247c0
    SKD_METHOD void InitArbitration();                  // sub_141224ac0
    SKD_METHOD int64_t RegisterWithController(MovementControllerAI* controller /* src: GUESS (medium) */); // sub_141224bf0
    SKD_METHOD void ReleaseMovementController();        // sub_141224c20
    SKD_METHOD void UpdateLargeDelta(char* ctx /* src: GUESS (low) */); // sub_141224c80
    SKD_METHOD bool AddAgent(void** objPtr /* src: GUESS (medium) */);         // sub_141224da0
    SKD_METHOD bool RemoveAgent(void** aspAgent /* name src: FO4_PDB */);            // sub_141224e50
    SKD_METHOD long long LoadGame(PathingStreamLoadGame* arStream /* name src: FO4_PDB */);             // sub_141225080
    SKD_METHOD void ModifyTranslationForObstacles(char* avoidState /* src: GUESS (low) */, float* request /* src: GUESS (low) */); // sub_141225d60
    SKD_METHOD MovementPlannerArbiter* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141226d10
    SKD_METHOD void Destruct();                         // sub_1412248c0
    SKD_METHOD MovementPlannerArbiter* Construct_1407a0490(); // sub_1407a0490
    SKD_METHOD int64_t SaveGame_141225060(PathingStreamSaveGame* pathingStreamSaveGame); // sub_141225060
    static SKD_METHOD long long CheckVelocityAgainstMovingSpheres(void* records__p, float* ray_origin /* src: GUESS (low) */, float* ray_dir /* src: GUESS (low) */, char require_min_dist /* src: GUESS (medium) */, float* out_dist /* src: GUESS (medium) */); // sub_1412250c0
    static __declspec(noinline) void* GetSingleton();             // sub_141224a00
};

static_assert(sizeof(MovementPlannerArbiter) == 0x70, "MovementPlannerArbiter layout");
static_assert(offsetof(MovementPlannerArbiter, _refCount) == 0x08, "MovementPlannerArbiter layout");
static_assert(offsetof(MovementPlannerArbiter, movementState) == 0x10, "MovementPlannerArbiter layout");
// inherit.py: base IMovementPlannerSetArbitration at 0x18 (was offsetof(MovementPlannerArbiter, __vftable_IMovementPlannerSetArbitration_); `inherit.py verify` checks it)
static_assert(offsetof(MovementPlannerArbiter, stateTimeSinceLastUnblockedTranslation) == 0x20, "MovementPlannerArbiter layout");
static_assert(offsetof(MovementPlannerArbiter, stateArbitrateResults) == 0x24, "MovementPlannerArbiter layout");
static_assert(offsetof(MovementPlannerArbiter, myID) == 0x28, "MovementPlannerArbiter layout");
static_assert(offsetof(MovementPlannerArbiter, agentsA) == 0x30, "MovementPlannerArbiter layout");
static_assert(offsetof(MovementPlannerArbiter, translationArbitrationScheme) == 0x48, "MovementPlannerArbiter layout");
static_assert(offsetof(MovementPlannerArbiter, angleArbitrationScheme) == 0x50, "MovementPlannerArbiter layout");
static_assert(offsetof(MovementPlannerArbiter, parametersArbitrationScheme) == 0x58, "MovementPlannerArbiter layout");
static_assert(offsetof(MovementPlannerArbiter, registerInterface) == 0x60, "MovementPlannerArbiter layout");
static_assert(offsetof(MovementPlannerArbiter, dataTracker) == 0x68, "MovementPlannerArbiter layout");
