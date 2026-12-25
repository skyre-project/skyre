// BSNavmeshSearchFilters -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSNavmeshSearchFilters.cpp;
// keep it in step with the class file.
// REAL BASES: INavmeshSearchFilterSet at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at INavmeshSearchFilterSet=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/INavmeshSearchFilterSet.h"

struct BSPathingLockData;
struct Struct_1407a9f20;
struct BSNavmeshSearchFilters;

struct BSPathingRequest;  // classhdr: method type
struct BSNavmeshSearchFilters_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CanCrossEdge;  // src: FO4_PDB
};
static_assert(sizeof(BSNavmeshSearchFilters_vtbl) == 0x10, "BSNavmeshSearchFilters vtable");

struct BSNavmeshSearchFilters : public INavmeshSearchFilterSet {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSNavmeshSearchFilters();           // slot 000
    virtual bool CanCrossEdge(void* a2, float* a3) override; // slot 001  retail: sub_1411ff100

    // flat union member was: const BSNavmeshSearchFilters_vtbl* vtbl;      // classhdr: vtable access

    void* allowedNavmeshInfos;                // 08  // src: GUESS (confidence: medium) (an edge into another navmesh is rejected unless its info is in this list)
    uint8_t navmeshArrayLock[264];            // 10  std::uint8_t [0x108]  // src: GUESS (confidence: medium) (built by BSNavmeshArrayLock_ctor from the navmesh list)
    uint8_t unk118[16];                       // 118  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* searchAreaCenter;                   // 128  // src: GUESS (confidence: medium) (point that edge distance is measured from against the squared radius)
    float searchAreaRadiusSquared;            // 130  // src: GUESS (confidence: high) (request radius squared; edges farther from the center are rejected)
    unsigned char _pad_134[0x4];
    BSPathingLockData* lockData;              // 138  (retail code: BSPathingLockData)  // src: GUESS (confidence: high) (BSPathingLockData from the actor attributes, used for the closed door check)
    int8_t canOpenDoors;                      // 140  std::int8_t  // src: GUESS (confidence: medium) (when zero, triangles with the door flag are rejected)
    unsigned char _pad_141[0x7];
    void* badTriangleEdges;                   // 148  // src: GUESS (confidence: medium) (edges matching an entry here get the bad triangle cost multiplier)
    float badTriangleMultiplier;              // 150  // src: EXE +0x150 (old: unk150)
    unsigned char _pad_154[0x4];
    int32_t triangleCostCapacity;             // 158  std::int32_t  // src: GUESS (confidence: medium) (capacity word of the small array of per flag cost multipliers)
    unsigned char _pad_15C[0x4];
    void* triangleCostStorage;                // 160  // src: GUESS (confidence: medium) (inline buffer or heap pointer of the per flag cost multipliers)
    unsigned char _pad_168[0x28];
    clib::BSTArray<void> unk190;              // 190  BSTArray<void>
    uint32_t requiredTriangleFlags;           // 1A8  std::uint32_t  // src: GUESS (confidence: medium) (CanCrossEdge rejects a triangle lacking any of these flags)
    uint32_t excludedTriangleFlags;           // 1AC  std::uint32_t  // src: GUESS (confidence: medium) (CanCrossEdge rejects a triangle having any of these flags)
    Struct_1407a9f20* avoidNodeArray;         // 1B0  (retail code: Struct_1407a9f20)  // src: GUESS (confidence: high) (taken from the request restrictions; its shape weights raise the edge cost)
    float maxEdgeLength;                      // 1B8  // src: EXE +0x1B8 (old: unk1B8)
    unsigned char _pad_1BC[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSNavmeshSearchFilters* Construct(BSPathingRequest* request /* src: GUESS (high) */, void* navmesh /* src: GUESS (medium) */, void* userData /* src: GUESS (low) */);           // sub_1411fee00
    SKD_METHOD unsigned char CanCrossEdge(char* arTraversalData /* name src: FO4_PDB */, float* arfInOutCost /* name src: FO4_PDB */);   // sub_1411ff100
    SKD_METHOD long long DeletingDtor(char freeMemory /* src: GUESS (high) */);       // sub_1411ff560
    SKD_METHOD void Destruct_1404ee600();               // sub_1404ee600
};

static_assert(sizeof(BSNavmeshSearchFilters) == 0x1C0, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, allowedNavmeshInfos) == 0x08, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, navmeshArrayLock) == 0x10, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, unk118) == 0x118, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, searchAreaCenter) == 0x128, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, searchAreaRadiusSquared) == 0x130, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, lockData) == 0x138, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, canOpenDoors) == 0x140, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, badTriangleEdges) == 0x148, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, badTriangleMultiplier) == 0x150, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, triangleCostCapacity) == 0x158, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, triangleCostStorage) == 0x160, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, unk190) == 0x190, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, requiredTriangleFlags) == 0x1A8, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, excludedTriangleFlags) == 0x1AC, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, avoidNodeArray) == 0x1B0, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, maxEdgeLength) == 0x1B8, "BSNavmeshSearchFilters layout");
