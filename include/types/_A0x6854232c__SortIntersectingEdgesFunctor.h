// ?A0x6854232c::SortIntersectingEdgesFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSPathing__EdgeFoundVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSPathing__EdgeFoundVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSPathing__EdgeFoundVisitor.h"

struct _A0x6854232c__SortIntersectingEdgesFunctor;

struct _A0x6854232c__SortIntersectingEdgesFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(_A0x6854232c__SortIntersectingEdgesFunctor_vtbl) == 0x10, "_A0x6854232c__SortIntersectingEdgesFunctor vtable");

struct _A0x6854232c__SortIntersectingEdgesFunctor : public BSPathing__EdgeFoundVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x6854232c__SortIntersectingEdgesFunctor(); // slot 000
    virtual void operator__() override;                 // slot 001  retail: sub_1411c5010

    // flat union member was: const _A0x6854232c__SortIntersectingEdgesFunctor_vtbl* vtbl; // classhdr: vtable access

    void* sortedEdges;                        // 28  // src: GUESS (confidence: medium) (array of navmesh, triangle, edge and point records, inserted in distance order)
    void* origin;                             // 30  // src: GUESS (confidence: medium) (point edges are projected from; distance and height are measured from it)
    float maxDistanceSq;                      // 38  // src: GUESS (confidence: high) (edges with a larger squared horizontal distance are passed over)
    float maxDepthBelow;                      // 3C  // src: GUESS (confidence: medium) (edge point must be less than this far under the origin)
    float maxHeightAbove;                     // 40  // src: GUESS (confidence: medium) (edge point must be less than this far over the origin)
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(_A0x6854232c__SortIntersectingEdgesFunctor) == 0x48, "_A0x6854232c__SortIntersectingEdgesFunctor layout");
static_assert(offsetof(_A0x6854232c__SortIntersectingEdgesFunctor, edgeDistancesAllocator) == 0x08, "_A0x6854232c__SortIntersectingEdgesFunctor layout");
static_assert(offsetof(_A0x6854232c__SortIntersectingEdgesFunctor, unk0C) == 0x0C, "_A0x6854232c__SortIntersectingEdgesFunctor layout");
static_assert(offsetof(_A0x6854232c__SortIntersectingEdgesFunctor, edgeDistances) == 0x10, "_A0x6854232c__SortIntersectingEdgesFunctor layout");
static_assert(offsetof(_A0x6854232c__SortIntersectingEdgesFunctor, unk18) == 0x18, "_A0x6854232c__SortIntersectingEdgesFunctor layout");
static_assert(offsetof(_A0x6854232c__SortIntersectingEdgesFunctor, edgeDistanceCount) == 0x20, "_A0x6854232c__SortIntersectingEdgesFunctor layout");
static_assert(offsetof(_A0x6854232c__SortIntersectingEdgesFunctor, unk24) == 0x24, "_A0x6854232c__SortIntersectingEdgesFunctor layout");
static_assert(offsetof(_A0x6854232c__SortIntersectingEdgesFunctor, sortedEdges) == 0x28, "_A0x6854232c__SortIntersectingEdgesFunctor layout");
static_assert(offsetof(_A0x6854232c__SortIntersectingEdgesFunctor, origin) == 0x30, "_A0x6854232c__SortIntersectingEdgesFunctor layout");
static_assert(offsetof(_A0x6854232c__SortIntersectingEdgesFunctor, maxDistanceSq) == 0x38, "_A0x6854232c__SortIntersectingEdgesFunctor layout");
static_assert(offsetof(_A0x6854232c__SortIntersectingEdgesFunctor, maxDepthBelow) == 0x3C, "_A0x6854232c__SortIntersectingEdgesFunctor layout");
static_assert(offsetof(_A0x6854232c__SortIntersectingEdgesFunctor, maxHeightAbove) == 0x40, "_A0x6854232c__SortIntersectingEdgesFunctor layout");
