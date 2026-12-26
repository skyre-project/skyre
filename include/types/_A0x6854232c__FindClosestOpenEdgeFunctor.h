// ?A0x6854232c::FindClosestOpenEdgeFunctor -- layout inferred: bases from the exe's RTTI, fields from how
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

struct _A0x6854232c__FindClosestOpenEdgeFunctor;

struct _A0x6854232c__FindClosestOpenEdgeFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(_A0x6854232c__FindClosestOpenEdgeFunctor_vtbl) == 0x10, "_A0x6854232c__FindClosestOpenEdgeFunctor vtable");

struct _A0x6854232c__FindClosestOpenEdgeFunctor : public BSPathing__EdgeFoundVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x6854232c__FindClosestOpenEdgeFunctor(); // slot 000
    virtual void operator__() override;                 // slot 001  retail: sub_1411c4ee0

    // flat union member was: const _A0x6854232c__FindClosestOpenEdgeFunctor_vtbl* vtbl; // classhdr: vtable access

    int32_t closestEdgeIndex;                 // 28  std::int32_t  // src: GUESS (confidence: medium) (keeps the edge argument of GetEdgeVertices for the closest hit so far)
    unsigned char _pad_2C[0x4];
    float closestPointX;                      // 30  // src: GUESS (confidence: high) (gets x of the point projected onto the closest edge)
    float closestPointY;                      // 34  // src: GUESS (confidence: high) (gets y of the point projected onto the closest edge)
    float closestPointZ;                      // 38  // src: GUESS (confidence: high) (gets z of the point projected onto the closest edge)
    unsigned char _pad_3C[0x4];
    float closestDistanceSq;                  // 40  // src: GUESS (confidence: high) (replaced only by a smaller squared distance from the stored point to an edge)
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(_A0x6854232c__FindClosestOpenEdgeFunctor) == 0x48, "_A0x6854232c__FindClosestOpenEdgeFunctor layout");
static_assert(offsetof(_A0x6854232c__FindClosestOpenEdgeFunctor, unk08) == 0x08, "_A0x6854232c__FindClosestOpenEdgeFunctor layout");
static_assert(offsetof(_A0x6854232c__FindClosestOpenEdgeFunctor, unk0C) == 0x0C, "_A0x6854232c__FindClosestOpenEdgeFunctor layout");
static_assert(offsetof(_A0x6854232c__FindClosestOpenEdgeFunctor, unk10) == 0x10, "_A0x6854232c__FindClosestOpenEdgeFunctor layout");
static_assert(offsetof(_A0x6854232c__FindClosestOpenEdgeFunctor, unk18) == 0x18, "_A0x6854232c__FindClosestOpenEdgeFunctor layout");
static_assert(offsetof(_A0x6854232c__FindClosestOpenEdgeFunctor, unk20) == 0x20, "_A0x6854232c__FindClosestOpenEdgeFunctor layout");
static_assert(offsetof(_A0x6854232c__FindClosestOpenEdgeFunctor, unk24) == 0x24, "_A0x6854232c__FindClosestOpenEdgeFunctor layout");
static_assert(offsetof(_A0x6854232c__FindClosestOpenEdgeFunctor, closestEdgeIndex) == 0x28, "_A0x6854232c__FindClosestOpenEdgeFunctor layout");
static_assert(offsetof(_A0x6854232c__FindClosestOpenEdgeFunctor, closestPointX) == 0x30, "_A0x6854232c__FindClosestOpenEdgeFunctor layout");
static_assert(offsetof(_A0x6854232c__FindClosestOpenEdgeFunctor, closestPointY) == 0x34, "_A0x6854232c__FindClosestOpenEdgeFunctor layout");
static_assert(offsetof(_A0x6854232c__FindClosestOpenEdgeFunctor, closestPointZ) == 0x38, "_A0x6854232c__FindClosestOpenEdgeFunctor layout");
static_assert(offsetof(_A0x6854232c__FindClosestOpenEdgeFunctor, closestDistanceSq) == 0x40, "_A0x6854232c__FindClosestOpenEdgeFunctor layout");
