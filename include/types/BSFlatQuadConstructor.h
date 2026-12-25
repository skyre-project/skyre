// BSFlatQuadConstructor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSFlatQuadConstructor.cpp;
// keep it in step with the class file.
// REAL BASES: BSShapeConstructor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSShapeConstructor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSShapeConstructor.h"

struct BSFlatQuadConstructor;

struct BSFlatQuadConstructor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CreateTriangleData;  // src: LE_MAP
    /* 002 */ void* CreateWireData;  // src: LE_MAP
};
static_assert(sizeof(BSFlatQuadConstructor_vtbl) == 0x18, "BSFlatQuadConstructor vtable");

struct BSFlatQuadConstructor : public BSShapeConstructor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSFlatQuadConstructor();            // slot 000
    virtual void CreateTriangleData() override;         // slot 001  retail: sub_1415934b0

    // flat union member was: const BSFlatQuadConstructor_vtbl* vtbl;       // classhdr: vtable access

    float length;                             // 08  // src: FO4_PDB +0x8 (old: unk08)
    float width;                              // 0C  // src: FO4_PDB +0xC (old: unk0C)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSFlatQuadConstructor* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141573f90
    SKD_METHOD unsigned int CreateTriangleData_1415934b0(void* object__p, void* normals /* src: GUESS (medium) */, void* a4__p); // sub_1415934b0
};

static_assert(sizeof(BSFlatQuadConstructor) == 0x10, "BSFlatQuadConstructor layout");
static_assert(offsetof(BSFlatQuadConstructor, length) == 0x08, "BSFlatQuadConstructor layout");
static_assert(offsetof(BSFlatQuadConstructor, width) == 0x0C, "BSFlatQuadConstructor layout");
