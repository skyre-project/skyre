// BGSPrimitiveSphere -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSPrimitiveSphere.cpp;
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

struct BGSPrimitiveSphere;

struct BGSPrimitiveSphere_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* SetColor;  // src: LE_MAP
    /* 002 */ void* SetRadii;  // src: LE_MAP
    /* 003 */ void* IsInside;  // src: LE_MAP
    /* 004 */ void* MakeMultiBoundShape;  // src: LE_MAP
};
static_assert(sizeof(BGSPrimitiveSphere_vtbl) == 0x28, "BGSPrimitiveSphere vtable");

struct BGSPrimitiveSphere : public BGSPrimitive {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPrimitiveSphere();               // slot 000
    virtual void SetColor(void* a2) override;           // slot 001  retail: sub_1402137b0
    virtual void SetRadii(void* a2) override;           // slot 002  retail: sub_140213cb0
    virtual void IsInside() override;                   // slot 003  retail: sub_1402137f0
    virtual void MakeMultiBoundShape() override;        // slot 004  retail: sub_140213830

    // flat union member was: const BGSPrimitiveSphere_vtbl* vtbl;          // classhdr: vtable access

    unsigned char _pad_8[0x4];
    float sphereRadius;                       // 0C  // src: GUESS (confidence: high) (used as the sphere radius for the multibound and IsInside)
    unsigned char _pad_10[0x8];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* CreateMultiBoundSphere();          // sub_140213830
    SKD_METHOD BGSPrimitiveSphere* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140213a80
    SKD_METHOD bool IsInside_1402137f0(const float* point /* src: GUESS (high) */); // sub_1402137f0
    SKD_METHOD void SetRadii_140213cb0(const float* radius /* src: GUESS (medium) */); // sub_140213cb0
};

static_assert(sizeof(BGSPrimitiveSphere) == 0x18, "BGSPrimitiveSphere layout");
static_assert(offsetof(BGSPrimitiveSphere, sphereRadius) == 0x0C, "BGSPrimitiveSphere layout");
