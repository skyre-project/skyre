// BSBoxConstructor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSBoxConstructor.cpp;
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

struct BSBoxConstructor;

struct Opaque_14158fbb0_verts__p;  // classhdr: method type
struct Opaque_14158fbb0_indices__p;  // classhdr: method type
struct Opaque_14158fe90_verts__p;  // classhdr: method type
struct Opaque_14158fe90_flags__p;  // classhdr: method type
struct BSBoxConstructor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CreateTriangleData;  // src: LE_MAP
    /* 002 */ void* CreateWireData;  // src: LE_MAP
};
static_assert(sizeof(BSBoxConstructor_vtbl) == 0x18, "BSBoxConstructor vtable");

struct BSBoxConstructor : public BSShapeConstructor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSBoxConstructor();                 // slot 000
    virtual void CreateTriangleData() override;         // slot 001  retail: sub_14158fbb0
    virtual void CreateWireData() override;             // slot 002  retail: sub_14158fe90

    // flat union member was: const BSBoxConstructor_vtbl* vtbl;            // classhdr: vtable access

    float extentsX;                           // 08  // src: FO4_PDB +0x8 (old: unk08)
    float extentsY;                           // 0C  // src: FO4_PDB +0xC (old: unk0C)
    float extentsZ;                           // 10  // src: FO4_PDB +0x10 (old: unk10)
    unsigned char _pad_14[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSBoxConstructor* DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_141573e50
    SKD_METHOD unsigned int CreateTriangleData(Opaque_14158fbb0_verts__p* verts__p, void* arColorArray /* name src: FO4_PDB */ /* src: GUESS (low) */, Opaque_14158fbb0_indices__p* indices__p); // sub_14158fbb0
    SKD_METHOD unsigned int CreateWireData(Opaque_14158fe90_verts__p* verts__p, void* unusedArg /* src: GUESS (high) */, Opaque_14158fe90_flags__p* flags__p);    // sub_14158fe90
};

static_assert(sizeof(BSBoxConstructor) == 0x18, "BSBoxConstructor layout");
static_assert(offsetof(BSBoxConstructor, extentsX) == 0x08, "BSBoxConstructor layout");
static_assert(offsetof(BSBoxConstructor, extentsY) == 0x0C, "BSBoxConstructor layout");
static_assert(offsetof(BSBoxConstructor, extentsZ) == 0x10, "BSBoxConstructor layout");
