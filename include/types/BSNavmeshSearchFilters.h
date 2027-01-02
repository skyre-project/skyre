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
struct RefCountedArray;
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
    unsigned char highLevelSolutionFilterLockMeshes[0x8];// 10  std::uint8_t [0x108]  // src: FO4_PDB (confidence: high) BSNavmeshSearchFilters::HighLevelSolutionFilter.LockMeshes (navmesh array lock built first from the navmesh list, same size)
    unsigned char lockMeshArray[0x100];       // 18  src: GUESS (confidence: low) (the name its methods used for it)
    uint8_t unk118[16];                       // 118  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* distFromCenterFilterCenter;         // 128  // src: FO4_PDB (confidence: high) BSNavmeshSearchFilters::DistFromCenterFilter.rCenter (center that the edge distance is measured from, set from the request restrictions)
    float distFromCenterFilterSqrRadius;      // 130  // src: FO4_PDB (confidence: high) BSNavmeshSearchFilters::DistFromCenterFilter.fSqrRadius (radius squared, zero for the float maximum, checked in CanCrossEdge)
    unsigned char _pad_134[0x4];
    BSPathingLockData* doorFilterActorLockData; // 138  (retail code: BSPathingLockData)  // src: FO4_PDB (confidence: high) BSNavmeshSearchFilters::DoorFilter.spActorLockData (counted lock data copied from the actor attributes in the constructor)
    int8_t doorFilterCanOpenDoors;            // 140  std::int8_t  // src: FO4_PDB (confidence: high) BSNavmeshSearchFilters::DoorFilter.bCanOpenDoors (false when the actor attribute bits equal 8, in both constructors)
    unsigned char _pad_141[0x7];
    void* badNodeFilterBadNodes;              // 148  // src: FO4_PDB (confidence: high) BSNavmeshSearchFilters::BadNodeFilter.rBadNodes (bad node list argument stored beside the bad cost multiplier)
    float badTriangleMultiplier;              // 150  // src: EXE +0x150 (old: unk150)
    unsigned char _pad_154[0x4];
    int32_t triangleCostCapacity;             // 158  std::int32_t  // src: GUESS (confidence: medium) (capacity word of the small array of per flag cost multipliers)
    unsigned char _pad_15C[0x4];
    void* triangleCostStorage;                // 160  // src: GUESS (confidence: medium) (inline buffer or heap pointer of the per flag cost multipliers)
    unsigned char _pad_168[0x28];
    clib::BSTArray<void> triangleCosts;       // 190  BSTArray<void>  // src: GUESS (confidence: low) (its size bounds the loop over the triangle costs)
    uint32_t triangleFlagsFilterMustHaveFlags; // 1A8  std::uint32_t  // src: FO4_PDB (confidence: high) BSNavmeshSearchFilters::TriangleFlagsFilter.FlagFilters.uiMustHaveFlags (CanCrossEdge rejects a triangle lacking these flags)
    uint32_t triangleFlagsFilterCantHaveFlags; // 1AC  std::uint32_t  // src: FO4_PDB (confidence: high) BSNavmeshSearchFilters::TriangleFlagsFilter.FlagFilters.uiCantHaveFlags (CanCrossEdge rejects a triangle having any of these flags)
    RefCountedArray* avoidNodeFilterAvoidNodes; // 1B0  (retail code: RefCountedArray)  // src: FO4_PDB (confidence: high) BSNavmeshSearchFilters::AvoidNodeFilter.spAvoidNodes (counted avoid node array taken from the request in the constructor)
    float maxEdgeLength;                      // 1B8  // src: EXE +0x1B8 (old: unk1B8)
    unsigned char _pad_1BC[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSNavmeshSearchFilters* Construct(BSPathingRequest* request /* src: GUESS (high) */, void* navmesh /* src: GUESS (medium) */, void* userData /* src: GUESS (low) */);           // sub_1411fee00
    SKD_METHOD unsigned char CanCrossEdge(char* arTraversalData /* name src: FO4_PDB */, float* arfInOutCost /* name src: FO4_PDB */);   // sub_1411ff100
    SKD_METHOD long long DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */);       // sub_1411ff560
    SKD_METHOD void Destruct_1404ee600();               // sub_1404ee600
};

static_assert(sizeof(BSNavmeshSearchFilters) == 0x1C0, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, allowedNavmeshInfos) == 0x08, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, highLevelSolutionFilterLockMeshes) == 0x10, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, unk118) == 0x118, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, distFromCenterFilterCenter) == 0x128, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, distFromCenterFilterSqrRadius) == 0x130, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, doorFilterActorLockData) == 0x138, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, doorFilterCanOpenDoors) == 0x140, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, badNodeFilterBadNodes) == 0x148, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, badTriangleMultiplier) == 0x150, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, triangleCostCapacity) == 0x158, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, triangleCostStorage) == 0x160, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, triangleCosts) == 0x190, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, triangleFlagsFilterMustHaveFlags) == 0x1A8, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, triangleFlagsFilterCantHaveFlags) == 0x1AC, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, avoidNodeFilterAvoidNodes) == 0x1B0, "BSNavmeshSearchFilters layout");
static_assert(offsetof(BSNavmeshSearchFilters, maxEdgeLength) == 0x1B8, "BSNavmeshSearchFilters layout");
