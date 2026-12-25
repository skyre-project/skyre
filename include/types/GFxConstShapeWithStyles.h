// GFxConstShapeWithStyles -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3e758: 2 of 19 slots are functions the Scaleform code matches (matched by code and call graph) to GFxConstShapeWithStyles's vftable slots (??_7GFxConstShapeWithStyles@@6B@), 1 of them GFxConstShapeWithStyles's own methods, 0 conflicts;
// fields as its 19-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GFxConstShapeWithStyles.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxFillStyle;
struct GFxLineStyle;
struct GFxConstShapeWithStyles;

struct GFxConstShapeWithStyles_vtbl {
    /* 000 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 001 */ void* GetRectBoundsLocal;  // src: SCALEFORM_SDK
    /* 002 */ void* SetRectBoundsLocal;  // src: SCALEFORM_SDK
    /* 003 */ void* DefPointTestLocal;  // src: SCALEFORM_SDK
    /* 004 */ void* Tessellate;  // src: SCALEFORM_SDK
    /* 005 */ void* ComputeBound;  // src: SCALEFORM_SDK
    /* 006 */ void* MakeCompoundShape;  // src: SCALEFORM_SDK
    /* 007 */ void* ComputeGeometryHash;  // src: SCALEFORM_SDK
    /* 008 */ void* IsEqualGeometry;  // src: SCALEFORM_SDK
    /* 009 */ void* GetFillStyles;  // src: SCALEFORM_SDK
    /* 00A */ void* GetLineStyles;  // src: SCALEFORM_SDK
    /* 00B */ void* GetFillAndLineStyles;  // src: SCALEFORM_SDK
    /* 00C */ void* GetFillAndLineStyles_C;  // src: SCALEFORM_SDK
    /* 00D */ void* SetMaxStrokeExtent;  // src: SCALEFORM_SDK
    /* 00E */ void* GetMaxStrokeExtent;  // src: SCALEFORM_SDK
    /* 00F */ void* GetPathData;  // src: SCALEFORM_SDK
    /* 010 */ void* GetPathDataType;  // src: SCALEFORM_SDK
    /* 011 */ void* GetShapeAndPathCounts;  // src: SCALEFORM_SDK
    /* 012 */ void* GetPathsIterator;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GFxConstShapeWithStyles_vtbl) == 0x98, "GFxConstShapeWithStyles vtable");

struct GFxConstShapeWithStyles {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxConstShapeWithStyles();          // slot 000
    virtual SKD_METHOD unsigned* GetRectBoundsLocal(unsigned* out /* src: GUESS (high) */); // slot 001  sub_140e28d10
    virtual void SetRectBoundsLocal();                  // slot 002  signature unknown
    virtual void DefPointTestLocal();                   // slot 003  signature unknown
    virtual void Tessellate();                          // slot 004  signature unknown
    virtual void ComputeBound();                        // slot 005  signature unknown
    virtual void MakeCompoundShape();                   // slot 006  signature unknown
    virtual void ComputeGeometryHash();                 // slot 007  signature unknown
    virtual void IsEqualGeometry();                     // slot 008  signature unknown
    virtual void GetFillStyles();                       // slot 009  signature unknown
    virtual void GetLineStyles();                       // slot 00A  signature unknown
    virtual void GetFillAndLineStyles();                // slot 00B  signature unknown
    virtual void GetFillAndLineStyles_C();              // slot 00C  signature unknown
    virtual void SetMaxStrokeExtent();                  // slot 00D  signature unknown
    virtual void GetMaxStrokeExtent();                  // slot 00E  signature unknown
    virtual void GetPathData();                         // slot 00F  signature unknown
    virtual void GetPathDataType();                     // slot 010  signature unknown
    virtual void GetShapeAndPathCounts();               // slot 011  signature unknown
    virtual void GetPathsIterator();                    // slot 012  signature unknown

    // flat union member was: const GFxConstShapeWithStyles_vtbl* vtbl;     // classhdr: vtable access

    unsigned char _pad_8[0x18];
    void* pMeshCache;                         // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    unsigned char _pad_28[0x8];
    void* pPreTessMesh;                       // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    unsigned char _pad_38[0x10];
    GFxFillStyle* pFillStyles;                // 48  // src: SCALEFORM_SDK (type)
    GFxLineStyle* pLineStyles;                // 50  // src: SCALEFORM_SDK (type)
    uint32_t FillStylesNum;                   // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
    uint32_t LineStylesNum;                   // 5C  // src: SCALEFORM_SDK +0x5C (old: unk5C)
    float MaxStrokeExtent;                    // 60  // src: SCALEFORM_SDK +0x60 (old: unk60)
    uint32_t RectBound;                       // 64  // src: SCALEFORM_SDK +0x64 (old: unk64)
    float RectBound_Top;                      // 68  // src: SCALEFORM_SDK +0x68 (old: unk68)
    float RectBound_Right;                    // 6C  // src: SCALEFORM_SDK +0x6C (old: unk6C)
    float RectBound_Bottom;                   // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    unsigned char _pad_74[0x4];
};

static_assert(sizeof(GFxConstShapeWithStyles) == 0x78, "GFxConstShapeWithStyles layout");
static_assert(offsetof(GFxConstShapeWithStyles, pFillStyles) == 0x48, "GFxConstShapeWithStyles layout");
static_assert(offsetof(GFxConstShapeWithStyles, pLineStyles) == 0x50, "GFxConstShapeWithStyles layout");
static_assert(offsetof(GFxConstShapeWithStyles, FillStylesNum) == 0x58, "GFxConstShapeWithStyles layout");
static_assert(offsetof(GFxConstShapeWithStyles, LineStylesNum) == 0x5C, "GFxConstShapeWithStyles layout");
static_assert(offsetof(GFxConstShapeWithStyles, MaxStrokeExtent) == 0x60, "GFxConstShapeWithStyles layout");
static_assert(offsetof(GFxConstShapeWithStyles, RectBound) == 0x64, "GFxConstShapeWithStyles layout");
static_assert(offsetof(GFxConstShapeWithStyles, RectBound_Top) == 0x68, "GFxConstShapeWithStyles layout");
static_assert(offsetof(GFxConstShapeWithStyles, RectBound_Right) == 0x6C, "GFxConstShapeWithStyles layout");
static_assert(offsetof(GFxConstShapeWithStyles, RectBound_Bottom) == 0x70, "GFxConstShapeWithStyles layout");
static_assert(offsetof(GFxConstShapeWithStyles, pMeshCache) == 0x20, "GFxConstShapeWithStyles layout");
static_assert(offsetof(GFxConstShapeWithStyles, pPreTessMesh) == 0x30, "GFxConstShapeWithStyles layout");
