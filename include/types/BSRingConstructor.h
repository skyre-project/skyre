// BSRingConstructor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSRingConstructor.cpp;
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

struct BSRingConstructor;

struct BSRingConstructor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CreateTriangleData;  // src: LE_MAP
    /* 002 */ void* CreateWireData;  // src: LE_MAP
};
static_assert(sizeof(BSRingConstructor_vtbl) == 0x18, "BSRingConstructor vtable");

struct BSRingConstructor : public BSShapeConstructor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSRingConstructor();                // slot 000
    virtual void CreateTriangleData() override;         // slot 001  retail: sub_141592af0

    // flat union member was: const BSRingConstructor_vtbl* vtbl;           // classhdr: vtable access

    unsigned char _pad_8[0x8];
    uint32_t slices;                          // 10  std::uint32_t  // src: FO4_PDB +0x10 (old: unk10)
    unsigned char _pad_14[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSRingConstructor* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_141574010
};

static_assert(sizeof(BSRingConstructor) == 0x18, "BSRingConstructor layout");
static_assert(offsetof(BSRingConstructor, slices) == 0x10, "BSRingConstructor layout");
