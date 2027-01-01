// AStarSearch -- layout inferred: the class TEMPLATE AStarSearch<...>, 5
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/AStarSearch/AStarSearch.cpp, src/game/misc/AStarSearch/AStarSearch_p2.cpp, src/game/misc/AStarSearch/AStarSearch_p3.cpp, src/game/misc/AStarSearch/AStarSearch_p4.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct AStarSearch;

struct AStarSearch_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetNodeConnections;  // src: LE_MAP
    /* 002 */ void* IsGoalNode;  // src: LE_MAP
};
static_assert(sizeof(AStarSearch_vtbl) == 0x18, "AStarSearch vtable");

struct AStarSearch {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AStarSearch();                      // slot 000
    virtual bool GetNodeConnections(void* a2, void* a3); // slot 001  signature: slot_sigs.csv (LE_MAP: TeleportDoorSearch::GetNodeConnections)
    virtual bool IsGoalNode(void* a2);                  // slot 002  signature: slot_sigs.csv (LE_MAP: TeleportDoorSearch::IsGoalNode)

    // flat union member was: const AStarSearch_vtbl* vtbl;                 // classhdr: vtable access

    uint64_t nodeHeap;                        // 08  std::uint64_t  // src: FO4_PDB +0x8 (old: unk08)
    uint64_t nodePageTailLink;                // 10  std::uint64_t  // src: GUESS (confidence: medium) (node pool: where the next page pointer is written, starts at the head pointer)
    uint64_t currentNodePage;                 // 18  std::uint64_t  // src: GUESS (confidence: medium) (node pool: last page linked, its end is tested before handing out a slot)
    uint64_t freeNodePages;                   // 20  std::uint64_t  // src: GUESS (confidence: medium) (node pool: recycled pages taken before allocating a new one)
    uint64_t nextNodeSlot;                    // 28  std::uint64_t  // src: GUESS (confidence: medium) (node pool: address handed out next, then advanced by one node)
    uint64_t oldestNodeSlot;                  // 30  std::uint64_t  // src: GUESS (confidence: medium) (node pool: set to the first page, advanced node by node while the pool is released)
    uint32_t allocatedNodeCount;              // 38  std::uint32_t  // src: GUESS (confidence: high) (node pool count: raised on each node allocation, counted down when the pool resets)
    unsigned char _pad_3C[0x4];
    void* unk40;                              // 40
    unsigned char nodeMap[0x4];               // 48  // src: GUESS (confidence: medium) (embedded hash table of search nodes, cleared in the destructor)
    uint32_t nodeMapCapacity;                 // 4C  std::uint32_t  // src: FO4_PDB +0x4C (old: unk4C)
    int32_t nodeMapFree;                      // 50  std::int32_t  // src: FO4_PDB +0x50 (old: unk50)
    uint32_t nodeMapGood;                     // 54  std::uint32_t  // src: GUESS (confidence: medium) (set to the free count when the node map is reset, next to capacity and free)
    uint64_t nodeMapSentinel;                 // 58  std::uint64_t  // src: FO4_PDB +0x58 (old: unk58)
    unsigned char _pad_60[0x8];
    uint64_t nodeMapEntries;                  // 68  std::uint64_t  // src: FO4_PDB +0x68 (old: unk68)
    uint32_t searchQueueMaxFitness;           // 70  std::uint32_t  // src: FO4_PDB +0x70 (old: unk70)
    unsigned char _pad_74[0x4];
    uint8_t openNodeBuckets[152];             // 78  std::uint8_t [0x98]  // src: SHAPE (embedded object: its address taken at 14 sites in 13 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (list heads scanned for the first non-empty one to pop the next node)
    void* unk110;                             // 110
    uint64_t bestNodeSoFar;                   // 118  std::uint64_t  // src: FO4_PDB +0x118 (old: unk118)
    uint64_t lastSearchedNode;                // 120  std::uint64_t  // src: FO4_PDB +0x120 (old: unk120)
    uint64_t startAStarNode;                  // 128  std::uint64_t  // src: FO4_PDB +0x128 (old: unk128)
    int32_t connectedNodesCapacity;           // 130  std::int32_t  // src: FO4_PDB +0x130 (old: unk130)
    unsigned char _pad_134[0x4];
    uint64_t connectedNodesData;              // 138  std::uint64_t  // src: FO4_PDB +0x138 (old: unk138)
    uint32_t connectedNodesSize;              // 140  std::uint32_t  // src: FO4_PDB +0x140 (old: unk140)
    unsigned char _pad_144[0x4];
    uint8_t isRunningInTasklet;               // 148  std::uint8_t  // src: FO4_PDB +0x148 (old: unk148)
    unsigned char _pad_149[0x7];
    uint32_t connectedNodesCount;             // 150  std::uint32_t  // src: GUESS (confidence: medium) (size of the connected nodes small array where it holds 3 inline, constructed and cleared)
    unsigned char _pad_154[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) AStarSearch* Construct_1404e5840();      // sub_1404e5840
    __declspec(noinline) long long Destruct_1404e5920() noexcept;          // sub_1404e5920
    __declspec(noinline) AStarSearch* Construct_1404e8ee0();      // sub_1404e8ee0
    __declspec(noinline) long long Destruct_1404e91f0();          // sub_1404e91f0
    __declspec(noinline) void Destruct_1404ebaa0();               // sub_1404ebaa0
    SKD_METHOD AStarSearch* DeletingDtor_BSFastNavmeshTriLocation_Void(unsigned int flags /* src: GUESS (medium) */); // sub_1404ebe90
    __declspec(noinline) AStarSearch* Construct_1411c9180();      // sub_1411c9180
    __declspec(noinline) long long Destruct_1411c9260();          // sub_1411c9260
    SKD_METHOD void* Construct_14123d990();             // sub_14123d990
    __declspec(noinline) long long Destruct_14123dab0() noexcept;          // sub_14123dab0
    SKD_METHOD AStarSearch* DeletingDtor_BSFastNavmeshTriLocation_BSFastNavmeshEdgeHandle(unsigned int flag /* src: GUESS (medium) */); // sub_1404e9650
    SKD_METHOD AStarSearch* DeletingDtor_BSNavmeshInfo(unsigned int flags /* src: GUESS (medium) */); // sub_1411c9520
    SKD_METHOD AStarSearch* DeletingDtor_BSPathSmootherPOVNode(unsigned int flags /* src: GUESS (medium) */); // sub_14123e040
    SKD_METHOD AStarSearch* DeletingDtor_ParentSpaceNode(unsigned int flags /* src: GUESS (low) */); // sub_1404e5bd0
    __declspec(noinline) AStarSearch* Construct_1404eb9c0();      // sub_1404eb9c0
};

static_assert(sizeof(AStarSearch) == 0x158, "AStarSearch layout");
static_assert(offsetof(AStarSearch, nodeHeap) == 0x08, "AStarSearch layout");
static_assert(offsetof(AStarSearch, nodePageTailLink) == 0x10, "AStarSearch layout");
static_assert(offsetof(AStarSearch, currentNodePage) == 0x18, "AStarSearch layout");
static_assert(offsetof(AStarSearch, freeNodePages) == 0x20, "AStarSearch layout");
static_assert(offsetof(AStarSearch, nextNodeSlot) == 0x28, "AStarSearch layout");
static_assert(offsetof(AStarSearch, oldestNodeSlot) == 0x30, "AStarSearch layout");
static_assert(offsetof(AStarSearch, allocatedNodeCount) == 0x38, "AStarSearch layout");
static_assert(offsetof(AStarSearch, unk40) == 0x40, "AStarSearch layout");
static_assert(offsetof(AStarSearch, nodeMapCapacity) == 0x4C, "AStarSearch layout");
static_assert(offsetof(AStarSearch, nodeMapFree) == 0x50, "AStarSearch layout");
static_assert(offsetof(AStarSearch, nodeMapGood) == 0x54, "AStarSearch layout");
static_assert(offsetof(AStarSearch, nodeMapSentinel) == 0x58, "AStarSearch layout");
static_assert(offsetof(AStarSearch, nodeMapEntries) == 0x68, "AStarSearch layout");
static_assert(offsetof(AStarSearch, searchQueueMaxFitness) == 0x70, "AStarSearch layout");
static_assert(offsetof(AStarSearch, openNodeBuckets) == 0x78, "AStarSearch layout");
static_assert(offsetof(AStarSearch, unk110) == 0x110, "AStarSearch layout");
static_assert(offsetof(AStarSearch, bestNodeSoFar) == 0x118, "AStarSearch layout");
static_assert(offsetof(AStarSearch, lastSearchedNode) == 0x120, "AStarSearch layout");
static_assert(offsetof(AStarSearch, startAStarNode) == 0x128, "AStarSearch layout");
static_assert(offsetof(AStarSearch, connectedNodesCapacity) == 0x130, "AStarSearch layout");
static_assert(offsetof(AStarSearch, connectedNodesData) == 0x138, "AStarSearch layout");
static_assert(offsetof(AStarSearch, connectedNodesSize) == 0x140, "AStarSearch layout");
static_assert(offsetof(AStarSearch, isRunningInTasklet) == 0x148, "AStarSearch layout");
static_assert(offsetof(AStarSearch, connectedNodesCount) == 0x150, "AStarSearch layout");
