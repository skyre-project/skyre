// GFxSubImageResourceInfo -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxImageResource;

struct GFxSubImageResourceInfo {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    unsigned char ImageId[0x4];                       // 10
    unsigned char _pad_14[0x4];
    GFxImageResource* Image;                  // 18
    unsigned char Rect[0x10];                          // 20
};

static_assert(sizeof(GFxSubImageResourceInfo) == 0x30, "GFxSubImageResourceInfo layout");
static_assert(offsetof(GFxSubImageResourceInfo, __vftable) == 0x00, "GFxSubImageResourceInfo layout");
static_assert(offsetof(GFxSubImageResourceInfo, RefCount) == 0x08, "GFxSubImageResourceInfo layout");
static_assert(offsetof(GFxSubImageResourceInfo, ImageId) == 0x10, "GFxSubImageResourceInfo layout");
static_assert(offsetof(GFxSubImageResourceInfo, Image) == 0x18, "GFxSubImageResourceInfo layout");
static_assert(offsetof(GFxSubImageResourceInfo, Rect) == 0x20, "GFxSubImageResourceInfo layout");
