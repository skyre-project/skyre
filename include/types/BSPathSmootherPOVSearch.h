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
    PathingRequest* request;                  // 1A8  (run time: PathingRequest)  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::rRequest (actor radius read through it in the same methods in both games)
    void* startTriLocationNavMesh;            // 1B0  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::StartTriLocation.pNavMesh (start node navmesh in CheckAndAddNodeConnection in both games)
    uint16_t startTriLocationTriangle;        // 1B8  std::uint16_t  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::StartTriLocation.usTriangle (paired with the start navmesh when the start node is built)
    unsigned char _pad_1BA[0x6];
    float startTriLocationLocationX;          // 1C0  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::StartTriLocation.Location.x (x of the start point compared against avoid nodes in both games)
    float startTriLocationLocationY;          // 1C4  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::StartTriLocation.Location.y (y of the start point compared against avoid nodes in both games)
    float startTriLocationLocationZ;          // 1C8  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::StartTriLocation.Location.z (z of the start point compared against avoid nodes in both games)
    unsigned char _pad_1CC[0x4];
    uint64_t unk1D0;                          // 1D0  std::uint64_t
    uint16_t unk1D8;                          // 1D8  std::uint16_t
    unsigned char _pad_1DA[0x6];
    float goalTriLocationLocationX;           // 1E0  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::GoalTriLocation.Location.x (x of the goal point, tested after the start point against avoid nodes)
    float goalTriLocationLocationY;           // 1E4  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::GoalTriLocation.Location.y (y of the goal point, second of the three goal coordinates)
    float goalTriLocationLocationZ;           // 1E8  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::GoalTriLocation.Location.z (z of the goal point, third of the three goal coordinates)
    unsigned char _pad_1EC[0x4];
    uint64_t preferredRayCast;                // 1F0  std::uint64_t  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::rPreferredRayCast (read with the actor radius for the ray cast; first of three pointers)
    GroundPathRayValidator* rayValidator;           // 1F8  (run time: GroundPathRayValidator)  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::rRayValidator (ValidateZDelta called through it in CheckAndAddNodeConnection)
    GroundPathPathingNodeGenerator* nodeGenerator;                  // 200  (run time: GroundPathPathingNodeGenerator)  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::rNodeGenerator (adds pathing nodes and segments in CreatePathingNodes in both games)
    void* triangles;                          // 208  // src: FO4_PDB +0x208 (old: unk208)
    Struct_141238fb0* edges;                  // 210  (retail code: Struct_141238fb0)  // src: FO4_PDB +0x210 (old: unk210)
    void* badNodes;                           // 218  // src: FO4_PDB +0x218 (old: unk218)
    uint64_t leftPOVs;                        // 220  std::uint64_t  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::LeftPOVs (same list order in GetNodeConnections in both games)
    clib::BSTArray<void> leftPOVsBuffer;      // 228  BSTArray<void>  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::LeftPOVs.pBuffer (array part of the left list, 8 bytes into it)
    uint64_t rightPOVs;                       // 240  std::uint64_t  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::RightPOVs (same list order in GetNodeConnections in both games)
    clib::BSTArray<void> rightPOVsBuffer;     // 248  BSTArray<void>  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::RightPOVs.pBuffer (array part of the right list, 8 bytes into it)
    uint64_t avoidNodePOVs;                   // 260  std::uint64_t  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::AvoidNodePOVs (checked right after the side lists; filled from avoid nodes)
    clib::BSTArray<void> avoidNodePOVsBuffer; // 268  BSTArray<void>  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::AvoidNodePOVs.pBuffer (avoid spheres tested by the segment and bad node checks in both games)
    uint64_t startEdgeHelperPOVs;             // 280  std::uint64_t  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::StartEdgeHelperPOVs (list checked only for the start node kind, as in Fallout 4)
    clib::BSTArray<void> startEdgeHelperPOVsBuffer; // 288  BSTArray<void>  // src: FO4_PDB (confidence: medium) BSPathSmootherPOVSearch::StartEdgeHelperPOVs.pBuffer (array part of that list by position and size)
    uint64_t goalEdgeHelperPOVs;              // 2A0  std::uint64_t  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::GoalEdgeHelperPOVs (checked after the avoid node list, same order as Fallout 4)
    clib::BSTArray<void> goalEdgeHelperPOVsBuffer; // 2A8  BSTArray<void>  // src: FO4_PDB (confidence: medium) BSPathSmootherPOVSearch::GoalEdgeHelperPOVs.pBuffer (array part of that list by position and size)
    uint64_t avoidNodeHelpers;                // 2C0  std::uint64_t  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::AvoidNodeHelpers (checked last in GetNodeConnections in both games)
    uint64_t avoidNodeHelpersBuffer;          // 2C8  std::uint64_t  // src: FO4_PDB (confidence: medium) BSPathSmootherPOVSearch::AvoidNodeHelpers.pBuffer (array part of that list by position and size)
    uint32_t avoidNodeHelpersAllocSize;       // 2D0  std::uint32_t  // src: FO4_PDB (confidence: medium) BSPathSmootherPOVSearch::AvoidNodeHelpers.uiAllocSize (capacity slot of that list by position and size)
    unsigned char _pad_2D4[0x4];
    uint32_t avoidNodeHelpersSize;            // 2D8  std::uint32_t  // src: FO4_PDB (confidence: medium) BSPathSmootherPOVSearch::AvoidNodeHelpers.iSize (count slot of that list by position and size)
    unsigned char _pad_2DC[0x4];
    void* startPov;                           // 2E0  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::pStartPov (old: unk2E0)
    void* goalPov;                            // 2E8  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::pGoalPov (old: unk2E8)
    void* tracker;                            // 2F0  // src: FO4_PDB (confidence: high) BSPathSmootherPOVSearch::pTracker (optional object told about added points and arc tests in both games)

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
static_assert(offsetof(BSPathSmootherPOVSearch, request) == 0x1A8, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, startTriLocationNavMesh) == 0x1B0, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, startTriLocationTriangle) == 0x1B8, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, startTriLocationLocationX) == 0x1C0, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, startTriLocationLocationY) == 0x1C4, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, startTriLocationLocationZ) == 0x1C8, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, unk1D0) == 0x1D0, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, unk1D8) == 0x1D8, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, goalTriLocationLocationX) == 0x1E0, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, goalTriLocationLocationY) == 0x1E4, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, goalTriLocationLocationZ) == 0x1E8, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, preferredRayCast) == 0x1F0, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, rayValidator) == 0x1F8, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, nodeGenerator) == 0x200, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, triangles) == 0x208, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, edges) == 0x210, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, badNodes) == 0x218, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, leftPOVs) == 0x220, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, leftPOVsBuffer) == 0x228, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, rightPOVs) == 0x240, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, rightPOVsBuffer) == 0x248, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, avoidNodePOVs) == 0x260, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, avoidNodePOVsBuffer) == 0x268, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, startEdgeHelperPOVs) == 0x280, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, startEdgeHelperPOVsBuffer) == 0x288, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, goalEdgeHelperPOVs) == 0x2A0, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, goalEdgeHelperPOVsBuffer) == 0x2A8, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, avoidNodeHelpers) == 0x2C0, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, avoidNodeHelpersBuffer) == 0x2C8, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, avoidNodeHelpersAllocSize) == 0x2D0, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, avoidNodeHelpersSize) == 0x2D8, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, startPov) == 0x2E0, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, goalPov) == 0x2E8, "BSPathSmootherPOVSearch layout");
static_assert(offsetof(BSPathSmootherPOVSearch, tracker) == 0x2F0, "BSPathSmootherPOVSearch layout");
