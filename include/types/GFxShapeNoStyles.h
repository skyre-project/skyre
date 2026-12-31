// GFxShapeNoStyles -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GFxShapeBase.h"
#include "types/GFxPathAllocator.h"
#include "types/GFxPathData__PathsInfo.h"

struct GFxShapeNoStyles;

extern "C" char vtbl_141a3e6c0[];  // the vtable

struct GFxShapeNoStyles_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxShapeNoStyles* self, unsigned int flags);
};
static_assert(sizeof(GFxShapeNoStyles_vtbl) == 0x8, "GFxShapeNoStyles vtable");

// The virtual functions are set before the members of GFxShapeNoStyles are made.
struct GFxShapeNoStylesBase : public GFxShapeBase {
    __forceinline GFxShapeNoStylesBase() { __vftable = vtbl_141a3e6c0; }
};

struct GFxShapeNoStyles : public GFxShapeNoStylesBase {
    GFxPathAllocator PathAllocator;           // 40  // src: SCALEFORM_SDK
    GFxPathData__PathsInfo Paths;             // 58  // src: SCALEFORM_SDK

    __forceinline explicit GFxShapeNoStyles(uint16_t pageSize) : PathAllocator(pageSize) {}
};

static_assert(sizeof(GFxShapeNoStyles) == 0x70, "GFxShapeNoStyles layout");
static_assert(offsetof(GFxShapeNoStyles, PathAllocator) == 0x40, "GFxShapeNoStyles layout");
static_assert(offsetof(GFxShapeNoStyles, Paths) == 0x58, "GFxShapeNoStyles layout");
