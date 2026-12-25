// GFxShapeNoStyles -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxCachedMeshSetBag;
struct GFxMeshCache;
struct GFxMeshSet;
struct GFxShapeNoStyles;

struct GFxShapeNoStyles_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxShapeNoStyles* self, unsigned int flags);
};
static_assert(sizeof(GFxShapeNoStyles_vtbl) == 0x8, "GFxShapeNoStyles vtable");

struct GFxShapeNoStyles {
    union {
    void* __vftable;                          // 00
    const GFxShapeNoStyles_vtbl* vtbl;
    };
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
};

static_assert(sizeof(GFxShapeNoStyles) == 0x70, "GFxShapeNoStyles layout");
static_assert(offsetof(GFxShapeNoStyles, __vftable) == 0x00, "GFxShapeNoStyles layout");
static_assert(offsetof(GFxShapeNoStyles, Bound) == 0x08, "GFxShapeNoStyles layout");
static_assert(offsetof(GFxShapeNoStyles, RefCount) == 0x18, "GFxShapeNoStyles layout");
static_assert(offsetof(GFxShapeNoStyles, pMeshCache) == 0x20, "GFxShapeNoStyles layout");
static_assert(offsetof(GFxShapeNoStyles, pMeshSetBag) == 0x28, "GFxShapeNoStyles layout");
static_assert(offsetof(GFxShapeNoStyles, pPreTessMesh) == 0x30, "GFxShapeNoStyles layout");
static_assert(offsetof(GFxShapeNoStyles, Flags) == 0x38, "GFxShapeNoStyles layout");
static_assert(offsetof(GFxShapeNoStyles, HintedGlyphSize) == 0x39, "GFxShapeNoStyles layout");
static_assert(offsetof(GFxShapeNoStyles, PathAllocator) == 0x40, "GFxShapeNoStyles layout");
static_assert(offsetof(GFxShapeNoStyles, Paths) == 0x58, "GFxShapeNoStyles layout");
