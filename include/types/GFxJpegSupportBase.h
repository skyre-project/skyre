// GFxJpegSupportBase -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxJpegSupportBase {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t SType;                           // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(GFxJpegSupportBase) == 0x18, "GFxJpegSupportBase layout");
static_assert(offsetof(GFxJpegSupportBase, __vftable) == 0x00, "GFxJpegSupportBase layout");
static_assert(offsetof(GFxJpegSupportBase, RefCount) == 0x08, "GFxJpegSupportBase layout");
static_assert(offsetof(GFxJpegSupportBase, SType) == 0x10, "GFxJpegSupportBase layout");
