// BGSPrimitiveBox -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSPrimitiveBox.cpp, src/shared/tesforms/BGSPrimitiveBox_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BGSPrimitive at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSPrimitive=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSPrimitive.h"

struct BGSPrimitiveBox;

struct BGSPrimitiveBox_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* SetColor;  // src: LE_MAP
    /* 002 */ void* SetRadii;  // src: LE_MAP
    /* 003 */ void* IsInside;  // src: LE_MAP
    /* 004 */ void* MakeMultiBoundShape;  // src: LE_MAP
    /* 005 */ void* MakeOcclusionBox;  // src: LE_MAP
};
static_assert(sizeof(BGSPrimitiveBox_vtbl) == 0x30, "BGSPrimitiveBox vtable");

struct BGSPrimitiveBox : public BGSPrimitive {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPrimitiveBox();                  // slot 000
    virtual void SetColor(void* a2) override;           // slot 001  retail: sub_1402132d0
    virtual void SetRadii(void* a2) override;           // slot 002  retail: sub_1402132f0
    virtual void IsInside() override;                   // slot 003  retail: sub_140213340
    virtual void MakeMultiBoundShape() override;        // slot 004  retail: sub_1402133c0
    virtual void MakeOcclusionBox();                    // slot 005  signature unknown

    // flat union member was: const BGSPrimitiveBox_vtbl* vtbl;             // classhdr: vtable access

    uint32_t primitiveType;                   // 08  std::uint32_t  // src: SHAPE (gap member: 3 accesses in 2 functions, width from our code; no class evidence)  // src: GUESS (confidence: high) (switched on as box, sphere or plane when the shape is made)
    float halfExtentX;                        // 0C  // src: GUESS (confidence: high) (IsInside tests the point X between minus and plus this value)
    float halfExtentY;                        // 10  // src: GUESS (confidence: high) (IsInside tests the point Y between minus and plus this value)
    float halfExtentZ;                        // 14  // src: GUESS (confidence: high) (IsInside tests the point Z between minus and plus this value)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool IsInside(float* aPoint /* name src: FO4_PDB */);      // sub_140213340
    SKD_METHOD void* MakeMultiBoundShape(const float* akAngle /* name src: FO4_PDB */); // sub_1402133c0
    SKD_METHOD BGSPrimitiveBox* DeletingDtor(char flags);       // sub_1402139f0
    SKD_METHOD void* MakeOcclusionBox(const float* pos /* src: GUESS (medium) */);      // sub_140213610
    SKD_METHOD void SetRadii_1402132f0(float* extents /* src: GUESS (medium) */); // sub_1402132f0
};

static_assert(sizeof(BGSPrimitiveBox) == 0x18, "BGSPrimitiveBox layout");
static_assert(offsetof(BGSPrimitiveBox, primitiveType) == 0x08, "BGSPrimitiveBox layout");
static_assert(offsetof(BGSPrimitiveBox, halfExtentX) == 0x0C, "BGSPrimitiveBox layout");
static_assert(offsetof(BGSPrimitiveBox, halfExtentY) == 0x10, "BGSPrimitiveBox layout");
static_assert(offsetof(BGSPrimitiveBox, halfExtentZ) == 0x14, "BGSPrimitiveBox layout");
