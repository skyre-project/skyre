// GFxShapeWithStyles -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GFxShapeWithStyles.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxCachedMeshSetBag;
struct GFxMeshCache;
struct GFxMeshSet;

struct GFxShapeWithStyles {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxShapeWithStyles();               // slot 000 (no vtable struct)

    unsigned char Bound[0x10];                         // 08
    int32_t RefCount;                         // 18
    unsigned char _pad_1C[0x4];
    GFxMeshCache* pMeshCache;                 // 20
    GFxCachedMeshSetBag* pMeshSetBag;         // 28
    GFxMeshSet* pPreTessMesh;                 // 30
    uint8_t Flags;                            // 38
    uint8_t HintedGlyphSize;                  // 39
    unsigned char _pad_3A[0x6];
    unsigned char PathAllocator[0x18];                 // 40
    unsigned char Paths[0x18];                         // 58
    unsigned char PathAllocator_70[0x18];              // 70
    unsigned char FillStyles[0x18];                    // 88
    unsigned char LineStyles[0x18];                    // A0
    float MaxStrokeExtent;                    // B8
    unsigned char RectBound[0x10];                     // BC
    unsigned char _pad_CC[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void GetFillAndLineStyles_140e282e0(void* dst__p); // sub_140e282e0
    SKD_METHOD void* GetFillStyles(unsigned* outCount /* src: GUESS (medium) */); // sub_140e28350
};

static_assert(sizeof(GFxShapeWithStyles) == 0xD0, "GFxShapeWithStyles layout");
static_assert(offsetof(GFxShapeWithStyles, Bound) == 0x08, "GFxShapeWithStyles layout");
static_assert(offsetof(GFxShapeWithStyles, RefCount) == 0x18, "GFxShapeWithStyles layout");
static_assert(offsetof(GFxShapeWithStyles, pMeshCache) == 0x20, "GFxShapeWithStyles layout");
static_assert(offsetof(GFxShapeWithStyles, pMeshSetBag) == 0x28, "GFxShapeWithStyles layout");
static_assert(offsetof(GFxShapeWithStyles, pPreTessMesh) == 0x30, "GFxShapeWithStyles layout");
static_assert(offsetof(GFxShapeWithStyles, Flags) == 0x38, "GFxShapeWithStyles layout");
static_assert(offsetof(GFxShapeWithStyles, HintedGlyphSize) == 0x39, "GFxShapeWithStyles layout");
static_assert(offsetof(GFxShapeWithStyles, PathAllocator) == 0x40, "GFxShapeWithStyles layout");
static_assert(offsetof(GFxShapeWithStyles, Paths) == 0x58, "GFxShapeWithStyles layout");
static_assert(offsetof(GFxShapeWithStyles, PathAllocator_70) == 0x70, "GFxShapeWithStyles layout");
static_assert(offsetof(GFxShapeWithStyles, FillStyles) == 0x88, "GFxShapeWithStyles layout");
static_assert(offsetof(GFxShapeWithStyles, LineStyles) == 0xA0, "GFxShapeWithStyles layout");
static_assert(offsetof(GFxShapeWithStyles, MaxStrokeExtent) == 0xB8, "GFxShapeWithStyles layout");
static_assert(offsetof(GFxShapeWithStyles, RectBound) == 0xBC, "GFxShapeWithStyles layout");
