// GFxShapeWithStyles -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: the methods of src/engine/bsscaleform/GFxShapeWithStyles.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/GFxShapeNoStyles.h"
#include "types/GFxFillStyle.h"
#include "types/GFxLineStyle.h"
#include "gfx_containers.h"

extern "C" char vtbl_141a3e7f0[];  // the vtable

// The virtual functions are set before the members of GFxShapeWithStyles are made.
struct GFxShapeWithStylesBase : public GFxShapeNoStyles {
    __forceinline explicit GFxShapeWithStylesBase(uint16_t pageSize) : GFxShapeNoStyles(pageSize) { __vftable = vtbl_141a3e7f0; }
};

struct GFxShapeWithStyles : public GFxShapeWithStylesBase {
    GFxPathAllocator OwnPathAllocator;        // 70  // src: SCALEFORM_SDK (GFxShapeWithStyles::PathAllocator)  not used
    gfx::Array<GFxFillStyle> FillStyles;      // 88  // src: SCALEFORM_SDK
    gfx::Array<GFxLineStyle> LineStyles;      // A0  // src: SCALEFORM_SDK
    float MaxStrokeExtent;                    // B8  // src: SCALEFORM_SDK
    GRect_float RectBound;                    // BC  // src: SCALEFORM_SDK
    unsigned char _pad_CC[0x4];

    __forceinline explicit GFxShapeWithStyles(uint16_t pageSize) : GFxShapeWithStylesBase(pageSize) {
        Flags |= kStylesSupport | kS9GSupport;
        MaxStrokeExtent = 100.0f;
        RectBound.SetRect(0, 0, 0, 0);
    }

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void GetFillAndLineStyles_140e282e0(void* dst__p); // sub_140e282e0
    SKD_METHOD void* GetFillStyles(unsigned* outCount /* src: GUESS (medium) */); // sub_140e28350
};

static_assert(sizeof(GFxShapeWithStyles) == 0xD0, "GFxShapeWithStyles layout");
static_assert(offsetof(GFxShapeWithStyles, OwnPathAllocator) == 0x70, "GFxShapeWithStyles layout");
static_assert(offsetof(GFxShapeWithStyles, FillStyles) == 0x88, "GFxShapeWithStyles layout");
static_assert(offsetof(GFxShapeWithStyles, LineStyles) == 0xA0, "GFxShapeWithStyles layout");
static_assert(offsetof(GFxShapeWithStyles, MaxStrokeExtent) == 0xB8, "GFxShapeWithStyles layout");
static_assert(offsetof(GFxShapeWithStyles, RectBound) == 0xBC, "GFxShapeWithStyles layout");
