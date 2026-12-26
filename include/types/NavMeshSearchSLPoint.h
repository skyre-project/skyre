// NavMeshSearchSLPoint -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/NavMeshSearchSLPoint.cpp;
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

struct Struct_1404f14a0;
struct NavMeshSearchSLPoint;

struct NavMeshSearchSLPoint_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetNodeConnections;  // src: LE_MAP
    /* 002 */ void* IsGoalNode;  // src: LE_MAP
};
static_assert(sizeof(NavMeshSearchSLPoint_vtbl) == 0x18, "NavMeshSearchSLPoint vtable");

struct Struct_1404f1250;  // classhdr: method type
struct Struct_1404f13f0;  // classhdr: method type
struct NavmeshPathResult;  // classhdr: method type
struct BSNavmesh;  // classhdr: method type
struct NavMeshSearchSLPoint : public BSNavmeshSearch {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NavMeshSearchSLPoint();             // slot 000
    virtual bool IsGoalNode(void* a2) override;         // slot 002  retail: sub_1404f1ba0

    // flat union member was: const NavMeshSearchSLPoint_vtbl* vtbl;        // classhdr: vtable access

    float goalLocationX;                      // 1B0  // src: FO4_PDB (confidence: high) NavMeshSearchSLPoint::GoalLocation.x (IsGoalNode stores the found point here in both games)
    float goalLocationY;                      // 1B4  // src: FO4_PDB (confidence: high) NavMeshSearchSLPoint::GoalLocation.y (y of the point stored by IsGoalNode)
    float goalLocationZ;                      // 1B8  // src: FO4_PDB (confidence: high) NavMeshSearchSLPoint::GoalLocation.z (z of the point stored by IsGoalNode)
    float rightUnitVectorX;                   // 1BC  // src: FO4_PDB (confidence: high) NavMeshSearchSLPoint::RightUnitVector.x (unit vector IsGoalNode projects triangle vertices onto)
    float rightUnitVectorY;                   // 1C0  // src: FO4_PDB (confidence: high) NavMeshSearchSLPoint::RightUnitVector.y (y of the unit vector used to project vertices)
    float rightUnitVectorZ;                   // 1C4  // src: FO4_PDB (confidence: high) NavMeshSearchSLPoint::RightUnitVector.z (z of the unit vector used to project vertices)
    float testStartPointX;                    // 1C8  // src: FO4_PDB (confidence: high) NavMeshSearchSLPoint::TestStartPoint.x (start point computed by CheckPointOnGoalCircle in both games)
    float testStartPointY;                    // 1CC  // src: FO4_PDB (confidence: high) NavMeshSearchSLPoint::TestStartPoint.y (y of that start point)
    float testStartPointZ;                    // 1D0  // src: FO4_PDB (confidence: high) NavMeshSearchSLPoint::TestStartPoint.z (z of that start point)
    unsigned char _pad_1D4[0x4];
    Struct_1404f14a0* currentRequest;         // 1D8  (retail code: Struct_1404f14a0)  // src: FO4_PDB +0x1D8 (old: unk1D8)
    uint64_t badNodes;                        // 1E0  std::uint64_t  // src: FO4_PDB +0x1E0 (old: unk1E0)
    uint64_t highLevelSolution;               // 1E8  std::uint64_t  // src: FO4_PDB +0x1E8 (old: unk1E8)
    float minValidRadius;                     // 1F0  // src: FO4_PDB +0x1F0 (old: unk1F0)
    float maxValidRadius;                     // 1F4  // src: FO4_PDB +0x1F4 (old: unk1F4)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NavMeshSearchSLPoint* Construct_1404f1170(float* arRequest /* name src: FO4_PDB */, void* arHighLevelSolution /* name src: FO4_PDB */, void* arBadNodeArray /* name src: FO4_PDB */);           // sub_1404f1170
    SKD_METHOD bool IsGoalNode(char* apNode /* name src: FO4_PDB */);   // sub_1404f1ba0
    SKD_METHOD NavMeshSearchSLPoint* DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_1404f2060
    SKD_METHOD unsigned char FindStraightLinePath(Struct_1404f1250* pathArg2 /* src: GUESS (low) */, Struct_1404f13f0* pathArg3 /* src: GUESS (low) */); // sub_1404f1250
    SKD_METHOD unsigned char BuildPathToSafeStraightLine(Struct_1404f1250* a2, Struct_1404f13f0* a3, NavmeshPathResult* navmeshPathResult, long long a5); // sub_1404f13f0
    SKD_METHOD bool CheckPointOnGoalCircle(const float* a2, const float* a3, BSNavmesh* a4, float* a5); // sub_1404f14a0
    SKD_METHOD void Destruct_1404f1230();               // sub_1404f1230
};

static_assert(sizeof(NavMeshSearchSLPoint) == 0x1F8, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, nodeHeap) == 0x08, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, nodePageTailLink) == 0x10, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, currentNodePage) == 0x18, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, freeNodePages) == 0x20, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, nextNodeSlot) == 0x28, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, oldestNodeSlot) == 0x30, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, allocatedNodeCount) == 0x38, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, unk40) == 0x40, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, nodeMapCapacity) == 0x4C, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, nodeMapFree) == 0x50, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, nodeMapGood) == 0x54, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, nodeMapSentinel) == 0x58, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, nodeMapEntries) == 0x68, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, searchQueueMaxFitness) == 0x70, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, openNodeBuckets) == 0x78, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, unk110) == 0x110, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, bestNodeSoFar) == 0x118, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, lastSearchedNode) == 0x120, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, startAStarNode) == 0x128, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, connectedNodesCapacity) == 0x130, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, connectedNodesData) == 0x138, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, connectedNodesSize) == 0x140, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, isRunningInTasklet) == 0x148, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, connectedNodesCount) == 0x150, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, unk158) == 0x158, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, unk160) == 0x160, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, unk168) == 0x168, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, unk170) == 0x170, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, unk174) == 0x174, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, unk178) == 0x178, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, unk180) == 0x180, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, unk188) == 0x188, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, unk190) == 0x190, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, unk194) == 0x194, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, unk198) == 0x198, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, filters) == 0x1A0, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, preferredTriangleMultiplier) == 0x1A8, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, goalLocationX) == 0x1B0, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, goalLocationY) == 0x1B4, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, goalLocationZ) == 0x1B8, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, rightUnitVectorX) == 0x1BC, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, rightUnitVectorY) == 0x1C0, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, rightUnitVectorZ) == 0x1C4, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, testStartPointX) == 0x1C8, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, testStartPointY) == 0x1CC, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, testStartPointZ) == 0x1D0, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, currentRequest) == 0x1D8, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, badNodes) == 0x1E0, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, highLevelSolution) == 0x1E8, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, minValidRadius) == 0x1F0, "NavMeshSearchSLPoint layout");
static_assert(offsetof(NavMeshSearchSLPoint, maxValidRadius) == 0x1F4, "NavMeshSearchSLPoint layout");
