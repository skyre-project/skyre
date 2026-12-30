// GFxDrawingContext -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3c948: stored by GFxDrawingContext::GFxDrawingContext (constructor / destructor of that class by matching code) and by no unrelated class; 1 slots, as many as the library's GFxDrawingContext table;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GFxDrawingContext.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxShapeWithStyles;
struct GFxDrawingContext;

struct Struct_140e323a0;  // classhdr: method type
struct GFxDrawingContext_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(GFxDrawingContext_vtbl) == 0x8, "GFxDrawingContext vtable");

struct GFxDrawingContext {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxDrawingContext();                // slot 000

    // flat union member was: const GFxDrawingContext_vtbl* vtbl;           // classhdr: vtable access

    int32_t RefCount;                         // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    GFxShapeWithStyles* Shapes;               // 10  // src: SCALEFORM_SDK (type)
    int32_t PathPacker_Fill0;                 // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    int32_t PathPacker_Fill1;                 // 1C  // src: SCALEFORM_SDK +0x1C (old: unk1C)
    int32_t PathPacker_Line;                  // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    unsigned char _pad_24[0x8];
    uint32_t PathPacker_Ex;                   // 2C  // src: SCALEFORM_SDK +0x2C (old: unk2C)
    uint32_t PathPacker_Ey;                   // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    unsigned char _pad_34[0x4];
    void* unk38;                              // 38
    unsigned char _pad_40[0x10];
    int32_t PathPacker_EdgesIndex;            // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)
    uint32_t PathPacker_CurvesNum;            // 54  // src: SCALEFORM_SDK +0x54 (old: unk54)
    unsigned char _pad_58[0x5];
    char PathPacker_NewShape;                 // 5D  // src: SCALEFORM_SDK +0x5D (old: unk5D)
    unsigned char _pad_5E[0x2];
    unsigned char fillStyle[0x8];             // 60  // src: GUESS (confidence: medium) (embedded fill style built, set and destroyed)
    int32_t FillStyle_RawColor;               // 68  // src: SCALEFORM_SDK +0x68 (old: unk68)
    unsigned char _pad_6C[0x2C];
    void* LineStyle;                          // 98  // src: SCALEFORM_SDK +0x98 (old: unk98)
    unsigned char _pad_A0[0x18];
    char NewShapeFlag;                        // B8  // src: SCALEFORM_SDK +0xB8 (old: unkB8)
    char FreshLineStyle;                      // B9  // src: SCALEFORM_SDK +0xB9 (old: unkB9)
    unsigned char _pad_BA[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void PackPath();    // sub_140e06d70
    SKD_METHOD char Display(Struct_140e323a0* arg /* src: GUESS (low) */, void* a3__p, void* a4__p, int a5 /* src: GUESS (low) */, unsigned char displayFlags /* src: GUESS (low) */); // sub_140e06f20
    SKD_METHOD void LineTo(float x /* src: GUESS (low) */, float y /* src: GUESS (low) */); // sub_140e07070
    SKD_METHOD void MoveTo(float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */); // sub_140e070a0
    SKD_METHOD uint64_t GRenderer_ClearPointer18_Stub(); // sub_140e07220
    SKD_METHOD uint64_t fk09_ClearQword18();            // sub_140e074e0
};

static_assert(sizeof(GFxDrawingContext) == 0xC0, "GFxDrawingContext layout");
static_assert(offsetof(GFxDrawingContext, RefCount) == 0x08, "GFxDrawingContext layout");
static_assert(offsetof(GFxDrawingContext, Shapes) == 0x10, "GFxDrawingContext layout");
static_assert(offsetof(GFxDrawingContext, PathPacker_Fill0) == 0x18, "GFxDrawingContext layout");
static_assert(offsetof(GFxDrawingContext, PathPacker_Line) == 0x20, "GFxDrawingContext layout");
static_assert(offsetof(GFxDrawingContext, PathPacker_Ex) == 0x2C, "GFxDrawingContext layout");
static_assert(offsetof(GFxDrawingContext, PathPacker_Ey) == 0x30, "GFxDrawingContext layout");
static_assert(offsetof(GFxDrawingContext, unk38) == 0x38, "GFxDrawingContext layout");
static_assert(offsetof(GFxDrawingContext, PathPacker_EdgesIndex) == 0x50, "GFxDrawingContext layout");
static_assert(offsetof(GFxDrawingContext, PathPacker_CurvesNum) == 0x54, "GFxDrawingContext layout");
static_assert(offsetof(GFxDrawingContext, PathPacker_NewShape) == 0x5D, "GFxDrawingContext layout");
static_assert(offsetof(GFxDrawingContext, LineStyle) == 0x98, "GFxDrawingContext layout");
static_assert(offsetof(GFxDrawingContext, NewShapeFlag) == 0xB8, "GFxDrawingContext layout");
static_assert(offsetof(GFxDrawingContext, FreshLineStyle) == 0xB9, "GFxDrawingContext layout");
static_assert(offsetof(GFxDrawingContext, PathPacker_Fill1) == 0x1C, "GFxDrawingContext layout");
static_assert(offsetof(GFxDrawingContext, fillStyle) == 0x60, "GFxDrawingContext layout");
static_assert(offsetof(GFxDrawingContext, FillStyle_RawColor) == 0x68, "GFxDrawingContext layout");
