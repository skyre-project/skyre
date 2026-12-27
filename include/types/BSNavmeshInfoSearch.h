// BSNavmeshInfoSearch -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSNavmeshInfoSearch.cpp;
// keep it in step with the class file.
// REAL BASES: AStarSearch (the family header of AStarSearch<BSNavmeshInfo const *,BSTSmartPointer<BSPathingDoor,BSTSmartPointerIntrusiveRefCount>,22>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at AStarSearch=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/AStarSearch.h"

struct PathingLockData;
struct BSNavmeshInfoSearch;

struct BSNavmeshInfoSearch_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetNodeConnections;  // src: LE_MAP
    /* 002 */ void* IsGoalNode;  // src: LE_MAP
};
static_assert(sizeof(BSNavmeshInfoSearch_vtbl) == 0x18, "BSNavmeshInfoSearch vtable");

struct BSNavmeshInfoSearch : public AStarSearch {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSNavmeshInfoSearch();              // slot 000
    virtual bool GetNodeConnections(void* a2, void* a3) override; // slot 001  retail: sub_1411c7ec0
    virtual bool IsGoalNode(void* a2) override;         // slot 002  retail: sub_1411c86e0

    // flat union member was: const BSNavmeshInfoSearch_vtbl* vtbl;         // classhdr: vtable access

    unsigned char _pad_158[0x90];
    uint32_t connectionCount;                 // 1E8  std::uint32_t  // src: GUESS (confidence: medium) (number of candidates GetNodeConnections put in the array, used as the loop bound)
    unsigned char _pad_1EC[0x4];
    int8_t isOnTaskletThread;                 // 1F0  std::int8_t  // src: GUESS (confidence: high) (holds the result of IsTaskletThread; the wait loop sleeps periodically when set)
    unsigned char _pad_1F1[0x7];
    uint32_t unk1F8;                          // 1F8  std::uint32_t
    uint32_t unk1FC;                          // 1FC  std::uint32_t
    uint32_t unk200;                          // 200  std::uint32_t
    unsigned char _pad_204[0x4];
    void* startMesh;                          // 208  // src: FO4_PDB (confidence: high) BSNavmeshInfoSearch::pStartMesh (cleared between the start point and the goal point, as in the Fallout 4 constructor)
    float unk210;                             // 210
    float unk214;                             // 214
    float unk218;                             // 218
    unsigned char _pad_21C[0x4];
    void* goalMesh;                           // 220  // src: FO4_PDB +0x220 (old: unk220)
    PathingLockData* actorLockData;           // 228  (retail code: PathingLockData)  // src: FO4_PDB (confidence: high) BSNavmeshInfoSearch::pActorLockData (lock data pointer cleared after the goal mesh, before the door lock disposition)
    int32_t doorLockDisposition;              // 230  std::int32_t  // src: FO4_PDB +0x230 (old: unk230)
    int8_t sameSpace;                         // 234  std::int8_t  // src: FO4_PDB (confidence: high) BSNavmeshInfoSearch::bSameSpace (cleared as a word after the lock data in both constructors)
    int8_t unk235;                            // 235  std::int8_t
    unsigned char _pad_236[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_1411c7d90
    SKD_METHOD char GetNodeConnections(char* a2, char* a3); // sub_1411c7ec0
    SKD_METHOD bool Pathfind(PathingLockData* req /* src: GUESS (low) */, unsigned* posA /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */, unsigned* target /* src: GUESS (medium) */, long long src /* src: GUESS (low) */, char* outBuf /* src: GUESS (low) */, unsigned hash /* src: GUESS (low) */, char flag /* src: GUESS (low) */);    // sub_1411c8700
    SKD_METHOD BSNavmeshInfoSearch* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1411c9590
    SKD_METHOD bool AdvanceToNextEvent();               // sub_1411c9c90
};

static_assert(sizeof(BSNavmeshInfoSearch) == 0x238, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, nodeHeap) == 0x08, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, nodePageTailLink) == 0x10, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, currentNodePage) == 0x18, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, freeNodePages) == 0x20, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, nextNodeSlot) == 0x28, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, oldestNodeSlot) == 0x30, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, allocatedNodeCount) == 0x38, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, unk40) == 0x40, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, nodeMapCapacity) == 0x4C, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, nodeMapFree) == 0x50, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, nodeMapGood) == 0x54, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, nodeMapSentinel) == 0x58, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, nodeMapEntries) == 0x68, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, searchQueueMaxFitness) == 0x70, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, openNodeBuckets) == 0x78, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, unk110) == 0x110, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, bestNodeSoFar) == 0x118, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, lastSearchedNode) == 0x120, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, startAStarNode) == 0x128, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, connectedNodesCapacity) == 0x130, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, connectedNodesData) == 0x138, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, connectedNodesSize) == 0x140, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, isRunningInTasklet) == 0x148, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, connectedNodesCount) == 0x150, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, connectionCount) == 0x1E8, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, isOnTaskletThread) == 0x1F0, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, unk1F8) == 0x1F8, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, unk1FC) == 0x1FC, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, unk200) == 0x200, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, startMesh) == 0x208, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, unk210) == 0x210, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, unk214) == 0x214, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, unk218) == 0x218, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, goalMesh) == 0x220, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, actorLockData) == 0x228, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, doorLockDisposition) == 0x230, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, sameSpace) == 0x234, "BSNavmeshInfoSearch layout");
static_assert(offsetof(BSNavmeshInfoSearch, unk235) == 0x235, "BSNavmeshInfoSearch layout");
