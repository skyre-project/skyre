// GFxMorphCharacterDef -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3fed8: 4 of 23 slots are functions the Scaleform code matches (matched by code and call graph) to GFxMorphCharacterDef's vftable slots (??_7GFxMorphCharacterDef@@6B@), 4 of them GFxMorphCharacterDef's own methods, 0 conflicts;
// fields as its 23-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at GFxShapeCharacterDef=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GFxShapeCharacterDef.h"

struct GFxConstShapeNoStyles;
struct GFxResourceLibBase;
struct GFxMorphCharacterDef;

struct GFxMorphCharacterDef_vtbl {
    /* 000 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 001 */ void* GetKey;  // src: SCALEFORM_SDK
    /* 002 */ void* GetResourceTypeCode;  // src: SCALEFORM_SDK
    /* 003 */ void* GetResourceReport;  // src: SCALEFORM_SDK
    /* 004 */ void* Display;  // src: SCALEFORM_SDK
    /* 005 */ void* DefPointTestLocal;  // src: SCALEFORM_SDK
    /* 006 */ void* GetBoundsLocal;  // src: SCALEFORM_SDK
    /* 007 */ void* GetRectBoundsLocal;  // src: SCALEFORM_SDK
    /* 008 */ void* GetVersion;  // src: SCALEFORM_SDK
    /* 009 */ void* CreateCharacterInstance;  // src: SCALEFORM_SDK
    /* 00A */ void* SetRectBoundsLocal;  // src: SCALEFORM_SDK
    /* 00B */ void* PreTessellate;  // src: SCALEFORM_SDK
    /* 00C */ void* ComputeBound;  // src: SCALEFORM_SDK
    /* 00D */ void* MakeCompoundShape;  // src: SCALEFORM_SDK
    /* 00E */ void* ComputeGeometryHash;  // src: SCALEFORM_SDK
    /* 00F */ void* IsEqualGeometry;  // src: SCALEFORM_SDK
    /* 010 */ void* GetShape;  // src: SCALEFORM_SDK
    /* 011 */ void* GetShape_11;  // src: SCALEFORM_SDK
    /* 012 */ void* GetPathsIterator;  // src: SCALEFORM_SDK
    /* 013 */ void* GetPathData;  // src: SCALEFORM_SDK
    /* 014 */ void* GetPathDataType;  // src: SCALEFORM_SDK
    /* 015 */ void* GetShapeAndPathCounts;  // src: SCALEFORM_SDK
    /* 016 */ void* Tessellate;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GFxMorphCharacterDef_vtbl) == 0xB8, "GFxMorphCharacterDef vtable");

struct GFxMorphCharacterDef : public GFxShapeCharacterDef {
    uint32_t RefCount;                        // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    GFxResourceLibBase* pLib;                 // 10  // src: SCALEFORM_SDK (type)
    uint32_t Id;                              // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
    void* Shape;                              // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    float Shape_Bound_Left;                   // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    float Shape_Bound_Top;                    // 2C  // src: SCALEFORM_SDK +0x2C (old: unk2C)
    float Shape_Bound_Right;                  // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    float Shape_Bound_Bottom;                 // 34  // src: SCALEFORM_SDK +0x34 (old: unk34)
    unsigned char _pad_38[0x20];
    uint8_t Shape_Flags;                      // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
    unsigned char _pad_59[0x97];
    GFxConstShapeNoStyles* pShape1;           // F0  // src: SCALEFORM_SDK (type)
    GFxConstShapeNoStyles* pShape2;           // F8  // src: SCALEFORM_SDK (type)
    void* Shape1FillStyles;                   // 100  // src: SCALEFORM_SDK +0x100 (old: unk100)
    void* Shape1FillStyles_Size;              // 108  // src: SCALEFORM_SDK +0x108 (old: unk108)
    void* Shape1FillStyles_Policy_Capacity;   // 110  // src: SCALEFORM_SDK +0x110 (old: unk110)
    void* Shape2FillStyles;                   // 118  // src: SCALEFORM_SDK +0x118 (old: unk118)
    void* Shape2FillStyles_Size;              // 120  // src: SCALEFORM_SDK +0x120 (old: unk120)
    void* Shape2FillStyles_Policy_Capacity;   // 128  // src: SCALEFORM_SDK +0x128 (old: unk128)
    void* Shape1LineStyles;                   // 130  // src: SCALEFORM_SDK +0x130 (old: unk130)
    void* Shape1LineStyles_Size;              // 138  // src: SCALEFORM_SDK +0x138 (old: unk138)
    void* Shape1LineStyles_Policy_Capacity;   // 140  // src: SCALEFORM_SDK +0x140 (old: unk140)
    void* Shape2LineStyles;                   // 148  // src: SCALEFORM_SDK +0x148 (old: unk148)
    void* Shape2LineStyles_Size;              // 150  // src: SCALEFORM_SDK +0x150 (old: unk150)
    void* Shape2LineStyles_Policy_Capacity;   // 158  // src: SCALEFORM_SDK +0x158 (old: unk158)
    void* Paths;                              // 160  // src: SCALEFORM_SDK +0x160 (old: unk160)
    void* Paths_Size;                         // 168  // src: SCALEFORM_SDK +0x168 (old: unk168)
    void* Paths_Policy_Capacity;              // 170  // src: SCALEFORM_SDK +0x170 (old: unk170)
};

static_assert(sizeof(GFxMorphCharacterDef) == 0x178, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, RefCount) == 0x08, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, pLib) == 0x10, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, Id) == 0x18, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, Shape) == 0x20, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, Shape_Bound_Left) == 0x28, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, Shape_Bound_Top) == 0x2C, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, Shape_Bound_Right) == 0x30, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, Shape_Bound_Bottom) == 0x34, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, Shape_Flags) == 0x58, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, pShape1) == 0xF0, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, pShape2) == 0xF8, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, Shape1FillStyles) == 0x100, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, Shape1FillStyles_Size) == 0x108, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, Shape1FillStyles_Policy_Capacity) == 0x110, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, Shape2FillStyles) == 0x118, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, Shape2FillStyles_Size) == 0x120, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, Shape2FillStyles_Policy_Capacity) == 0x128, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, Shape1LineStyles) == 0x130, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, Shape1LineStyles_Size) == 0x138, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, Shape1LineStyles_Policy_Capacity) == 0x140, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, Shape2LineStyles) == 0x148, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, Shape2LineStyles_Size) == 0x150, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, Shape2LineStyles_Policy_Capacity) == 0x158, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, Paths) == 0x160, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, Paths_Size) == 0x168, "GFxMorphCharacterDef layout");
static_assert(offsetof(GFxMorphCharacterDef, Paths_Policy_Capacity) == 0x170, "GFxMorphCharacterDef layout");
