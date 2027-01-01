// MovementPlannerAgentNavmeshBounds -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementPlannerAgentNavmeshBounds/MovementPlannerAgentNavmeshBounds.cpp, src/game/ai/MovementPlannerAgentNavmeshBounds/MovementPlannerAgentNavmeshBounds_p2.cpp;
// keep it in step with the class file.
// REAL BASES: MovementAgent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementAgent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementAgent.h"

struct MovementControllerNPC;
struct Struct_14122d340;
struct MovementPlannerAgentNavmeshBounds;

struct Opaque_14122d770_arg2;  // classhdr: method type
struct Struct_14122d770;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct Opaque_14122de40_src__p;  // classhdr: method type
struct MovementPlannerAgentNavmeshBounds_vtbl {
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
static_assert(sizeof(MovementPlannerAgentNavmeshBounds_vtbl) == 0x68, "MovementPlannerAgentNavmeshBounds vtable");

struct MovementPlannerAgentNavmeshBounds : public MovementAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementPlannerAgentNavmeshBounds(); // slot 000
    virtual void* GetAgentType() override;              // slot 001  retail: sub_14122d660
    virtual void GetAgentSaveType() override;           // slot 002  retail: sub_14122d710
    virtual IPipelineStageInterface* GetPipelineStageInterface(void* a2) override; // slot 003  retail: sub_14122d5c0
    virtual void RegisterWithController(void* a2) override; // slot 004  retail: sub_14122d600
    virtual void Activate() override;                   // slot 006  retail: sub_14122d630
    virtual void UnregisterWithController() override;   // slot 00A  retail: sub_14122d610
    virtual void SaveGame() override;                   // slot 00B  retail: sub_14122dcf0
    virtual void LoadGame(BSPathingStreamRead* a2) override; // slot 00C  retail: sub_14122ddb0

    // flat union member was: const MovementPlannerAgentNavmeshBounds_vtbl* vtbl; // classhdr: vtable access

    void* __vftable_IMovementPlannerAgent_;   // 18
    void* __vftable_IMovementPathManagerAgent_; // 20
    int32_t myID;                             // 28  std::int32_t  // src: FO4_PDB +0x28 (old: unk28)
    unsigned char _pad_2C[0x4];
    MovementControllerNPC* registerInterface;     // 30  (run time: MovementControllerNPC)  // src: FO4_PDB (confidence: medium) MovementPlannerAgentNavmeshBounds::pRegisterInterface (old: movementControllerNPC)
    uint8_t lock[8];                          // 38  std::uint8_t [0x8]  // src: FO4_PDB +0x38 (old: unk38)
    uint32_t state;                           // 40  std::uint32_t  // src: FO4_PDB +0x40 (old: unk40)
    float normalizedDeceleration;             // 44  // src: FO4_PDB +0x44 (old: unk44)
    float timeSinceLastRequest;               // 48  // src: FO4_PDB +0x48 (old: unk48)
    unsigned char _pad_4C[0x4];
    Struct_14122d340* pendingObstacles;       // 50  (retail code: Struct_14122d340)  // src: FO4_PDB +0x50 (old: unk50)
    int32_t boundPolygonCapacity;             // 58  std::int32_t  // src: GUESS (confidence: medium) (small array capacity, sign tells inline or heap polygons)
    unsigned char _pad_5C[0x4];
    void* boundPolygons;                      // 60  // src: GUESS (confidence: medium) (inline or heap array of 0xA8-byte polygons that CheckVelocity tests rays on)
    unsigned char _pad_68[0x240];
    uint32_t obstaclePolygonCount;            // 2A8  std::uint32_t  // src: GUESS (confidence: medium) (number of obstacle polygons destroyed and then taken over by Adopt)
    unsigned char _pad_2AC[0x34];
    int unk2E0;                         // 2E0
    unsigned char _pad_2E4[0xC];
    float unk2F0;                       // 2F0
    unsigned char _pad_2F4[0xC];
    uint32_t currentObstaclesSize;            // 300  std::uint32_t  // src: FO4_PDB (confidence: high) MovementPlannerAgentNavmeshBounds::CurrentObstacles.iSize (obstacle count tested by CheckVelocity in both games)
    unsigned char _pad_304[0x4];
    void* path;                               // 308  // src: FO4_PDB +0x308 (old: unk308)
    int32_t normalizedPathSpeed;              // 310  std::int32_t  // src: FO4_PDB +0x310 (old: unk310)
    unsigned char _pad_314[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementPlannerAgentNavmeshBounds* Construct();           // sub_14122d340
    SKD_METHOD void Destruct();                         // sub_14122d4c0
    SKD_METHOD void* GetPipelineStageInterface(const uint64_t* interfaceId /* src: GUESS (medium) */); // sub_14122d5c0
    SKD_METHOD int CacheSubObjectValue();               // sub_14122d630
    SKD_METHOD char UpdateSmallDelta(Opaque_14122d770_arg2* arg2 /* src: GUESS (low) */, Struct_14122d770* output /* src: GUESS (low) */);   // sub_14122d770
    SKD_METHOD void SetNewPath(void** aspRequest /* name src: FO4_PDB */ /* src: GUESS (low) */, volatile long** aspSolution /* name src: FO4_PDB */ /* src: GUESS (medium) */);     // sub_14122d8d0
    SKD_METHOD void PathManagerUpdate(float* dt /* src: GUESS (medium) */, int* result /* src: GUESS (medium) */); // sub_14122d980
    SKD_METHOD void ClearPath();                        // sub_14122dc90
    SKD_METHOD __int64 SaveGame(PathingStreamSaveGame* visitor /* src: GUESS (low) */); // sub_14122dcf0
    SKD_METHOD __int64 LoadGame(PathingStreamLoadGame* obj); // sub_14122ddb0
    SKD_METHOD MovementPlannerAgentNavmeshBounds* Destruct_14122eca0(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_14122eca0
    SKD_METHOD char RequestObstacleSet(Opaque_14122de40_src__p* src__p, float value /* src: GUESS (low) */); // sub_14122de40
    SKD_METHOD bool CheckVelocity(float* start /* src: GUESS (medium) */, float* velocity /* src: GUESS (medium) */, void* a4, float clearance /* src: GUESS (medium) */, float maxDistance /* src: GUESS (medium) */);              // sub_14122df60
    SKD_METHOD int TestSegmentAgainstBoundsEdges(float* inA /* src: GUESS (low) */, float* inB /* src: GUESS (low) */); // sub_14122eb80
    SKD_METHOD void RegisterWithController_14122d600(unsigned long long b); // sub_14122d600
    SKD_METHOD bool CheckPathAgainstPolygon(float* pos /* src: GUESS (medium) */, float radius /* src: GUESS (low) */, void* out__p); // sub_14122e3c0
    static __declspec(noinline) void* GetName();                  // sub_14122d670
};

static_assert(sizeof(MovementPlannerAgentNavmeshBounds) == 0x318, "MovementPlannerAgentNavmeshBounds layout");
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, _refCount) == 0x08, "MovementPlannerAgentNavmeshBounds layout");
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, movementState) == 0x10, "MovementPlannerAgentNavmeshBounds layout");
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, __vftable_IMovementPlannerAgent_) == 0x18, "MovementPlannerAgentNavmeshBounds layout");
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, __vftable_IMovementPathManagerAgent_) == 0x20, "MovementPlannerAgentNavmeshBounds layout");
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, myID) == 0x28, "MovementPlannerAgentNavmeshBounds layout");
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, registerInterface) == 0x30, "MovementPlannerAgentNavmeshBounds layout");
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, lock) == 0x38, "MovementPlannerAgentNavmeshBounds layout");
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, state) == 0x40, "MovementPlannerAgentNavmeshBounds layout");
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, normalizedDeceleration) == 0x44, "MovementPlannerAgentNavmeshBounds layout");
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, timeSinceLastRequest) == 0x48, "MovementPlannerAgentNavmeshBounds layout");
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, pendingObstacles) == 0x50, "MovementPlannerAgentNavmeshBounds layout");
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, boundPolygonCapacity) == 0x58, "MovementPlannerAgentNavmeshBounds layout");
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, boundPolygons) == 0x60, "MovementPlannerAgentNavmeshBounds layout");
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, obstaclePolygonCount) == 0x2A8, "MovementPlannerAgentNavmeshBounds layout");
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, currentObstaclesSize) == 0x300, "MovementPlannerAgentNavmeshBounds layout");
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, path) == 0x308, "MovementPlannerAgentNavmeshBounds layout");
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, normalizedPathSpeed) == 0x310, "MovementPlannerAgentNavmeshBounds layout");
