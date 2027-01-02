// NavMeshSearchLOS -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/NavMeshSearchLOS/NavMeshSearchLOS.cpp;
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

struct PathingRequestLOS;
struct BSPathingLOSMap;
struct NavMeshSearchLOS;

struct NavMeshSearchLOS_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetNodeConnections;  // src: LE_MAP
    /* 002 */ void* IsGoalNode;  // src: LE_MAP
};
static_assert(sizeof(NavMeshSearchLOS_vtbl) == 0x18, "NavMeshSearchLOS vtable");

struct NavMeshSearchNode;  // classhdr: method type
struct NavMeshSearchLOS : public AStarSearch {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NavMeshSearchLOS();                 // slot 000
    virtual bool GetNodeConnections(void* a2, void* a3) override; // slot 001  retail: sub_1404ef300
    virtual bool IsGoalNode(void* a2) override;         // slot 002  retail: sub_1404efae0

    // flat union member was: const NavMeshSearchLOS_vtbl* vtbl;            // classhdr: vtable access

    uint8_t unk158;                           // 158  std::uint8_t
    unsigned char _pad_159[0x7];
    PathingRequestLOS* currentRequest;        // 160  // src: FO4_PDB (confidence: high) NavMeshSearchLOS::spCurrentRequest (old: unk160)  // type src: FO4_PDB
    void* startNodeNavMesh;                   // 168  // src: FO4_PDB (confidence: high) NavMeshSearchLOS::StartNode.pNavMesh (IsGoalNode compares a candidate's navmesh with it, as in Fallout 4)
    uint16_t startNodeTriangle;               // 170  std::uint16_t  // src: FO4_PDB (confidence: high) NavMeshSearchLOS::StartNode.usTriangle (IsGoalNode compares a candidate's triangle index with it, as in Fallout 4)
    unsigned char _pad_172[0x6];
    uint64_t startNodeLocation;               // 178  std::uint64_t  // src: FO4_PDB (confidence: medium) NavMeshSearchLOS::StartNode.Location (follows the start node triangle, where Fallout 4 has its location)
    uint32_t startNodeLocationZ;              // 180  std::uint32_t  // src: FO4_PDB (confidence: medium) NavMeshSearchLOS::StartNode.Location.z (third float of the start node location in the same run)
    unsigned char _pad_184[0x4];
    BSPathingLOSMap* LOSMap;                  // 188  // src: FO4_PDB (confidence: medium) NavMeshSearchLOS::spLOSMap (old: unk188)  // type src: FO4_PDB
    uint8_t hasGoalNode;                      // 190  std::uint8_t  // src: FO4_PDB (confidence: medium) NavMeshSearchLOS::bHasGoalNode (old: unk190)
    unsigned char _pad_191[0x7];
    void* goalNavmesh;                        // 198  src: GUESS (medium)
    unsigned short goalTriangle;              // 1A0  src: GUESS (medium)
    unsigned char _pad_1A2[0x6];
    uint64_t goalNodeLocation;                // 1A8  std::uint64_t  // src: FO4_PDB (confidence: medium) NavMeshSearchLOS::GoalNode.Location (follows the goal flag and node, where Fallout 4 has the goal location)
    uint32_t goalNodeLocationZ;               // 1B0  std::uint32_t  // src: FO4_PDB (confidence: medium) NavMeshSearchLOS::GoalNode.Location.z (third float of the goal node location in the same run)
    unsigned char _pad_1B4[0x4];
    uint8_t minLOSScore;                      // 1B8  std::uint8_t  // src: FO4_PDB (confidence: high) NavMeshSearchLOS::cMinLOSScore (constructor sets it to 0xFD in both games)
    unsigned char _pad_1B9[0x7];
    void* firstIgnoredGoal;                   // 1C0  // src: FO4_PDB (confidence: high) NavMeshSearchLOS::pFirstIgnoredGoal (first node rejected for lying near an ignored location in IsGoalNode)
    void* lastValidNode;                      // 1C8  // src: FO4_PDB (confidence: high) NavMeshSearchLOS::pLastValidNode (IsGoalNode stores a node whose LOS score is not 0x7F, as in Fallout 4)
    void* closestNode;                        // 1D0  // src: FO4_PDB (confidence: high) NavMeshSearchLOS::pClosestNode (IsGoalNode keeps the node with the smallest squared distance)
    float closestNodeDistanceSquared;         // 1D8  // src: FO4_PDB (confidence: high) NavMeshSearchLOS::fClosestNodeDistanceSquared (starts at FLT_MAX and holds the smallest squared distance)
    unsigned char _pad_1DC[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NavMeshSearchLOS* Construct();           // sub_1404eea10
    SKD_METHOD long long Destruct();                    // sub_1404eeb30
    SKD_METHOD unsigned int IsGoalNode(char* apNode /* name src: FO4_PDB */);       // sub_1404efae0
    SKD_METHOD NavMeshSearchLOS* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_1404f0050
    SKD_METHOD char BuildNodePath(void** requestPtr /* src: GUESS (medium) */, void* a3__p, void* a4__p, void* a5__p); // sub_1404eebc0
    SKD_METHOD bool GetNodeConnections_1404ef300(void* node__p, void* connections__p); // sub_1404ef300
    SKD_METHOD void GetPathToNode(NavMeshSearchNode* node /* src: GUESS (medium) first node of the chain */, clib::BSTArray<void>* out20 /* src: GUESS (medium) 0x20-byte records */, clib::BSTArray<void>* out18 /* src: GUESS (medium) 0x18-byte records */); // sub_1404efcf0
};

static_assert(sizeof(NavMeshSearchLOS) == 0x1E0, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, nodeHeap) == 0x08, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, nodePageTailLink) == 0x10, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, currentNodePage) == 0x18, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, freeNodePages) == 0x20, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, nextNodeSlot) == 0x28, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, oldestNodeSlot) == 0x30, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, allocatedNodeCount) == 0x38, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, unk40) == 0x40, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, nodeMap.capacity) == 0x4C, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, nodeMap.free) == 0x50, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, nodeMap.good) == 0x54, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, nodeMap.sentinel) == 0x58, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, nodeMap.entries) == 0x68, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, searchQueueMaxFitness) == 0x70, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, openNodeBuckets) == 0x78, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, unk110) == 0x110, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, bestNodeSoFar) == 0x118, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, lastSearchedNode) == 0x120, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, startAStarNode) == 0x128, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, connectedNodesCapacity) == 0x130, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, connectedNodesData) == 0x138, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, connectedNodesSize) == 0x140, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, isRunningInTasklet) == 0x148, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, connectedNodesCount) == 0x150, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, unk158) == 0x158, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, currentRequest) == 0x160, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, startNodeNavMesh) == 0x168, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, startNodeTriangle) == 0x170, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, startNodeLocation) == 0x178, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, startNodeLocationZ) == 0x180, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, LOSMap) == 0x188, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, hasGoalNode) == 0x190, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, goalNodeLocation) == 0x1A8, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, goalNodeLocationZ) == 0x1B0, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, minLOSScore) == 0x1B8, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, firstIgnoredGoal) == 0x1C0, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, lastValidNode) == 0x1C8, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, closestNode) == 0x1D0, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, closestNodeDistanceSquared) == 0x1D8, "NavMeshSearchLOS layout");
