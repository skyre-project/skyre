// BSPathSmootherPOVSearch -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPathSmootherPOVSearch/BSPathSmootherPOVSearch.cpp, src/game/misc/BSPathSmootherPOVSearch/BSPathSmootherPOVSearch_p2.cpp;
// keep it in step with the class file.
// REAL BASES: AStarSearch (the family header of AStarSearch<BSPathSmootherPOVNode,BSPathSmootherPOVLink,12>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at AStarSearch=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/AStarSearch.h"

struct BSPathBuilder;
struct GroundPathPathingNodeGenerator;
struct GroundPathRayValidator;
struct PathingRequest;
struct Struct_141238fb0;
struct BSPathSmootherPOVSearch;

struct BSPathSmootherPOVSearch_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetNodeConnections;  // src: LE_MAP
    /* 002 */ void* IsGoalNode;  // src: LE_MAP
};
static_assert(sizeof(BSPathSmootherPOVSearch_vtbl) == 0x18, "BSPathSmootherPOVSearch vtable");

struct PathSmootherPovSearchState;  // classhdr: method type
struct BSPathSmootherPOVSearch : public AStarSearch {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPathSmootherPOVSearch();          // slot 000
    virtual bool GetNodeConnections(void* a2, void* a3) override; // slot 001  retail: sub_1412389c0
    virtual bool IsGoalNode(void* a2) override;         // slot 002  retail: sub_141238b70

    // flat union member was: const BSPathSmootherPOVSearch_vtbl* vtbl;     // classhdr: vtable access

    unsigned char _pad_158[0x40];
    uint32_t connectedNodeCount;              // 198  std::uint32_t  // src: GUESS (confidence: medium) (cleared before GetNodeConnections, then loop bound over connected nodes)
    unsigned char _pad_19C[0x4];
    uint8_t isOnTaskletThread;                // 1A0  std::uint8_t  // src: GUESS (confidence: medium) (result of IsTaskletThread; the search then yields periodically)
    unsigned char _pad_1A1[0x7];
    PathingRequest* pathingRequest;           // 1A8  (run time: PathingRequest)  // src: GUESS (confidence: medium) +0x1A8 (old: unk1A8)
    void* startNavMesh;                       // 1B0  // src: GUESS (confidence: medium) (used as the navmesh of the start point to compute its triangle height)
    uint16_t startTriangle;                   // 1B8  std::uint16_t  // src: GUESS (confidence: medium) (passed with the start navmesh and start point to ComputeTriangleZForLocation)
    unsigned char _pad_1BA[0x6];
    float startPointX;                        // 1C0  // src: GUESS (confidence: high) (x of the point AddStartPOV uses for the start node)
    float startPointY;                        // 1C4  // src: GUESS (confidence: high) (second coordinate of the start point, put into the start node by AddStartPOV)
    float startPointZ;                        // 1C8  // src: GUESS (confidence: high) (third coordinate of the start point, put into the start node by AddStartPOV)
    unsigned char _pad_1CC[0x4];
    uint64_t unk1D0;                          // 1D0  std::uint64_t
    uint16_t unk1D8;                          // 1D8  std::uint16_t
    unsigned char _pad_1DA[0x6];
    float goalPointX;                         // 1E0  // src: GUESS (confidence: high) (x of the point AddGoalPOV uses for the goal node)
    float goalPointY;                         // 1E4  // src: GUESS (confidence: high) (subtracted as y next to goalPointX when measuring the distance to the goal)
    float goalPointZ;                         // 1E8  // src: GUESS (confidence: high) (subtracted as z next to goalPointX when measuring the distance to the goal)
    unsigned char _pad_1EC[0x4];
    uint64_t pathSmootherRayCast;             // 1F0  std::uint64_t  // src: GUESS (confidence: medium) +0x1F0 (old: unk1F0)
    GroundPathRayValidator* groundPathRayValidator; // 1F8  (run time: GroundPathRayValidator)  // src: GUESS (confidence: medium) +0x1F8 (old: unk1F8)
    GroundPathPathingNodeGenerator* groundPathPathingNodeGenerator; // 200  (run time: GroundPathPathingNodeGenerator)  // src: GUESS (confidence: medium) +0x200 (old: unk200)
    void* triangles;                          // 208  // src: FO4_PDB +0x208 (old: unk208)
    Struct_141238fb0* edges;                  // 210  (retail code: Struct_141238fb0)  // src: FO4_PDB +0x210 (old: unk210)
    void* badNodes;                           // 218  // src: FO4_PDB +0x218 (old: unk218)
    uint64_t firstSidePovs;                   // 220  std::uint64_t  // src: GUESS (confidence: medium) (corner points of one side of the triangle path, chosen by a side flag)
    clib::BSTArray<void> firstSidePovArray;   // 228  BSTArray<void>  // src: GUESS (confidence: medium) (array part of the first side list; its size numbers new corner points)
    uint64_t secondSidePovs;                  // 240  std::uint64_t  // src: GUESS (confidence: medium) (corner points of the other side of the triangle path)
    clib::BSTArray<void> secondSidePovArray;  // 248  BSTArray<void>  // src: GUESS (confidence: medium) (array part of the second side list; its size numbers new corner points)
    uint64_t avoidNodePovs;                   // 260  std::uint64_t  // src: GUESS (confidence: medium) (scrap array that the avoid node functions push new points into)
    clib::BSTArray<void> avoidNodePovArray;   // 268  BSTArray<void>  // src: GUESS (confidence: medium) (entries tested as avoid spheres by the segment and edge checks)
    uint64_t startEdgePovs;                   // 280  std::uint64_t  // src: GUESS (confidence: medium) (list filled for the start side in AddGoalPOVsForGoalsOnNavMeshEdge)
    clib::BSTArray<void> unk288;              // 288  BSTArray<void>
    uint64_t goalEdgePovs;                    // 2A0  std::uint64_t  // src: GUESS (confidence: medium) (list filled for the goal side in AddGoalPOVsForGoalsOnNavMeshEdge)
    clib::BSTArray<void> unk2A8;              // 2A8  BSTArray<void>
    uint64_t avoidNodeExitPovs;               // 2C0  std::uint64_t  // src: GUESS (confidence: medium) (points pushed out to an avoid circle when start or goal lies inside it)
    uint64_t unk2C8;                          // 2C8  std::uint64_t
    uint32_t unk2D0;                          // 2D0  std::uint32_t
    unsigned char _pad_2D4[0x4];
    uint32_t unk2D8;                          // 2D8  std::uint32_t
    unsigned char _pad_2DC[0x4];
    void* startPov;                           // 2E0  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::pStartPov (old: unk2E0)
    void* goalPov;                            // 2E8  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::pGoalPov (old: unk2E8)
    void* observer;                           // 2F0  // src: GUESS (confidence: high) (BSPathSmootherObserver told about visited nodes and arcs)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct(uint64_t callback /* src: GUESS (medium) */, uint64_t arg2 /* src: GUESS (medium) */, uint64_t arg3 /* src: GUESS (medium) */, uint64_t arg4 /* src: GUESS (medium) */, uint64_t arg5 /* src: GUESS (medium) */, uint64_t arg6 /* src: GUESS (medium) */, uint64_t arg7 /* src: GUESS (medium) */);           // sub_141237f50
    SKD_METHOD long long Destruct();                    // sub_1412381e0
    SKD_METHOD char GetNodeConnections(char* state /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */); // sub_1412389c0
    SKD_METHOD void AddPOVsFromTrianglePath();          // sub_141238fb0
    SKD_METHOD void AddPOVsFromStaticAvoidNodes();      // sub_14123a350
    SKD_METHOD void AddGoalPOVsForGoalsOnNavMeshEdge(); // sub_14123a7f0
    SKD_METHOD bool RemoveShortOrBlockedEdges();        // sub_14123b640
    SKD_METHOD bool CheckAndAddNodeConnection(char* a2__p, char* filter /* src: GUESS (medium) */, int32_t* callback /* src: GUESS (medium) */); // sub_14123b930
    SKD_METHOD bool CheckSegmentAgainstAvoidNodes(char* a2, char* a3, float* a4, float* a5, float* a6); // sub_14123c050
    SKD_METHOD int AddOrUpdateTask(unsigned long long key /* src: GUESS (medium) */, float time /* src: GUESS (medium) */, unsigned long long* allocCtx /* src: GUESS (low) */, unsigned long long* outTask /* src: GUESS (medium) */); // sub_14123d240
    SKD_METHOD bool Update();                           // sub_14123e800
    SKD_METHOD unsigned char SmoothPath(char* a2, char* a3); // sub_141238340
    SKD_METHOD void ClearPOVList();                     // sub_141238da0
    SKD_METHOD void* AddStartPOV();                     // sub_141238eb0
    SKD_METHOD void AddPOVsFromAvoidNodes();            // sub_141239d30
    SKD_METHOD unsigned long long AddGoalPOV();                        // sub_14123a6f0
    SKD_METHOD long long CreatePathingNodes(void* pairs__p, void* skeleton__p); // sub_14123b4c0
    SKD_METHOD void* Destruct_14123e0b0(unsigned int flags); // sub_14123e0b0
    SKD_METHOD void CheckAndAddNodeConnections(void* list__p, unsigned startIndex /* src: GUESS (medium) */, PathSmootherPovSearchState* arg4 /* src: GUESS (low) */, void* arg5__p, unsigned maxFailures /* src: GUESS (medium) */); // sub_14123bfb0
    SKD_METHOD long long InitializeMotionRecords();     // sub_141238b90
};

static_assert(sizeof(BSPathSmootherPOVSearch) == 0x2F8, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, nodeHeap) == 0x08, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, nodePageTailLink) == 0x10, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, currentNodePage) == 0x18, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, freeNodePages) == 0x20, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, nextNodeSlot) == 0x28, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, oldestNodeSlot) == 0x30, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, allocatedNodeCount) == 0x38, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, unk40) == 0x40, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, nodeMapCapacity) == 0x4C, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, nodeMapFree) == 0x50, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, nodeMapGood) == 0x54, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, nodeMapSentinel) == 0x58, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, nodeMapEntries) == 0x68, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, searchQueueMaxFitness) == 0x70, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, openNodeBuckets) == 0x78, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, unk110) == 0x110, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, bestNodeSoFar) == 0x118, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, lastSearchedNode) == 0x120, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, startAStarNode) == 0x128, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, connectedNodesCapacity) == 0x130, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, connectedNodesData) == 0x138, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, connectedNodesSize) == 0x140, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, isRunningInTasklet) == 0x148, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, connectedNodesCount) == 0x150, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, connectedNodeCount) == 0x198, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, isOnTaskletThread) == 0x1A0, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, pathingRequest) == 0x1A8, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, startNavMesh) == 0x1B0, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, startTriangle) == 0x1B8, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, startPointX) == 0x1C0, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, startPointY) == 0x1C4, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, startPointZ) == 0x1C8, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, unk1D0) == 0x1D0, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, unk1D8) == 0x1D8, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, goalPointX) == 0x1E0, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, goalPointY) == 0x1E4, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, goalPointZ) == 0x1E8, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, pathSmootherRayCast) == 0x1F0, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, groundPathRayValidator) == 0x1F8, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, groundPathPathingNodeGenerator) == 0x200, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, triangles) == 0x208, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, edges) == 0x210, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, badNodes) == 0x218, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, firstSidePovs) == 0x220, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, firstSidePovArray) == 0x228, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, secondSidePovs) == 0x240, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, secondSidePovArray) == 0x248, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, avoidNodePovs) == 0x260, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, avoidNodePovArray) == 0x268, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, startEdgePovs) == 0x280, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, unk288) == 0x288, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, goalEdgePovs) == 0x2A0, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, unk2A8) == 0x2A8, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, avoidNodeExitPovs) == 0x2C0, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, unk2C8) == 0x2C8, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, unk2D0) == 0x2D0, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, unk2D8) == 0x2D8, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, startPov) == 0x2E0, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, goalPov) == 0x2E8, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, observer) == 0x2F0, "BSPathSmootherPOVSearch layout");
