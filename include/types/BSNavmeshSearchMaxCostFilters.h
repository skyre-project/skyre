// BSNavmeshSearchMaxCostFilters -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSNavmeshSearchMaxCostFilters.cpp;
// keep it in step with the class file.
// REAL BASES: BSNavmeshSearchFilters at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSNavmeshSearchFilters=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSNavmeshSearchFilters.h"

struct BSNavmeshSearchMaxCostFilters;

struct BSNavmeshSearchMaxCostFilters_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CanCrossEdge;  // src: FO4_PDB
};
static_assert(sizeof(BSNavmeshSearchMaxCostFilters_vtbl) == 0x10, "BSNavmeshSearchMaxCostFilters vtable");

struct BSNavmeshSearchMaxCostFilters : public BSNavmeshSearchFilters {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSNavmeshSearchMaxCostFilters();    // slot 000
    virtual bool CanCrossEdge(void* a2, float* a3) override; // slot 001  retail: sub_1404f09e0

    // flat union member was: const BSNavmeshSearchMaxCostFilters_vtbl* vtbl; // classhdr: vtable access

    float maxCostFilter;                      // 1C0  // src: FO4_PDB +0x1C0 (old: unk1C0)
    unsigned char _pad_1C4[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSNavmeshSearchMaxCostFilters* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1404f0960
    SKD_METHOD bool CanCrossEdge(char* arTraversalData /* name src: FO4_PDB */, float* arfInOutCost /* name src: FO4_PDB */);   // sub_1404f09e0
};

static_assert(sizeof(BSNavmeshSearchMaxCostFilters) == 0x1C8, "BSNavmeshSearchMaxCostFilters layout");
static_assert(offsetof(BSNavmeshSearchMaxCostFilters, allowedNavmeshInfos) == 0x08, "BSNavmeshSearchMaxCostFilters layout");
static_assert(offsetof(BSNavmeshSearchMaxCostFilters, highLevelSolutionFilterLockMeshes) == 0x10, "BSNavmeshSearchMaxCostFilters layout");
static_assert(offsetof(BSNavmeshSearchMaxCostFilters, unk118) == 0x118, "BSNavmeshSearchMaxCostFilters layout");
static_assert(offsetof(BSNavmeshSearchMaxCostFilters, distFromCenterFilterCenter) == 0x128, "BSNavmeshSearchMaxCostFilters layout");
static_assert(offsetof(BSNavmeshSearchMaxCostFilters, distFromCenterFilterSqrRadius) == 0x130, "BSNavmeshSearchMaxCostFilters layout");
static_assert(offsetof(BSNavmeshSearchMaxCostFilters, doorFilterActorLockData) == 0x138, "BSNavmeshSearchMaxCostFilters layout");
static_assert(offsetof(BSNavmeshSearchMaxCostFilters, doorFilterCanOpenDoors) == 0x140, "BSNavmeshSearchMaxCostFilters layout");
static_assert(offsetof(BSNavmeshSearchMaxCostFilters, badNodeFilterBadNodes) == 0x148, "BSNavmeshSearchMaxCostFilters layout");
static_assert(offsetof(BSNavmeshSearchMaxCostFilters, badTriangleMultiplier) == 0x150, "BSNavmeshSearchMaxCostFilters layout");
static_assert(offsetof(BSNavmeshSearchMaxCostFilters, triangleCostCapacity) == 0x158, "BSNavmeshSearchMaxCostFilters layout");
static_assert(offsetof(BSNavmeshSearchMaxCostFilters, triangleCostStorage) == 0x160, "BSNavmeshSearchMaxCostFilters layout");
static_assert(offsetof(BSNavmeshSearchMaxCostFilters, triangleCosts) == 0x190, "BSNavmeshSearchMaxCostFilters layout");
static_assert(offsetof(BSNavmeshSearchMaxCostFilters, triangleFlagsFilterMustHaveFlags) == 0x1A8, "BSNavmeshSearchMaxCostFilters layout");
static_assert(offsetof(BSNavmeshSearchMaxCostFilters, triangleFlagsFilterCantHaveFlags) == 0x1AC, "BSNavmeshSearchMaxCostFilters layout");
static_assert(offsetof(BSNavmeshSearchMaxCostFilters, avoidNodeFilterAvoidNodes) == 0x1B0, "BSNavmeshSearchMaxCostFilters layout");
static_assert(offsetof(BSNavmeshSearchMaxCostFilters, maxEdgeLength) == 0x1B8, "BSNavmeshSearchMaxCostFilters layout");
static_assert(offsetof(BSNavmeshSearchMaxCostFilters, maxCostFilter) == 0x1C0, "BSNavmeshSearchMaxCostFilters layout");
