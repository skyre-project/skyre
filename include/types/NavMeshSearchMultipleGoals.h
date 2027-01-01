// NavMeshSearchMultipleGoals -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/NavMeshSearchMultipleGoals.cpp;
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

struct NavMeshSearchMultipleGoals;

struct NavMeshSearchMultipleGoals_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetNodeConnections;  // src: LE_MAP
    /* 002 */ void* IsGoalNode;  // src: LE_MAP
};
static_assert(sizeof(NavMeshSearchMultipleGoals_vtbl) == 0x18, "NavMeshSearchMultipleGoals vtable");

struct NavmeshPathResult;  // classhdr: method type
struct Struct_1404f01e0;  // classhdr: method type
struct NavMeshSearchMultipleGoals : public BSNavmeshSearch {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NavMeshSearchMultipleGoals();       // slot 000
    virtual bool IsGoalNode(void* a2) override;         // slot 002  retail: sub_1404f1090

    // flat union member was: const NavMeshSearchMultipleGoals_vtbl* vtbl;  // classhdr: vtable access

    uint64_t goalNodeKeys;                    // 1B0  std::uint64_t  // src: FO4_PDB (confidence: high) NavMeshSearchMultipleGoals::GoalNodeKeys (scrap array of goal keys, built and freed by the same functions)
    void* goalNodeKeysBuffer;                 // 1B8  // src: FO4_PDB (confidence: high) NavMeshSearchMultipleGoals::GoalNodeKeys.pBuffer (element buffer of the goal key array)
    uint32_t goalNodeKeysAllocSize;           // 1C0  std::uint32_t  // src: FO4_PDB (confidence: high) NavMeshSearchMultipleGoals::GoalNodeKeys.uiAllocSize (zeroed with the buffer in the constructor, as the array capacity)
    unsigned char _pad_1C4[0x4];
    int32_t goalNodeKeysSize;                 // 1C8  std::int32_t  // src: FO4_PDB (confidence: high) NavMeshSearchMultipleGoals::GoalNodeKeys.iSize (element count of the goal key array)
    unsigned char _pad_1CC[0x4];
    uint32_t firstGoalNodeFound;              // 1D0  std::uint32_t  // src: FNV_XBOX_PDB +0x1D0 (old: unk1D0)
    unsigned char _pad_1D4[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) NavMeshSearchMultipleGoals* Construct_1404f0b00();           // sub_1404f0b00
    __declspec(noinline) void Destruct();                         // sub_1404f0b60
    __declspec(noinline) NavMeshSearchMultipleGoals* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_1404f10e0
    SKD_METHOD unsigned int BuildNodePath_1404f0bd0(void* startRef__p, clib::BSScrapArray<void>* goalList /* src: GUESS (medium) */, NavmeshPathResult* outA /* src: GUESS (low) */, Struct_1404f01e0* outB /* src: GUESS (low) */, long long userData /* src: GUESS (low) */); // sub_1404f0bd0
    SKD_METHOD bool IsGoalNode_1404f1090(void* query__p); // sub_1404f1090
};

static_assert(sizeof(NavMeshSearchMultipleGoals) == 0x1D8, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, nodeHeap) == 0x08, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, nodePageTailLink) == 0x10, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, currentNodePage) == 0x18, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, freeNodePages) == 0x20, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, nextNodeSlot) == 0x28, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, oldestNodeSlot) == 0x30, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, allocatedNodeCount) == 0x38, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, unk40) == 0x40, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, nodeMapCapacity) == 0x4C, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, nodeMapFree) == 0x50, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, nodeMapGood) == 0x54, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, nodeMapSentinel) == 0x58, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, nodeMapEntries) == 0x68, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, searchQueueMaxFitness) == 0x70, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, openNodeBuckets) == 0x78, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, unk110) == 0x110, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, bestNodeSoFar) == 0x118, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, lastSearchedNode) == 0x120, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, startAStarNode) == 0x128, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, connectedNodesCapacity) == 0x130, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, connectedNodesData) == 0x138, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, connectedNodesSize) == 0x140, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, isRunningInTasklet) == 0x148, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, connectedNodesCount) == 0x150, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, unk158) == 0x158, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, unk160) == 0x160, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, unk168) == 0x168, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, unk170) == 0x170, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, unk174) == 0x174, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, unk178) == 0x178, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, unk180) == 0x180, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, unk188) == 0x188, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, unk190) == 0x190, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, unk194) == 0x194, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, unk198) == 0x198, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, filters) == 0x1A0, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, preferredTriangleMultiplier) == 0x1A8, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, goalNodeKeys) == 0x1B0, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, goalNodeKeysBuffer) == 0x1B8, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, goalNodeKeysAllocSize) == 0x1C0, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, goalNodeKeysSize) == 0x1C8, "NavMeshSearchMultipleGoals layout");
static_assert(offsetof(NavMeshSearchMultipleGoals, firstGoalNodeFound) == 0x1D0, "NavMeshSearchMultipleGoals layout");
