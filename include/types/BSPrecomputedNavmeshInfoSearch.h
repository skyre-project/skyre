// BSPrecomputedNavmeshInfoSearch -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPrecomputedNavmeshInfoSearch.cpp;
// keep it in step with the class file.
// REAL BASES: BSNavmeshInfoSearch at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSNavmeshInfoSearch=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSNavmeshInfoSearch.h"

struct BSPrecomputedNavmeshInfoSearch;

struct BSPrecomputedNavmeshInfoSearch_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetNodeConnections;  // src: LE_MAP
    /* 002 */ void* IsGoalNode;  // src: LE_MAP
};
static_assert(sizeof(BSPrecomputedNavmeshInfoSearch_vtbl) == 0x18, "BSPrecomputedNavmeshInfoSearch vtable");

struct BSPrecomputedNavmeshInfoSearch : public BSNavmeshInfoSearch {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPrecomputedNavmeshInfoSearch();   // slot 000
    virtual bool IsGoalNode(void* a2) override;         // slot 002  retail: sub_1411c8b50

    // flat union member was: const BSPrecomputedNavmeshInfoSearch_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) long long* Construct();                  // sub_1411c8a20
    SKD_METHOD BSPrecomputedNavmeshInfoSearch* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1411c95d0
};

static_assert(sizeof(BSPrecomputedNavmeshInfoSearch) == 0x238, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, nodeHeap) == 0x08, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, nodePageTailLink) == 0x10, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, currentNodePage) == 0x18, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, freeNodePages) == 0x20, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, nextNodeSlot) == 0x28, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, oldestNodeSlot) == 0x30, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, allocatedNodeCount) == 0x38, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, unk40) == 0x40, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, nodeMap.capacity) == 0x4C, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, nodeMap.free) == 0x50, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, nodeMap.good) == 0x54, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, nodeMap.sentinel) == 0x58, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, nodeMap.entries) == 0x68, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, searchQueueMaxFitness) == 0x70, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, openNodeBuckets) == 0x78, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, unk110) == 0x110, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, bestNodeSoFar) == 0x118, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, lastSearchedNode) == 0x120, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, startAStarNode) == 0x128, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, connectedNodesCapacity) == 0x130, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, connectedNodesData) == 0x138, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, connectedNodesSize) == 0x140, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, isRunningInTasklet) == 0x148, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, connectedNodesCount) == 0x150, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, connectionCount) == 0x1E8, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, isOnTaskletThread) == 0x1F0, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, unk1F8) == 0x1F8, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, unk1FC) == 0x1FC, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, unk200) == 0x200, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, startMesh) == 0x208, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, unk210) == 0x210, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, unk214) == 0x214, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, unk218) == 0x218, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, goalMesh) == 0x220, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, actorLockData) == 0x228, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, doorLockDisposition) == 0x230, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, sameSpace) == 0x234, "BSPrecomputedNavmeshInfoSearch layout");
static_assert(offsetof(BSPrecomputedNavmeshInfoSearch, unk235) == 0x235, "BSPrecomputedNavmeshInfoSearch layout");
