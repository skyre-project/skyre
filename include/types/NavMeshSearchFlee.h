// NavMeshSearchFlee -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/NavMeshSearchFlee.cpp;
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

struct PathingRequestFlee;
struct NavMeshSearchFlee;

struct NavMeshSearchFlee_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetNodeConnections;  // src: LE_MAP
    /* 002 */ void* IsGoalNode;  // src: LE_MAP
};
static_assert(sizeof(NavMeshSearchFlee_vtbl) == 0x18, "NavMeshSearchFlee vtable");

struct NavmeshPathResult;  // classhdr: method type
struct Struct_1404f01e0;  // classhdr: method type
struct NavMeshSearchFlee : public AStarSearch {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NavMeshSearchFlee();                // slot 000
    virtual bool GetNodeConnections(void* a2, void* a3) override; // slot 001  retail: sub_1404ed500
    virtual bool IsGoalNode(void* a2) override;         // slot 002  retail: sub_1404edbb0

    // flat union member was: const NavMeshSearchFlee_vtbl* vtbl;           // classhdr: vtable access

    uint8_t unk158;                           // 158  std::uint8_t
    unsigned char _pad_159[0x7];
    PathingRequestFlee* currentRequest;       // 160  (run time: PathingRequestFlee)  // src: FO4_PDB +0x160 (old: pathingRequestFlee)
    unsigned char _pad_168[0x10];
    uint64_t startNodeLocation;               // 178  std::uint64_t  // src: FO4_PDB (confidence: medium) NavMeshSearchFlee::StartNode.Location (sits just before the avoid center, where Fallout 4 has the start node location)
    uint32_t startNodeLocationZ;              // 180  std::uint32_t  // src: FO4_PDB (confidence: medium) NavMeshSearchFlee::StartNode.Location.z (third float of the start node location in the same run)
    unsigned char _pad_184[0x4];
    float avoidNodeCenterX;                   // 188  // src: FO4_PDB (confidence: high) NavMeshSearchFlee::AvoidNodeCenter.x (flee distance and direction are measured from it in the same functions)
    float avoidNodeCenterY;                   // 18C  // src: FO4_PDB (confidence: high) NavMeshSearchFlee::AvoidNodeCenter.y (y of the avoid center used by SetNodeData)
    float avoidNodeCenterZ;                   // 190  // src: FO4_PDB (confidence: high) NavMeshSearchFlee::AvoidNodeCenter.z (z of the avoid center used by SetNodeData)
    float distanceUpperBound;                 // 194  // src: FO4_PDB (confidence: high) NavMeshSearchFlee::fDistanceUpperBound (old: unk194)
    uint8_t favorGoingTowardsGoal;            // 198  std::uint8_t  // src: FO4_PDB (confidence: medium) NavMeshSearchFlee::bFavorGoingTowardsGoal (old: unk198)
    unsigned char _pad_199[0x3];
    float goalLocationX;                      // 19C  // src: FO4_PDB (confidence: high) NavMeshSearchFlee::GoalLocation.x (goal point IsGoalNode uses when favoring the goal, as in Fallout 4)
    float goalLocationY;                      // 1A0  // src: FO4_PDB (confidence: high) NavMeshSearchFlee::GoalLocation.y (y of the goal point used by IsGoalNode)
    float goalLocationZ;                      // 1A4  // src: FO4_PDB (confidence: high) NavMeshSearchFlee::GoalLocation.z (z of the goal point used by IsGoalNode)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NavMeshSearchFlee* Construct();           // sub_1404ecdf0
    SKD_METHOD void* Destruct();                        // sub_1404ecef0
    SKD_METHOD __int64 SetNodeData(char* record /* src: GUESS (medium) */, char* mesh__p /* src: GUESS (medium) */, unsigned short triIndex /* src: GUESS (medium) */);   // sub_1404ed3f0
    SKD_METHOD char GetNodeConnections(char* cursor /* src: GUESS (low) */, unsigned int* out_list /* src: GUESS (low) */);      // sub_1404ed500
    SKD_METHOD bool IsGoalNode(char* node /* src: GUESS (medium) */);         // sub_1404edbb0
    SKD_METHOD NavMeshSearchFlee* DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_1404eddb0
    SKD_METHOD bool BuildNodePath(long long* goalRef /* src: GUESS (medium) */, void* query__p, NavmeshPathResult* outResult /* src: GUESS (low) */, Struct_1404f01e0* outExtra /* src: GUESS (low) */); // sub_1404ecf40
};

static_assert(sizeof(NavMeshSearchFlee) == 0x1A8, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, nodeHeap) == 0x08, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, nodePageTailLink) == 0x10, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, currentNodePage) == 0x18, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, freeNodePages) == 0x20, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, nextNodeSlot) == 0x28, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, oldestNodeSlot) == 0x30, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, allocatedNodeCount) == 0x38, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, unk40) == 0x40, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, nodeMapCapacity) == 0x4C, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, nodeMapFree) == 0x50, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, nodeMapGood) == 0x54, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, nodeMapSentinel) == 0x58, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, nodeMapEntries) == 0x68, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, searchQueueMaxFitness) == 0x70, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, openNodeBuckets) == 0x78, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, unk110) == 0x110, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, bestNodeSoFar) == 0x118, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, lastSearchedNode) == 0x120, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, startAStarNode) == 0x128, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, connectedNodesCapacity) == 0x130, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, connectedNodesData) == 0x138, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, connectedNodesSize) == 0x140, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, isRunningInTasklet) == 0x148, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, connectedNodesCount) == 0x150, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, unk158) == 0x158, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, currentRequest) == 0x160, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, startNodeLocation) == 0x178, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, startNodeLocationZ) == 0x180, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, avoidNodeCenterX) == 0x188, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, avoidNodeCenterY) == 0x18C, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, avoidNodeCenterZ) == 0x190, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, distanceUpperBound) == 0x194, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, favorGoingTowardsGoal) == 0x198, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, goalLocationX) == 0x19C, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, goalLocationY) == 0x1A0, "NavMeshSearchFlee layout");
static_assert(offsetof(NavMeshSearchFlee, goalLocationZ) == 0x1A4, "NavMeshSearchFlee layout");
