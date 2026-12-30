// VelocityObstacle::Utilities::BuildOpenEdgeListsVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor.cpp;
// keep it in step with the class file.
// REAL BASES: BSPathing__EdgeFoundVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSPathing__EdgeFoundVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSPathing__EdgeFoundVisitor.h"

struct VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor;

struct BSNavmesh;  // classhdr: method type
struct VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor_vtbl) == 0x10, "VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor vtable");

struct VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor : public BSPathing__EdgeFoundVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor(); // slot 000
    virtual void operator__() override;                 // slot 001  retail: sub_14124a490

    // flat union member was: const VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor_vtbl* vtbl; // classhdr: vtable access

    uint8_t facingOnly;                       // 28  std::uint8_t  // src: FO4_PDB +0x28 (old: unk28)
    unsigned char _pad_29[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long VisitEdge(BSNavmesh* navmesh /* src: GUESS (medium) */, unsigned short edge /* src: GUESS (low) */, unsigned edgeId /* src: GUESS (low) */); // sub_14124a490
    SKD_METHOD VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor* DeletingDtor(unsigned int flags /* src: GUESS (medium) */); // sub_14124a9b0
};

static_assert(sizeof(VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor) == 0x30, "VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor layout");
static_assert(offsetof(VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor, edgeDistancesAllocator) == 0x08, "VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor layout");
static_assert(offsetof(VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor, unk0C) == 0x0C, "VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor layout");
static_assert(offsetof(VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor, edgeDistances) == 0x10, "VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor layout");
static_assert(offsetof(VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor, unk18) == 0x18, "VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor layout");
static_assert(offsetof(VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor, edgeDistanceCount) == 0x20, "VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor layout");
static_assert(offsetof(VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor, unk24) == 0x24, "VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor layout");
static_assert(offsetof(VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor, facingOnly) == 0x28, "VelocityObstacle__Utilities__BuildOpenEdgeListsVisitor layout");
