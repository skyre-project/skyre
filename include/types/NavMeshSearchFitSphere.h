// NavMeshSearchFitSphere -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/NavMeshSearchFitSphere/NavMeshSearchFitSphere.cpp, src/shared/pathfinding/NavMeshSearchFitSphere/NavMeshSearchFitSphere_p2.cpp;
// keep it in step with the class file.
// REAL BASES: AStarSearch (the family header of AStarSearch<BSFastNavmeshTriLocation,void *,3>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at AStarSearch=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/AStarSearch.h"

struct BSPathingAvoidNodeArray;
struct NavMeshSearchFitSphere;

struct NavMeshSearchFitSphere_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetNodeConnections;  // src: LE_MAP
    /* 002 */ void* IsGoalNode;  // src: LE_MAP
};
static_assert(sizeof(NavMeshSearchFitSphere_vtbl) == 0x18, "NavMeshSearchFitSphere vtable");

struct NavMeshSearchFitSphere : public AStarSearch {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NavMeshSearchFitSphere();           // slot 000
    virtual bool GetNodeConnections(void* a2, void* a3) override; // slot 001  retail: sub_1404eae90
    virtual bool IsGoalNode(void* a2) override;         // slot 002  retail: sub_1404eb2d0

    // flat union member was: const NavMeshSearchFitSphere_vtbl* vtbl;      // classhdr: vtable access

    uint8_t isOnTaskletThread;                // 158  std::uint8_t  // src: GUESS (confidence: high) (result of IsTaskletThread; the search then sleeps every 50 steps)
    unsigned char _pad_159[0x7];
    float searchCenterX;                      // 160  // src: FO4_PDB (confidence: high) NavMeshSearchFitSphere::SearchCenter.x (search center just before the search radius, as in Fallout 4)
    float unk164;                             // 164
    float unk168;                             // 168
    float searchRadius;                       // 16C  // src: FO4_PDB (confidence: high) NavMeshSearchFitSphere::fSearchRadius (old: unk16C)
    float sphereRadius;                       // 170  // src: FO4_PDB (confidence: high) NavMeshSearchFitSphere::fSphereRadius (radius of the sphere tested by IsGoalNode in both games)
    unsigned char _pad_174[0x4];
    clib::BSTArray<void> keepMeshesAround;    // 178  BSTArray<void>  // src: FO4_PDB (confidence: high) NavMeshSearchFitSphere::keepMeshesAround (old: unk178)
    BSPathingAvoidNodeArray* avoidNodeArray;  // 190  // src: FO4_PDB (confidence: high) NavMeshSearchFitSphere::pAvoidNodeArray (IsGoalNode rejects a goal inside these avoid shapes in both games)  // type src: FO4_PDB
    uint8_t allowWaterTriangles;              // 198  std::uint8_t  // src: FO4_PDB (confidence: high) NavMeshSearchFitSphere::bAllowWaterTriangles (when clear, IsGoalNode also rejects water triangles; follows the avoid array)
    uint8_t isDragonRiderLanding;             // 199  std::uint8_t  // src: GUESS (confidence: medium) (with it the landing clear radius is used and an extra check against the player runs)
    unsigned char _pad_19A[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_1404ea8a0
    SKD_METHOD void Destruct();                         // sub_1404ea9e0
    SKD_METHOD bool GetNodeConnections(char* curNode /* src: GUESS (medium) */, unsigned int* resultList /* src: GUESS (medium) */); // sub_1404eae90
    SKD_METHOD unsigned int IsGoalNode(char* apNode /* name src: FO4_PDB */); // sub_1404eb2d0
    SKD_METHOD NavMeshSearchFitSphere* DeletingDtor(unsigned int flags /* src: GUESS (medium) (bit 0 requests free) */);       // sub_1404ebed0
    SKD_METHOD bool BuildPathStep();               // sub_1404ec7e0
    SKD_METHOD void sub_1404eb4a0(void* node__p, clib::BSTArray<void>* elems20 /* src: GUESS (medium) */, clib::BSTArray<void>* elems8 /* src: GUESS (medium) */); // sub_1404eb4a0
    SKD_METHOD NavMeshSearchFitSphere* Construct_1404eb990(); // sub_1404eb990
    SKD_METHOD bool FindClosestLocationForSphere(void* loc__p, float radius, float maxDist, void* outLoc__p, void* user__p, bool flagA, bool flagB); // sub_1404eaa20
    __declspec(noinline) void* Destruct_1404ebb30();              // sub_1404ebb30
};

static_assert(sizeof(NavMeshSearchFitSphere) == 0x1A0, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, nodeHeap) == 0x08, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, nodePageTailLink) == 0x10, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, currentNodePage) == 0x18, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, freeNodePages) == 0x20, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, nextNodeSlot) == 0x28, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, oldestNodeSlot) == 0x30, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, allocatedNodeCount) == 0x38, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, unk40) == 0x40, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, nodeMap.capacity) == 0x4C, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, nodeMap.free) == 0x50, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, nodeMap.good) == 0x54, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, nodeMap.sentinel) == 0x58, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, nodeMap.entries) == 0x68, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, searchQueueMaxFitness) == 0x70, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, openNodeBuckets) == 0x78, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, unk110) == 0x110, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, bestNodeSoFar) == 0x118, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, lastSearchedNode) == 0x120, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, startAStarNode) == 0x128, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, connectedNodesCapacity) == 0x130, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, connectedNodesData) == 0x138, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, connectedNodesSize) == 0x140, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, isRunningInTasklet) == 0x148, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, connectedNodesCount) == 0x150, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, isOnTaskletThread) == 0x158, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, searchCenterX) == 0x160, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, unk164) == 0x164, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, unk168) == 0x168, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, searchRadius) == 0x16C, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, sphereRadius) == 0x170, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, keepMeshesAround) == 0x178, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, avoidNodeArray) == 0x190, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, allowWaterTriangles) == 0x198, "NavMeshSearchFitSphere layout");
static_assert(offsetof(NavMeshSearchFitSphere, isDragonRiderLanding) == 0x199, "NavMeshSearchFitSphere layout");
