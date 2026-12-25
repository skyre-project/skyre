// BSDiskConstructor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSDiskConstructor.cpp;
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

struct BSDiskConstructor;

struct BSDiskConstructor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CreateTriangleData;  // src: LE_MAP
    /* 002 */ void* CreateWireData;  // src: LE_MAP
};
static_assert(sizeof(BSDiskConstructor_vtbl) == 0x18, "BSDiskConstructor vtable");

struct BSDiskConstructor : public BSShapeConstructor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSDiskConstructor();                // slot 000
    virtual void CreateTriangleData() override;         // slot 001  retail: sub_1415937e0

    // flat union member was: const BSDiskConstructor_vtbl* vtbl;           // classhdr: vtable access

    float radius;                             // 08  // src: FO4_PDB +0x8 (old: unk08)
    float startAngle;                         // 0C  // src: FO4_PDB +0xC (old: unk0C)
    float endAngle;                           // 10  // src: FO4_PDB +0x10 (old: unk10)
    uint32_t slices;                          // 14  std::uint32_t  // src: FO4_PDB +0x14 (old: unk14)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSDiskConstructor* DeletingDtor(unsigned char flags /* src: GUESS (high) */);       // sub_141573f50
};

static_assert(sizeof(BSDiskConstructor) == 0x18, "BSDiskConstructor layout");
static_assert(offsetof(BSDiskConstructor, radius) == 0x08, "BSDiskConstructor layout");
static_assert(offsetof(BSDiskConstructor, startAngle) == 0x0C, "BSDiskConstructor layout");
static_assert(offsetof(BSDiskConstructor, endAngle) == 0x10, "BSDiskConstructor layout");
static_assert(offsetof(BSDiskConstructor, slices) == 0x14, "BSDiskConstructor layout");
