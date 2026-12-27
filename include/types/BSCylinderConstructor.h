// BSCylinderConstructor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSCylinderConstructor.cpp;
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

struct BSCylinderConstructor;

struct BSCylinderConstructor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CreateTriangleData;  // src: LE_MAP
    /* 002 */ void* CreateWireData;  // src: LE_MAP
};
static_assert(sizeof(BSCylinderConstructor_vtbl) == 0x18, "BSCylinderConstructor vtable");

struct BSCylinderConstructor : public BSShapeConstructor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSCylinderConstructor();            // slot 000
    virtual void CreateTriangleData() override;         // slot 001  retail: sub_141591690

    // flat union member was: const BSCylinderConstructor_vtbl* vtbl;       // classhdr: vtable access

    unsigned char _pad_8[0x8];
    float unk10;                              // 10
    uint32_t sliceCount;                      // 14  std::uint32_t  // src: GUESS (confidence: high) (loop bound for the slices around the generated cylinder)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSCylinderConstructor* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141573f10
};

static_assert(sizeof(BSCylinderConstructor) == 0x18, "BSCylinderConstructor layout");
static_assert(offsetof(BSCylinderConstructor, unk10) == 0x10, "BSCylinderConstructor layout");
static_assert(offsetof(BSCylinderConstructor, sliceCount) == 0x14, "BSCylinderConstructor layout");
