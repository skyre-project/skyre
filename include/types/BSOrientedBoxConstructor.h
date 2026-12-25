// BSOrientedBoxConstructor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSOrientedBoxConstructor.cpp;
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

struct BSOrientedBoxConstructor;

struct Struct_141590170;  // classhdr: method type
struct Opaque_141590170_idxArr__p;  // classhdr: method type
struct BSOrientedBoxConstructor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CreateTriangleData;  // src: LE_MAP
    /* 002 */ void* CreateWireData;  // src: LE_MAP
};
static_assert(sizeof(BSOrientedBoxConstructor_vtbl) == 0x18, "BSOrientedBoxConstructor vtable");

struct BSOrientedBoxConstructor : public BSShapeConstructor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSOrientedBoxConstructor();         // slot 000
    virtual void CreateTriangleData() override;         // slot 001  retail: sub_141590170
    virtual void CreateWireData() override;             // slot 002  retail: sub_141590530

    // flat union member was: const BSOrientedBoxConstructor_vtbl* vtbl;    // classhdr: vtable access

    float leftVertexX;                        // 08  // src: FO4_PDB +0x8 (old: unk08)
    float leftVertexY;                        // 0C  // src: FO4_PDB +0xC (old: unk0C)
    float leftVertexZ;                        // 10  // src: FO4_PDB +0x10 (old: unk10)
    float rightVertexX;                       // 14  // src: FO4_PDB +0x14 (old: unk14)
    float rightVertexY;                       // 18  // src: FO4_PDB +0x18 (old: unk18)
    float rightVertexZ;                       // 1C  // src: FO4_PDB +0x1C (old: unk1C)
    float halfWidth;                          // 20  // src: GUESS (confidence: medium) (scales the side normal that is added and subtracted at each vertex)
    float depth;                              // 24  // src: FO4_PDB +0x24 (old: unk24)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSOrientedBoxConstructor* DeletingDtor(char a2 /* src: GUESS (medium) (bit 0 = free self) */);       // sub_141573fd0
    SKD_METHOD unsigned int CreateTriangleData(Struct_141590170* vtxBuf /* src: GUESS (low) */, void* /*a3*/, Opaque_141590170_idxArr__p* idxArr__p); // sub_141590170
    SKD_METHOD unsigned int CreateWireData_141590530(void* a2__p, void* a3__p, void* a4__p); // sub_141590530
};

static_assert(sizeof(BSOrientedBoxConstructor) == 0x28, "BSOrientedBoxConstructor layout");
static_assert(offsetof(BSOrientedBoxConstructor, leftVertexX) == 0x08, "BSOrientedBoxConstructor layout");
static_assert(offsetof(BSOrientedBoxConstructor, leftVertexY) == 0x0C, "BSOrientedBoxConstructor layout");
static_assert(offsetof(BSOrientedBoxConstructor, leftVertexZ) == 0x10, "BSOrientedBoxConstructor layout");
static_assert(offsetof(BSOrientedBoxConstructor, rightVertexX) == 0x14, "BSOrientedBoxConstructor layout");
static_assert(offsetof(BSOrientedBoxConstructor, rightVertexY) == 0x18, "BSOrientedBoxConstructor layout");
static_assert(offsetof(BSOrientedBoxConstructor, rightVertexZ) == 0x1C, "BSOrientedBoxConstructor layout");
static_assert(offsetof(BSOrientedBoxConstructor, halfWidth) == 0x20, "BSOrientedBoxConstructor layout");
static_assert(offsetof(BSOrientedBoxConstructor, depth) == 0x24, "BSOrientedBoxConstructor layout");
