// BSSphereConstructor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSSphereConstructor.cpp;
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

struct BSSphereConstructor;

struct Opaque_1415908f0_src__p;  // classhdr: method type
struct Opaque_1415908f0_unused;  // classhdr: method type
struct Opaque_1415908f0_scrap__p;  // classhdr: method type
struct Opaque_1415909c0_outVerts__p;  // classhdr: method type
struct Opaque_1415909c0_outEdgeFlags__p;  // classhdr: method type
struct BSSphereConstructor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CreateTriangleData;  // src: LE_MAP
    /* 002 */ void* CreateWireData;  // src: LE_MAP
};
static_assert(sizeof(BSSphereConstructor_vtbl) == 0x18, "BSSphereConstructor vtable");

struct BSSphereConstructor : public BSShapeConstructor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSphereConstructor();              // slot 000
    virtual void CreateTriangleData() override;         // slot 001  retail: sub_1415908f0
    virtual void CreateWireData() override;             // slot 002  retail: sub_1415909c0

    // flat union member was: const BSSphereConstructor_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSSphereConstructor* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141574090
    __declspec(noinline) char CreateTriangleData(Opaque_1415908f0_src__p* arVertexArray /* name src: FO4_PDB */, Opaque_1415908f0_unused* arColorArray /* name src: FO4_PDB */, Opaque_1415908f0_scrap__p* arIndicesArray /* name src: FO4_PDB */);     // sub_1415908f0
    SKD_METHOD bool GetTriangleLoopBuffers(Opaque_1415909c0_outVerts__p* outVerts__p, void* a3, Opaque_1415909c0_outEdgeFlags__p* outEdgeFlags__p); // sub_1415909c0
};

static_assert(sizeof(BSSphereConstructor) == 0x8, "BSSphereConstructor layout");
