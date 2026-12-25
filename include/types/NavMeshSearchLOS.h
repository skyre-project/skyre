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
    void* currentRequest;                     // 160  // src: FO4_PDB (confidence: high) NavMeshSearchLOS::spCurrentRequest (old: unk160)
    void* unk168;                             // 168
    uint16_t unk170;                          // 170  std::uint16_t
    unsigned char _pad_172[0x6];
    uint64_t unk178;                          // 178  std::uint64_t
    uint32_t unk180;                          // 180  std::uint32_t
    unsigned char _pad_184[0x4];
    void* LOSMap;                             // 188  // src: FO4_PDB (confidence: medium) NavMeshSearchLOS::spLOSMap (old: unk188)
    uint8_t hasGoalNode;                      // 190  std::uint8_t  // src: FO4_PDB (confidence: medium) NavMeshSearchLOS::bHasGoalNode (old: unk190)
    unsigned char _pad_191[0x17];
    uint64_t unk1A8;                          // 1A8  std::uint64_t
    uint32_t unk1B0;                          // 1B0  std::uint32_t
    unsigned char _pad_1B4[0x4];
    uint8_t unk1B8;                           // 1B8  std::uint8_t
    unsigned char _pad_1B9[0x7];
    void* firstNodeNearPoint;                 // 1C0  // src: GUESS (confidence: medium) (first node with a negative LOS byte rejected for lying within a request point's radius)
    void* unk1C8;                             // 1C8
    void* closestNode;                        // 1D0  // src: GUESS (confidence: high) (candidate with the smallest squared distance so far)
    float closestNodeDistanceSq;              // 1D8  // src: GUESS (confidence: high) (starts at FLT_MAX; holds the smallest squared distance to the LOS map center)
    unsigned char _pad_1DC[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NavMeshSearchLOS* Construct();           // sub_1404eea10
    SKD_METHOD long long Destruct();                    // sub_1404eeb30
    SKD_METHOD unsigned int IsGoalNode(char* apNode /* name src: FO4_PDB */);       // sub_1404efae0
    SKD_METHOD NavMeshSearchLOS* DeletingDtor(char freeFlags /* src: GUESS (medium) */);       // sub_1404f0050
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
static_assert(offsetof(NavMeshSearchLOS, nodeMapCapacity) == 0x4C, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, nodeMapFree) == 0x50, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, nodeMapGood) == 0x54, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, nodeMapSentinel) == 0x58, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, nodeMapEntries) == 0x68, "NavMeshSearchLOS layout");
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
static_assert(offsetof(NavMeshSearchLOS, unk168) == 0x168, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, unk170) == 0x170, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, unk178) == 0x178, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, unk180) == 0x180, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, LOSMap) == 0x188, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, hasGoalNode) == 0x190, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, unk1A8) == 0x1A8, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, unk1B0) == 0x1B0, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, unk1B8) == 0x1B8, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, firstNodeNearPoint) == 0x1C0, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, unk1C8) == 0x1C8, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, closestNode) == 0x1D0, "NavMeshSearchLOS layout");
static_assert(offsetof(NavMeshSearchLOS, closestNodeDistanceSq) == 0x1D8, "NavMeshSearchLOS layout");
