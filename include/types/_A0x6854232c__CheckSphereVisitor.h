// ?A0x6854232c::CheckSphereVisitor -- layout inferred: bases from the exe's RTTI, fields from how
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

struct _A0x6854232c__CheckSphereVisitor;

struct _A0x6854232c__CheckSphereVisitor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(_A0x6854232c__CheckSphereVisitor_vtbl) == 0x10, "_A0x6854232c__CheckSphereVisitor vtable");

struct _A0x6854232c__CheckSphereVisitor : public BSPathing__EdgeFoundVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x6854232c__CheckSphereVisitor(); // slot 000
    virtual void operator__() override;                 // slot 001  retail: sub_1411c4e50

    // flat union member was: const _A0x6854232c__CheckSphereVisitor_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x6854232c__CheckSphereVisitor) == 0x28, "_A0x6854232c__CheckSphereVisitor layout");
static_assert(offsetof(_A0x6854232c__CheckSphereVisitor, edgeDistancesAllocator) == 0x08, "_A0x6854232c__CheckSphereVisitor layout");
static_assert(offsetof(_A0x6854232c__CheckSphereVisitor, unk0C) == 0x0C, "_A0x6854232c__CheckSphereVisitor layout");
static_assert(offsetof(_A0x6854232c__CheckSphereVisitor, edgeDistances) == 0x10, "_A0x6854232c__CheckSphereVisitor layout");
static_assert(offsetof(_A0x6854232c__CheckSphereVisitor, unk18) == 0x18, "_A0x6854232c__CheckSphereVisitor layout");
static_assert(offsetof(_A0x6854232c__CheckSphereVisitor, edgeDistanceCount) == 0x20, "_A0x6854232c__CheckSphereVisitor layout");
static_assert(offsetof(_A0x6854232c__CheckSphereVisitor, unk24) == 0x24, "_A0x6854232c__CheckSphereVisitor layout");
