// BSShapeConstructor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSShapeConstructor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSShapeConstructor;

struct BSShapeConstructor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CreateTriangleData;  // src: LE_MAP
    /* 002 */ void* CreateWireData;  // src: LE_MAP
};
static_assert(sizeof(BSShapeConstructor_vtbl) == 0x18, "BSShapeConstructor vtable");

struct BSShapeConstructor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSShapeConstructor();               // slot 000
    virtual void CreateTriangleData();                  // slot 001  signature unknown
    virtual void CreateWireData();                      // slot 002  signature unknown

    // flat union member was: const BSShapeConstructor_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141574050
};

static_assert(sizeof(BSShapeConstructor) == 0x8, "BSShapeConstructor layout");
