// BGSPrimitiveLine -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSPrimitiveLine.cpp;
// keep it in step with the class file.
// REAL BASES: BGSPrimitiveBox at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSPrimitiveBox=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSPrimitiveBox.h"

struct BGSPrimitiveLine;

struct BGSPrimitiveLine_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* SetColor;  // src: LE_MAP
    /* 002 */ void* SetRadii;  // src: LE_MAP
    /* 003 */ void* IsInside;  // src: LE_MAP
    /* 004 */ void* MakeMultiBoundShape;  // src: LE_MAP
    /* 005 */ void* MakeOcclusionBox;  // src: LE_MAP
};
static_assert(sizeof(BGSPrimitiveLine_vtbl) == 0x30, "BGSPrimitiveLine vtable");

struct BGSPrimitiveLine : public BGSPrimitiveBox {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPrimitiveLine();                 // slot 000
    virtual void SetRadii(void* a2) override;           // slot 002  retail: sub_140213710

    // flat union member was: const BGSPrimitiveLine_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SetRadii(float* extents /* src: GUESS (medium) */);   // sub_140213710
    SKD_METHOD BGSPrimitiveLine* DeletingDtor(unsigned int flags);       // sub_140213a20
};

static_assert(sizeof(BGSPrimitiveLine) == 0x18, "BGSPrimitiveLine layout");
static_assert(offsetof(BGSPrimitiveLine, primitiveType) == 0x08, "BGSPrimitiveLine layout");
static_assert(offsetof(BGSPrimitiveLine, halfExtent.x) == 0x0C, "BGSPrimitiveLine layout");
static_assert(offsetof(BGSPrimitiveLine, halfExtent.y) == 0x10, "BGSPrimitiveLine layout");
static_assert(offsetof(BGSPrimitiveLine, halfExtent.z) == 0x14, "BGSPrimitiveLine layout");
