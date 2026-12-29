// NavMeshSearchMaxCost -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/NavMeshSearchMaxCost.cpp;
// keep it in step with the class file.
// REAL BASES: BSNavmeshSearch at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSNavmeshSearch=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSNavmeshSearch.h"

struct NavMeshSearchMaxCost;

struct NavMeshSearchMaxCost_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetNodeConnections;  // src: LE_MAP
    /* 002 */ void* IsGoalNode;  // src: LE_MAP
};
static_assert(sizeof(NavMeshSearchMaxCost_vtbl) == 0x18, "NavMeshSearchMaxCost vtable");

struct Struct_1411b6f20;  // classhdr: method type
struct NavmeshPathResult;  // classhdr: method type
struct Struct_1404f01e0;  // classhdr: method type
struct NavMeshSearchMaxCost : public BSNavmeshSearch {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NavMeshSearchMaxCost();             // slot 000
    virtual bool IsGoalNode(void* a2) override;         // slot 002  retail: sub_1404f08d0

    // flat union member was: const NavMeshSearchMaxCost_vtbl* vtbl;        // classhdr: vtable access

    void* currentRequest;                     // 1B0  // src: FO4_PDB (confidence: high) NavMeshSearchMaxCost::rCurrentRequest (old: unk1B0)
    void* badNodes;                           // 1B8  // src: FO4_PDB (confidence: high) NavMeshSearchMaxCost::rBadNodes (old: unk1B8)
    void* highLevelSolution;                  // 1C0  // src: FO4_PDB (confidence: high) NavMeshSearchMaxCost::rHighLevelSolution (old: unk1C0)
    uint32_t maxDist;                         // 1C8  std::uint32_t  // src: FO4_PDB (confidence: high) NavMeshSearchMaxCost::fMaxDist (constructor zeroes it next to the goal flag, in the same order as Fallout 4)
    uint8_t hasGoalNode;                      // 1CC  std::uint8_t  // src: FO4_PDB +0x1CC (old: unk1CC)
    unsigned char _pad_1CD[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NavMeshSearchMaxCost* Construct_1404f0140(void* self /* src: GUESS (low) */, void* unk1C0 /* src: GUESS (low) */, void* unk1B8 /* src: GUESS (low) */);           // sub_1404f0140
    SKD_METHOD NavMeshSearchMaxCost* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1404f09a0
    SKD_METHOD uint8_t BuildNodePath_1404f01e0(void* startPoint__p, Struct_1411b6f20* refr /* src: GUESS (medium) */, NavmeshPathResult* pathOutput /* src: GUESS (low) */, Struct_1404f01e0* triOut /* src: GUESS (low) */); // sub_1404f01e0
    SKD_METHOD uint32_t* FindClosestPoint(uint32_t* outVec /* src: GUESS (medium) */, void* a3, void* fromRef__p, uint32_t* srcVec /* src: GUESS (medium) */, void* toRef__p, float maxCost /* src: GUESS (medium) */); // sub_1404f0530
    SKD_METHOD unsigned char IsGoalNode_1404f08d0(void* b__p); // sub_1404f08d0
};

static_assert(sizeof(NavMeshSearchMaxCost) == 0x1D0, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, nodeHeap) == 0x08, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, nodePageTailLink) == 0x10, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, currentNodePage) == 0x18, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, freeNodePages) == 0x20, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, nextNodeSlot) == 0x28, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, oldestNodeSlot) == 0x30, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, allocatedNodeCount) == 0x38, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, unk40) == 0x40, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, nodeMapCapacity) == 0x4C, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, nodeMapFree) == 0x50, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, nodeMapGood) == 0x54, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, nodeMapSentinel) == 0x58, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, nodeMapEntries) == 0x68, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, searchQueueMaxFitness) == 0x70, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, openNodeBuckets) == 0x78, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, unk110) == 0x110, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, bestNodeSoFar) == 0x118, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, lastSearchedNode) == 0x120, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, startAStarNode) == 0x128, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, connectedNodesCapacity) == 0x130, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, connectedNodesData) == 0x138, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, connectedNodesSize) == 0x140, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, isRunningInTasklet) == 0x148, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, connectedNodesCount) == 0x150, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, unk158) == 0x158, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, unk160) == 0x160, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, unk168) == 0x168, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, unk170) == 0x170, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, unk174) == 0x174, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, unk178) == 0x178, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, unk180) == 0x180, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, unk188) == 0x188, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, unk190) == 0x190, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, unk194) == 0x194, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, unk198) == 0x198, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, filters) == 0x1A0, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, preferredTriangleMultiplier) == 0x1A8, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, currentRequest) == 0x1B0, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, badNodes) == 0x1B8, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, highLevelSolution) == 0x1C0, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, maxDist) == 0x1C8, "NavMeshSearchMaxCost layout");
static_assert(offsetof(NavMeshSearchMaxCost, hasGoalNode) == 0x1CC, "NavMeshSearchMaxCost layout");
