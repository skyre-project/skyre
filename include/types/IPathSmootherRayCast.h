// IPathSmootherRayCast -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IPathSmootherRayCast.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IPathSmootherRayCast;

struct IPathSmootherRayCast_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CheckSegmentAgainstNavMesh;  // src: LE_MAP
};
static_assert(sizeof(IPathSmootherRayCast_vtbl) == 0x10, "IPathSmootherRayCast vtable");

struct IPathSmootherRayCast {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IPathSmootherRayCast();             // slot 000
    virtual void CheckSegmentAgainstNavMesh();          // slot 001  signature unknown

    // flat union member was: const IPathSmootherRayCast_vtbl* vtbl;        // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IPathSmootherRayCast* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1411c53f0
};

static_assert(sizeof(IPathSmootherRayCast) == 0x8, "IPathSmootherRayCast layout");
