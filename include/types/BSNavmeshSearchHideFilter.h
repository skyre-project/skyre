// BSNavmeshSearchHideFilter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSNavmeshSearchHideFilter.cpp;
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

struct BSNavmeshSearchHideFilter;

struct BSNavmeshSearchHideFilter_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CanCrossEdge;  // src: FO4_PDB
};
static_assert(sizeof(BSNavmeshSearchHideFilter_vtbl) == 0x10, "BSNavmeshSearchHideFilter vtable");

struct BSNavmeshSearchHideFilter : public BSNavmeshSearchFilters {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSNavmeshSearchHideFilter();        // slot 000
    virtual bool CanCrossEdge(void* a2, float* a3) override; // slot 001  retail: sub_1404ee7d0

    // flat union member was: const BSNavmeshSearchHideFilter_vtbl* vtbl;   // classhdr: vtable access

    void* hideFilter;                         // 1C0  // src: FO4_PDB +0x1C0 (old: unk1C0)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSNavmeshSearchHideFilter* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404ee750
    SKD_METHOD bool CanCrossEdge_1404ee7d0(float* edge /* src: GUESS (medium) */, float* score /* src: GUESS (medium) */); // sub_1404ee7d0
};

static_assert(sizeof(BSNavmeshSearchHideFilter) == 0x1C8, "BSNavmeshSearchHideFilter layout");
static_assert(offsetof(BSNavmeshSearchHideFilter, allowedNavmeshInfos) == 0x08, "BSNavmeshSearchHideFilter layout");
static_assert(offsetof(BSNavmeshSearchHideFilter, highLevelSolutionFilterLockMeshes) == 0x10, "BSNavmeshSearchHideFilter layout");
static_assert(offsetof(BSNavmeshSearchHideFilter, unk118) == 0x118, "BSNavmeshSearchHideFilter layout");
static_assert(offsetof(BSNavmeshSearchHideFilter, distFromCenterFilterCenter) == 0x128, "BSNavmeshSearchHideFilter layout");
static_assert(offsetof(BSNavmeshSearchHideFilter, distFromCenterFilterSqrRadius) == 0x130, "BSNavmeshSearchHideFilter layout");
static_assert(offsetof(BSNavmeshSearchHideFilter, doorFilterActorLockData) == 0x138, "BSNavmeshSearchHideFilter layout");
static_assert(offsetof(BSNavmeshSearchHideFilter, doorFilterCanOpenDoors) == 0x140, "BSNavmeshSearchHideFilter layout");
static_assert(offsetof(BSNavmeshSearchHideFilter, badNodeFilterBadNodes) == 0x148, "BSNavmeshSearchHideFilter layout");
static_assert(offsetof(BSNavmeshSearchHideFilter, badTriangleMultiplier) == 0x150, "BSNavmeshSearchHideFilter layout");
static_assert(offsetof(BSNavmeshSearchHideFilter, triangleCostCapacity) == 0x158, "BSNavmeshSearchHideFilter layout");
static_assert(offsetof(BSNavmeshSearchHideFilter, triangleCostStorage) == 0x160, "BSNavmeshSearchHideFilter layout");
static_assert(offsetof(BSNavmeshSearchHideFilter, triangleCosts) == 0x190, "BSNavmeshSearchHideFilter layout");
static_assert(offsetof(BSNavmeshSearchHideFilter, triangleFlagsFilterMustHaveFlags) == 0x1A8, "BSNavmeshSearchHideFilter layout");
static_assert(offsetof(BSNavmeshSearchHideFilter, triangleFlagsFilterCantHaveFlags) == 0x1AC, "BSNavmeshSearchHideFilter layout");
static_assert(offsetof(BSNavmeshSearchHideFilter, avoidNodeFilterAvoidNodes) == 0x1B0, "BSNavmeshSearchHideFilter layout");
static_assert(offsetof(BSNavmeshSearchHideFilter, maxEdgeLength) == 0x1B8, "BSNavmeshSearchHideFilter layout");
static_assert(offsetof(BSNavmeshSearchHideFilter, hideFilter) == 0x1C0, "BSNavmeshSearchHideFilter layout");
