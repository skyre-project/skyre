// BSCapsuleConstructor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSCapsuleConstructor.cpp;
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

struct BSCapsuleConstructor;

struct BSCapsuleConstructor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CreateTriangleData;  // src: LE_MAP
    /* 002 */ void* CreateWireData;  // src: LE_MAP
};
static_assert(sizeof(BSCapsuleConstructor_vtbl) == 0x18, "BSCapsuleConstructor vtable");

struct BSCapsuleConstructor : public BSShapeConstructor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSCapsuleConstructor();             // slot 000
    virtual void CreateTriangleData() override;         // slot 001  retail: sub_141591d30

    // flat union member was: const BSCapsuleConstructor_vtbl* vtbl;        // classhdr: vtable access

    float radius;                             // 08  // src: FO4_PDB +0x8 (old: unk08)
    float height;                             // 0C  // src: FO4_PDB +0xC (old: unk0C)
    uint32_t slices;                          // 10  std::uint32_t  // src: FO4_PDB +0x10 (old: unk10)
    unsigned char _pad_14[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSCapsuleConstructor* DeletingDtor(unsigned int flag /* src: GUESS (medium) */);       // sub_141573e90
};

static_assert(sizeof(BSCapsuleConstructor) == 0x18, "BSCapsuleConstructor layout");
static_assert(offsetof(BSCapsuleConstructor, radius) == 0x08, "BSCapsuleConstructor layout");
static_assert(offsetof(BSCapsuleConstructor, height) == 0x0C, "BSCapsuleConstructor layout");
static_assert(offsetof(BSCapsuleConstructor, slices) == 0x10, "BSCapsuleConstructor layout");
