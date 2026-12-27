// BSArrowConstructor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSArrowConstructor.cpp;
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

struct BSArrowConstructor;

struct BSArrowConstructor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CreateTriangleData;  // src: LE_MAP
    /* 002 */ void* CreateWireData;  // src: LE_MAP
};
static_assert(sizeof(BSArrowConstructor_vtbl) == 0x18, "BSArrowConstructor vtable");

struct BSArrowConstructor : public BSShapeConstructor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSArrowConstructor();               // slot 000
    virtual void CreateTriangleData() override;         // slot 001  retail: sub_1415921f0

    // flat union member was: const BSArrowConstructor_vtbl* vtbl;          // classhdr: vtable access

    float size;                               // 08  // src: FO4_PDB +0x8 (old: unk08)
    clib::NiPoint3 vector;                    // 0C  NiPoint3  // src: FO4_PDB +0xC (old: unk0C, unk10, unk14)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSArrowConstructor* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_141573e10
};

static_assert(sizeof(BSArrowConstructor) == 0x18, "BSArrowConstructor layout");
static_assert(offsetof(BSArrowConstructor, size) == 0x08, "BSArrowConstructor layout");
static_assert(offsetof(BSArrowConstructor, vector) == 0x0C, "BSArrowConstructor layout");
