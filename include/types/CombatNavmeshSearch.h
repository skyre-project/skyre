// CombatNavmeshSearch -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatNavmeshSearch.cpp;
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

struct CombatPathingRequest;
struct CombatNavmeshSearch;

struct CombatNavmeshSearch_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetNodeConnections;  // src: LE_MAP
    /* 002 */ void* IsGoalNode;  // src: LE_MAP
    /* 003 */ void* AddStartNode;  // src: LE_MAP
    /* 004 */ void* AddNode;  // src: LE_MAP
    /* 005 */ void* Search;  // src: LE_MAP
    /* 006 */ void* GetGoalPolicy;  // src: LE_MAP
    /* 007 */ void* GetSearchPolicy;  // src: LE_MAP
};
static_assert(sizeof(CombatNavmeshSearch_vtbl) == 0x40, "CombatNavmeshSearch vtable");

struct CombatNavmeshSearch : public AStarSearch {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatNavmeshSearch();              // slot 000
    virtual void* AddStartNode(void* a2, float a3);     // slot 003  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void AddNode();                             // slot 004  signature unknown
    virtual void Search();                              // slot 005  signature unknown
    virtual void* GetGoalPolicy(uint32_t a2);           // slot 006  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void GetSearchPolicy();                     // slot 007  signature unknown

    // flat union member was: const CombatNavmeshSearch_vtbl* vtbl;         // classhdr: vtable access

    uint8_t isRunningInTasklet_158;           // 158  std::uint8_t  // src: FO4_PDB +0x158 (old: unk158)
    unsigned char _pad_159[0x7];
    uint64_t builder;                         // 160  std::uint64_t  // src: FO4_PDB +0x160 (old: unk160)
    CombatPathingRequest* request;            // 168  // src: FO4_PDB +0x168 (old: unk168)  // type src: FO4_PDB
    unsigned char nodeArray[0x8];                     // 170  BSScrapArray<void>  // src: FO4_PDB +0x170 (old: unk170)
    void* nodeArrayData;                      // 178  // src: FO4_PDB +0x178 (old: unk178)
    unsigned char _pad_180[0x8];
    int32_t nodeArraySize;                    // 188  std::int32_t  // src: FO4_PDB +0x188 (old: unk188)
    unsigned char _pad_18C[0x4];
    clib::BSScrapArray<void> linkArray;       // 190  BSScrapArray<void>  // src: FO4_PDB +0x190 (old: unk190)
    uint64_t waypointArray;                   // 1B0  std::uint64_t  // src: FO4_PDB +0x1B0 (old: unk1B0)
    uint64_t waypointArrayData;               // 1B8  std::uint64_t  // src: GUESS (confidence: medium) (destructor frees the waypoint scrap array only when this is nonzero)
    uint32_t unk1C0;                          // 1C0  std::uint32_t
    unsigned char _pad_1C4[0x4];
    uint8_t waypointCount[8];                 // 1C8  std::uint8_t [0x8]  // src: GUESS (confidence: medium) (set to zero when the waypoint array storage is freed)
    uint64_t alternateGoalNode;               // 1D0  std::uint64_t  // src: FO4_PDB +0x1D0 (old: unk1D0)
    uint64_t unk1D8;                          // 1D8  std::uint64_t
    uint32_t state;                           // 1E0  std::uint32_t  // src: FO4_PDB +0x1E0 (old: unk1E0)
    unsigned char _pad_1E4[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatNavmeshSearch* Construct(void* actor /* src: GUESS (medium) */, long long* navmeshRef /* src: GUESS (medium) */);           // sub_1408e1d60
    SKD_METHOD CombatNavmeshSearch* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_1408e3810
    SKD_METHOD unsigned long long GetOrAddNode(void* owner__p, void* extraA__p, void* extraB__p, float threshold /* src: GUESS (low) */); // sub_1408e1eb0
};

static_assert(sizeof(CombatNavmeshSearch) == 0x1E8, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, nodeHeap) == 0x08, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, nodePageTailLink) == 0x10, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, currentNodePage) == 0x18, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, freeNodePages) == 0x20, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, nextNodeSlot) == 0x28, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, oldestNodeSlot) == 0x30, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, allocatedNodeCount) == 0x38, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, unk40) == 0x40, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, nodeMap.capacity) == 0x4C, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, nodeMap.free) == 0x50, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, nodeMap.good) == 0x54, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, nodeMap.sentinel) == 0x58, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, nodeMap.entries) == 0x68, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, searchQueueMaxFitness) == 0x70, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, openNodeBuckets) == 0x78, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, unk110) == 0x110, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, bestNodeSoFar) == 0x118, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, lastSearchedNode) == 0x120, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, startAStarNode) == 0x128, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, connectedNodesCapacity) == 0x130, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, connectedNodesData) == 0x138, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, connectedNodesSize) == 0x140, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, isRunningInTasklet) == 0x148, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, connectedNodesCount) == 0x150, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, isRunningInTasklet_158) == 0x158, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, builder) == 0x160, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, request) == 0x168, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, nodeArray) == 0x170, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, nodeArrayData) == 0x178, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, nodeArraySize) == 0x188, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, linkArray) == 0x190, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, waypointArray) == 0x1B0, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, waypointArrayData) == 0x1B8, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, unk1C0) == 0x1C0, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, waypointCount) == 0x1C8, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, alternateGoalNode) == 0x1D0, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, unk1D8) == 0x1D8, "CombatNavmeshSearch layout");
static_assert(offsetof(CombatNavmeshSearch, state) == 0x1E0, "CombatNavmeshSearch layout");
