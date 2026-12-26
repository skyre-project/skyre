// BGSPrimitivePlane -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSPrimitivePlane.cpp;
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

struct BGSPrimitivePlane;

struct BGSPrimitivePlane_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* SetColor;  // src: LE_MAP
    /* 002 */ void* SetRadii;  // src: LE_MAP
    /* 003 */ void* IsInside;  // src: LE_MAP
    /* 004 */ void* MakeMultiBoundShape;  // src: LE_MAP
    /* 005 */ void* MakeOcclusionPlane;  // src: LE_MAP
    /* 006 */ void* MakePortal;  // src: LE_MAP
};
static_assert(sizeof(BGSPrimitivePlane_vtbl) == 0x38, "BGSPrimitivePlane vtable");

struct BGSPrimitivePlane : public BGSPrimitive {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPrimitivePlane();                // slot 000
    virtual void SetColor(void* a2) override;           // slot 001  retail: sub_140212fc0
    virtual void SetRadii(void* a2) override;           // slot 002  retail: sub_140212fe0
    virtual void IsInside() override;                   // slot 003  retail: sub_140213020
    virtual void MakeOcclusionPlane();                  // slot 005  signature unknown
    virtual void MakePortal();                          // slot 006  signature unknown

    // flat union member was: const BGSPrimitivePlane_vtbl* vtbl;           // classhdr: vtable access

    unsigned char _pad_8[0x4];
    float halfExtentX;                        // 0C  // src: GUESS (confidence: high) (IsInside requires the X coordinate to lie between minus and plus it)
    float halfExtentY;                        // 10  // src: GUESS (confidence: high) (IsInside requires the Y coordinate to lie between minus and plus it)
    float halfExtentZ;                        // 14  // src: GUESS (confidence: high) (IsInside requires the Z coordinate to lie between minus and plus it)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool IsInside(float* aPoint /* name src: FO4_PDB */);        // sub_140213020
    SKD_METHOD void* CreateRenderObject();              // sub_1402130a0
    SKD_METHOD void* CreatePortal();                    // sub_140213170
    SKD_METHOD BGSPrimitivePlane* DeletingDtor(char flags);       // sub_140213a50
    SKD_METHOD void SetRadii_140212fe0(void* v__p);     // sub_140212fe0
};

static_assert(sizeof(BGSPrimitivePlane) == 0x18, "BGSPrimitivePlane layout");
static_assert(offsetof(BGSPrimitivePlane, halfExtentX) == 0x0C, "BGSPrimitivePlane layout");
static_assert(offsetof(BGSPrimitivePlane, halfExtentY) == 0x10, "BGSPrimitivePlane layout");
static_assert(offsetof(BGSPrimitivePlane, halfExtentZ) == 0x14, "BGSPrimitivePlane layout");
