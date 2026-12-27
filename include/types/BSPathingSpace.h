// BSPathingSpace -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSPathingSpace.cpp;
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

struct BSPathingSpace;

struct NiPoint3;  // classhdr: method type
struct BSPathingSpace_vtbl {
    /* 000 */ void* GetType;  // src: LE_MAP
    /* 001 */ void* IsEqual;  // src: LE_MAP
    /* 002 */ void* GetMaximumHeightAtPosition;  // src: LE_MAP
    /* 003 */ void* vf3;
};
static_assert(sizeof(BSPathingSpace_vtbl) == 0x20, "BSPathingSpace vtable");

struct BSPathingSpace : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPathingSpace();                   // slot 000
    virtual void IsEqual();                             // slot 001  signature unknown
    virtual bool GetMaximumHeightAtPosition(NiPoint3* a2, float a3, float* a4); // slot 002  signature: slot_sigs.csv (LE_MAP: PathingSpace::GetMaximumHeightAtPosition)
    virtual void vf3();                                 // slot 003  signature unknown

    // flat union member was: const BSPathingSpace_vtbl* vtbl;              // classhdr: vtable access

    unsigned char _pad_C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPathingSpace* DeletingDtor(unsigned int flags);       // sub_1404e3a50
};

static_assert(sizeof(BSPathingSpace) == 0x10, "BSPathingSpace layout");
static_assert(offsetof(BSPathingSpace, _refCount) == 0x08, "BSPathingSpace layout");
