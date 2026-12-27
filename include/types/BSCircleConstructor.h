// BSCircleConstructor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSCircleConstructor.cpp;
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

struct BSCircleConstructor;

struct BSCircleConstructor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CreateTriangleData;  // src: LE_MAP
    /* 002 */ void* CreateWireData;  // src: LE_MAP
};
static_assert(sizeof(BSCircleConstructor_vtbl) == 0x18, "BSCircleConstructor vtable");

struct BSCircleConstructor : public BSShapeConstructor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSCircleConstructor();              // slot 000
    virtual void CreateWireData() override;             // slot 002  retail: sub_1415928a0

    // flat union member was: const BSCircleConstructor_vtbl* vtbl;         // classhdr: vtable access

    float radius;                             // 08  // src: FO4_PDB +0x8 (old: unk08)
    uint32_t slices;                          // 0C  std::uint32_t  // src: FO4_PDB +0xC (old: unk0C)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSCircleConstructor* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_141573ed0
};

static_assert(sizeof(BSCircleConstructor) == 0x10, "BSCircleConstructor layout");
static_assert(offsetof(BSCircleConstructor, radius) == 0x08, "BSCircleConstructor layout");
static_assert(offsetof(BSCircleConstructor, slices) == 0x0C, "BSCircleConstructor layout");
