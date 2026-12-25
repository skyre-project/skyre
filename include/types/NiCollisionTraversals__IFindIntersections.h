// NiCollisionTraversals::IFindIntersections -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiCollision/NiCollisionTraversals__IFindIntersections.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct NiCollisionTraversals__IFindIntersections;

struct NiCollisionTraversals__IFindIntersections_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
};
static_assert(sizeof(NiCollisionTraversals__IFindIntersections_vtbl) == 0x18, "NiCollisionTraversals__IFindIntersections vtable");

struct NiCollisionTraversals__IFindIntersections : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiCollisionTraversals__IFindIntersections(); // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown

    // flat union member was: const NiCollisionTraversals__IFindIntersections_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiCollisionTraversals__IFindIntersections* Destruct_140f22f30(unsigned char deleteFlags /* src: GUESS (medium) */); // sub_140f22f30
};

static_assert(sizeof(NiCollisionTraversals__IFindIntersections) == 0x10, "NiCollisionTraversals__IFindIntersections layout");
static_assert(offsetof(NiCollisionTraversals__IFindIntersections, _refCount) == 0x08, "NiCollisionTraversals__IFindIntersections layout");
