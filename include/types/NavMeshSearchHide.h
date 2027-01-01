// NavMeshSearchHide -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/NavMeshSearchHide.cpp;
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

struct NavMeshSearchHide;

struct NavMeshSearchHide_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetNodeConnections;  // src: LE_MAP
    /* 002 */ void* IsGoalNode;  // src: LE_MAP
};
static_assert(sizeof(NavMeshSearchHide_vtbl) == 0x18, "NavMeshSearchHide vtable");

struct NavmeshPathResult;  // classhdr: method type
struct Struct_1404f01e0;  // classhdr: method type
struct NavMeshSearchHide : public BSNavmeshSearch {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NavMeshSearchHide();                // slot 000
    virtual bool IsGoalNode(void* a2) override;         // slot 002  retail: sub_1404ee290

    // flat union member was: const NavMeshSearchHide_vtbl* vtbl;           // classhdr: vtable access

    void* currentHideRequest;                 // 1B0  // src: FO4_PDB (confidence: high) NavMeshSearchHide::rCurrentHideRequest (old: unk1B0)
    void* navmesh;                            // 1B8  src: GUESS (medium)
    unsigned short triIndex;                  // 1C0  src: GUESS (medium)
    unsigned char _pad_1C2[0x6];
    uint64_t startNodeLocation;               // 1C8  std::uint64_t  // src: FO4_PDB (confidence: medium) NavMeshSearchHide::StartNode.Location (sits just before the bad node array, where Fallout 4 has the start node location)
    uint32_t startNodeLocationZ;              // 1D0  std::uint32_t  // src: FO4_PDB (confidence: medium) NavMeshSearchHide::StartNode.Location.z (third float of the start node location in the same run)
    unsigned char _pad_1D4[0x4];
    uint64_t badNodes;                        // 1D8  std::uint64_t  // src: FO4_PDB (confidence: high) NavMeshSearchHide::rBadNodes (old: unk1D8)
    uint64_t highLevelSolution;               // 1E0  std::uint64_t  // src: FO4_PDB (confidence: high) NavMeshSearchHide::rHighLevelSolution (old: unk1E0)
    uint64_t unk1E8;                          // 1E8  std::uint64_t
    uint32_t unk1F0;                          // 1F0  std::uint32_t
    float distanceUpperBound;                 // 1F4  // src: FO4_PDB (confidence: medium) (NavMeshSearchHide::fDistanceUpperBound)
    float threatLocationX;                    // 1F8  // src: FO4_PDB (confidence: high) NavMeshSearchHide::ThreatLocation.x (IsGoalNode requires a minimum distance from this point in both games)
    float unk1FC;                             // 1FC
    uint32_t unk200;                          // 200  std::uint32_t
    unsigned char _pad_204[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NavMeshSearchHide* Construct_1404ede20(void* owner /* src: GUESS (low) */, void* solutionRef /* src: GUESS (low) */, void* badNodeList /* src: GUESS (low) */);                // sub_1404ede20
    SKD_METHOD bool IsGoalNode(char* apNode /* name src: FO4_PDB */);          // sub_1404ee290
    SKD_METHOD NavMeshSearchHide* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1404ee790
    SKD_METHOD bool BuildNodePath_1404eded0(void* triInfo__p, NavmeshPathResult* outRes /* src: GUESS (medium) */, Struct_1404f01e0* contactArray /* src: GUESS (medium) */); // sub_1404eded0
};

static_assert(sizeof(NavMeshSearchHide) == 0x208, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, nodeHeap) == 0x08, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, nodePageTailLink) == 0x10, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, currentNodePage) == 0x18, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, freeNodePages) == 0x20, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, nextNodeSlot) == 0x28, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, oldestNodeSlot) == 0x30, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, allocatedNodeCount) == 0x38, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, unk40) == 0x40, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, nodeMapCapacity) == 0x4C, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, nodeMapFree) == 0x50, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, nodeMapGood) == 0x54, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, nodeMapSentinel) == 0x58, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, nodeMapEntries) == 0x68, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, searchQueueMaxFitness) == 0x70, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, openNodeBuckets) == 0x78, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, unk110) == 0x110, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, bestNodeSoFar) == 0x118, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, lastSearchedNode) == 0x120, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, startAStarNode) == 0x128, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, connectedNodesCapacity) == 0x130, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, connectedNodesData) == 0x138, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, connectedNodesSize) == 0x140, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, isRunningInTasklet) == 0x148, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, connectedNodesCount) == 0x150, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, unk158) == 0x158, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, unk160) == 0x160, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, unk168) == 0x168, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, unk170) == 0x170, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, unk174) == 0x174, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, unk178) == 0x178, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, unk180) == 0x180, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, unk188) == 0x188, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, unk190) == 0x190, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, unk194) == 0x194, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, unk198) == 0x198, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, filters) == 0x1A0, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, preferredTriangleMultiplier) == 0x1A8, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, currentHideRequest) == 0x1B0, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, startNodeLocation) == 0x1C8, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, startNodeLocationZ) == 0x1D0, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, badNodes) == 0x1D8, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, highLevelSolution) == 0x1E0, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, unk1E8) == 0x1E8, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, unk1F0) == 0x1F0, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, threatLocationX) == 0x1F8, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, unk1FC) == 0x1FC, "NavMeshSearchHide layout");
static_assert(offsetof(NavMeshSearchHide, unk200) == 0x200, "NavMeshSearchHide layout");
