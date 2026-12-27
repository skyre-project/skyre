// BSNavmeshSearch -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSNavmeshSearch.cpp;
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

struct BSNavmeshSearchFilters;
struct BSNavmeshSearch;

struct BSNavmeshSearch_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetNodeConnections;  // src: LE_MAP
    /* 002 */ void* IsGoalNode;  // src: LE_MAP
};
static_assert(sizeof(BSNavmeshSearch_vtbl) == 0x18, "BSNavmeshSearch vtable");

struct BSNavmeshSearch : public AStarSearch {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSNavmeshSearch();                  // slot 000
    virtual bool GetNodeConnections(void* a2, void* a3) override; // slot 001  retail: sub_1411ffbc0
    virtual bool IsGoalNode(void* a2) override;         // slot 002  retail: sub_1411fff80

    // flat union member was: const BSNavmeshSearch_vtbl* vtbl;             // classhdr: vtable access

    uint8_t unk158;                           // 158  std::uint8_t
    unsigned char _pad_159[0x7];
    uint64_t unk160;                          // 160  std::uint64_t
    uint16_t unk168;                          // 168  std::uint16_t
    unsigned char _pad_16A[0x6];
    float unk170;                             // 170
    float unk174;                             // 174
    float unk178;                             // 178
    unsigned char _pad_17C[0x4];
    int64_t unk180;                           // 180  std::int64_t
    uint16_t unk188;                          // 188  std::uint16_t
    unsigned char _pad_18A[0x6];
    float unk190;                             // 190
    float unk194;                             // 194
    float unk198;                             // 198
    unsigned char _pad_19C[0x4];
    BSNavmeshSearchFilters* filters;              // 1A0  (run time: BSNavmeshSearchFilters)  // src: FO4_PDB (confidence: high) BSNavmeshSearch::pFilters (cleared before the preferred triangle multiplier and asked about edge crossing)
    float preferredTriangleMultiplier;        // 1A8  // src: EXE +0x1A8 (old: unk1A8)
    unsigned char _pad_1AC[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSNavmeshSearch* Construct();            // sub_1411ff670
    SKD_METHOD bool BuildNodePath(char* start__p /* src: GUESS (medium) */, char* goal__p /* src: GUESS (medium) */, long long result__p /* src: GUESS (medium) */, long long scratch /* src: GUESS (medium) */, long long userCtx /* src: GUESS (medium) */); // sub_1411ff790
    SKD_METHOD bool GetNodeConnections(char* expanded /* src: GUESS (medium) */, char* found /* src: GUESS (medium) */); // sub_1411ffbc0
    SKD_METHOD BSNavmeshSearch* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141200190
};

static_assert(sizeof(BSNavmeshSearch) == 0x1B0, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, nodeHeap) == 0x08, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, nodePageTailLink) == 0x10, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, currentNodePage) == 0x18, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, freeNodePages) == 0x20, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, nextNodeSlot) == 0x28, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, oldestNodeSlot) == 0x30, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, allocatedNodeCount) == 0x38, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, unk40) == 0x40, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, nodeMapCapacity) == 0x4C, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, nodeMapFree) == 0x50, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, nodeMapGood) == 0x54, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, nodeMapSentinel) == 0x58, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, nodeMapEntries) == 0x68, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, searchQueueMaxFitness) == 0x70, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, openNodeBuckets) == 0x78, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, unk110) == 0x110, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, bestNodeSoFar) == 0x118, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, lastSearchedNode) == 0x120, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, startAStarNode) == 0x128, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, connectedNodesCapacity) == 0x130, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, connectedNodesData) == 0x138, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, connectedNodesSize) == 0x140, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, isRunningInTasklet) == 0x148, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, connectedNodesCount) == 0x150, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, unk158) == 0x158, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, unk160) == 0x160, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, unk168) == 0x168, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, unk170) == 0x170, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, unk174) == 0x174, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, unk178) == 0x178, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, unk180) == 0x180, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, unk188) == 0x188, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, unk190) == 0x190, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, unk194) == 0x194, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, unk198) == 0x198, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, filters) == 0x1A0, "BSNavmeshSearch layout");
static_assert(offsetof(BSNavmeshSearch, preferredTriangleMultiplier) == 0x1A8, "BSNavmeshSearch layout");
