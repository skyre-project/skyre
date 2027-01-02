// NavMeshSearchClosePoint -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/NavMeshSearchClosePoint.cpp;
// keep it in step with the class file.
// REAL BASES: AStarSearch (the family header of AStarSearch<BSFastNavmeshTriLocation,BSFastNavmeshEdgeHandle,3>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at AStarSearch=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/AStarSearch.h"

struct PathingRequestClosePoint;
struct NavMeshSearchClosePoint;

struct NavMeshSearchClosePoint_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetNodeConnections;  // src: LE_MAP
    /* 002 */ void* IsGoalNode;  // src: LE_MAP
};
static_assert(sizeof(NavMeshSearchClosePoint_vtbl) == 0x18, "NavMeshSearchClosePoint vtable");

struct NavMeshSearchClosePoint : public AStarSearch {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NavMeshSearchClosePoint();          // slot 000
    virtual bool GetNodeConnections(void* a2, void* a3) override; // slot 001  retail: sub_1404e8010
    virtual bool IsGoalNode(void* a2) override;         // slot 002  retail: sub_1404e84b0

    // flat union member was: const NavMeshSearchClosePoint_vtbl* vtbl;     // classhdr: vtable access

    uint8_t unk158;                           // 158  std::uint8_t
    unsigned char _pad_159[0x7];
    PathingRequestClosePoint* currentRequest;  // 160  // src: FO4_PDB +0x160 (old: unk160)  // type src: FO4_PDB
    unsigned char _pad_168[0x10];
    uint64_t startNodeLocation;               // 178  std::uint64_t  // src: FO4_PDB (confidence: medium) NavMeshSearchClosePoint::StartNode.Location (sits just before the minimum distance, where Fallout 4 has the start node location)
    uint32_t unk180;                          // 180  std::uint32_t
    unsigned char _pad_184[0x4];
    float minDistance;                        // 188  // src: FO4_PDB (confidence: high) NavMeshSearchClosePoint::fMinDistance (IsGoalNode accepts a node only at this distance or more, as in Fallout 4)
    uint32_t unk18C;                          // 18C  std::uint32_t
    unsigned char _pad_190[0x4];
    uint32_t unk194;                          // 194  std::uint32_t
    unsigned char _pad_198[0x4];
    uint32_t unk19C;                          // 19C  std::uint32_t
    unsigned char _pad_1A0[0x4];
    float avoidNodeCenterX;                   // 1A4  // src: FO4_PDB (confidence: medium) NavMeshSearchClosePoint::AvoidNodeCenter.x (first float of the third point after the minimum distance, as in Fallout 4)
    float unk1A8;                             // 1A8
    float unk1AC;                             // 1AC
    float searchRadius;                       // 1B0  // src: GUESS (confidence: high) (local radius in Worth; a triangle is worth this radius minus its distance to the target)
    unsigned char _pad_1B4[0x4];
    void* filters;                            // 1B8  // src: FO4_PDB (confidence: high) NavMeshSearchClosePoint::pFilters (GetNodeConnections uses it to validate and cost each edge in both games)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NavMeshSearchClosePoint* Construct();           // sub_1404e77c0
    SKD_METHOD void Destruct();                         // sub_1404e78d0
    SKD_METHOD unsigned int GetNodeConnections(float* src /* src: GUESS (high) */, unsigned* nodes /* src: GUESS (high) */);      // sub_1404e8010
    SKD_METHOD unsigned int IsGoalNode(char* apNode /* name src: FO4_PDB */);            // sub_1404e84b0
    SKD_METHOD NavMeshSearchClosePoint* DeletingDtor(unsigned int flag /* src: GUESS (medium) */);       // sub_1404e96f0
};

static_assert(sizeof(NavMeshSearchClosePoint) == 0x1C0, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, nodeHeap) == 0x08, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, nodePageTailLink) == 0x10, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, currentNodePage) == 0x18, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, freeNodePages) == 0x20, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, nextNodeSlot) == 0x28, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, oldestNodeSlot) == 0x30, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, allocatedNodeCount) == 0x38, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, unk40) == 0x40, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, nodeMap.capacity) == 0x4C, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, nodeMap.free) == 0x50, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, nodeMap.good) == 0x54, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, nodeMap.sentinel) == 0x58, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, nodeMap.entries) == 0x68, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, searchQueueMaxFitness) == 0x70, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, openNodeBuckets) == 0x78, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, unk110) == 0x110, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, bestNodeSoFar) == 0x118, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, lastSearchedNode) == 0x120, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, startAStarNode) == 0x128, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, connectedNodesCapacity) == 0x130, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, connectedNodesData) == 0x138, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, connectedNodesSize) == 0x140, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, isRunningInTasklet) == 0x148, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, connectedNodesCount) == 0x150, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, unk158) == 0x158, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, currentRequest) == 0x160, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, startNodeLocation) == 0x178, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, unk180) == 0x180, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, minDistance) == 0x188, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, unk18C) == 0x18C, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, unk194) == 0x194, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, unk19C) == 0x19C, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, avoidNodeCenterX) == 0x1A4, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, unk1A8) == 0x1A8, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, unk1AC) == 0x1AC, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, searchRadius) == 0x1B0, "NavMeshSearchClosePoint layout");
static_assert(offsetof(NavMeshSearchClosePoint, filters) == 0x1B8, "NavMeshSearchClosePoint layout");
