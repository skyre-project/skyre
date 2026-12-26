// TeleportDoorSearch -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/TeleportDoorSearch.cpp;
// keep it in step with the class file.
// REAL BASES: AStarSearch (the family header of AStarSearch<ParentSpaceNode,TeleportLink,1>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at AStarSearch=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/AStarSearch.h"

struct TESForm;
struct TeleportDoorSearch;

struct Struct_1404e48b0;  // classhdr: method type
struct Struct_1404e4cf0;  // classhdr: method type
struct Struct_1404e51f0;  // classhdr: method type
struct TeleportDoorSearch_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetNodeConnections;  // src: LE_MAP
    /* 002 */ void* IsGoalNode;  // src: LE_MAP
};
static_assert(sizeof(TeleportDoorSearch_vtbl) == 0x18, "TeleportDoorSearch vtable");

struct TeleportDoorSearch : public AStarSearch {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TeleportDoorSearch();               // slot 000
    virtual bool GetNodeConnections(void* a2, void* a3) override; // slot 001  retail: sub_1404e4cf0
    virtual bool IsGoalNode(void* a2) override;         // slot 002  retail: sub_1404e51f0

    // flat union member was: const TeleportDoorSearch_vtbl* vtbl;          // classhdr: vtable access

    TESForm* startWorldSpace;                 // 158  (retail code: TESForm)  // src: GUESS (confidence: medium) (worldspace of the start; restriction 1 only takes doors leading into it)
    uint64_t cell;                            // 160  std::uint64_t  // src: GUESS (confidence: medium) +0x160 (old: unk160)
    float startLocation;                      // 168  // src: GUESS (confidence: high) (BuildNodePath assigns the start location here; door distance is measured from it)
    float startLocationY;                     // 16C  // src: GUESS (confidence: high) (second coordinate of the start point, subtracted from the door's for distance)
    float startLocationZ;                     // 170  // src: GUESS (confidence: high) (third coordinate of the start point, subtracted from the door's for distance)
    unsigned char _pad_174[0x24];
    int8_t unk198;                            // 198  std::int8_t
    unsigned char _pad_199[0x7];
    int64_t unk1A0;                           // 1A0  std::int64_t
    int64_t unk1A8;                           // 1A8  std::int64_t
    int32_t pathRestriction;                  // 1B0  std::int32_t  // src: GUESS (confidence: high) (BuildNodePath stores its restriction argument; limits which doors and goals count)
    float maxDistance;                        // 1B4  // src: GUESS (confidence: high) (BuildNodePath stores maxDistance; doors past it in path cost are skipped)
    void* lockData;                           // 1B8  // src: GUESS (confidence: high) (BuildNodePath stores lockData; its CanTraverse is asked for each door)
    clib::BSTArray<void> spaceDoors;          // 1C0  BSTArray<void>  // src: GUESS (confidence: medium) (refilled with the doors of the searched space, each tried as a connection)
    uint32_t doorLockDisposition;             // 1D8  std::uint32_t  // src: GUESS (confidence: medium) (BuildNodePath stores its argument; decides if a locked door is skipped or penalized)
    unsigned char _pad_1DC[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TeleportDoorSearch* Construct();           // sub_1404e4720
    SKD_METHOD void Destruct();                         // sub_1404e4820
    SKD_METHOD bool BuildNodePath(unsigned* startHandle /* src: GUESS (medium) */, unsigned* goalHandle /* src: GUESS (medium) */, Struct_1404e48b0* outPath /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */, float cost /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */); // sub_1404e48b0
    SKD_METHOD char GetNodeConnections(Struct_1404e4cf0* ctx /* src: GUESS (low) */, unsigned int* allocState /* src: GUESS (low) */); // sub_1404e4cf0
    SKD_METHOD char IsGoalNode(Struct_1404e51f0* query /* src: GUESS (low) */);   // sub_1404e51f0
    SKD_METHOD TeleportDoorSearch* DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_1404e5c60
    SKD_METHOD bool AdvanceBucketQueue();               // sub_1404e6460
    SKD_METHOD void FlattenResultList(void* head__p, clib::BSTArray<void>* outA /* src: GUESS (low) */, clib::BSTArray<void>* outB /* src: GUESS (low) */); // sub_1404e5300
};

static_assert(sizeof(TeleportDoorSearch) == 0x1E0, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, nodeHeap) == 0x08, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, nodePageTailLink) == 0x10, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, currentNodePage) == 0x18, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, freeNodePages) == 0x20, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, nextNodeSlot) == 0x28, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, oldestNodeSlot) == 0x30, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, allocatedNodeCount) == 0x38, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, unk40) == 0x40, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, nodeMapCapacity) == 0x4C, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, nodeMapFree) == 0x50, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, nodeMapGood) == 0x54, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, nodeMapSentinel) == 0x58, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, nodeMapEntries) == 0x68, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, searchQueueMaxFitness) == 0x70, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, openNodeBuckets) == 0x78, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, unk110) == 0x110, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, bestNodeSoFar) == 0x118, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, lastSearchedNode) == 0x120, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, startAStarNode) == 0x128, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, connectedNodesCapacity) == 0x130, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, connectedNodesData) == 0x138, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, connectedNodesSize) == 0x140, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, isRunningInTasklet) == 0x148, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, connectedNodesCount) == 0x150, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, startWorldSpace) == 0x158, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, cell) == 0x160, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, startLocation) == 0x168, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, startLocationY) == 0x16C, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, startLocationZ) == 0x170, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, unk198) == 0x198, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, unk1A0) == 0x1A0, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, unk1A8) == 0x1A8, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, pathRestriction) == 0x1B0, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, maxDistance) == 0x1B4, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, lockData) == 0x1B8, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, spaceDoors) == 0x1C0, "TeleportDoorSearch layout");
static_assert(offsetof(TeleportDoorSearch, doorLockDisposition) == 0x1D8, "TeleportDoorSearch layout");
