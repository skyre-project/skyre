// GFxResourceLib__BindHandle -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxResourceLib__BindHandle {
    uint32_t State;                           // 00
    unsigned char _pad_4[0x4];
    int64_t pResource;                        // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
};

static_assert(sizeof(GFxResourceLib__BindHandle) == 0x10, "GFxResourceLib__BindHandle layout");
static_assert(offsetof(GFxResourceLib__BindHandle, State) == 0x00, "GFxResourceLib__BindHandle layout");
static_assert(offsetof(GFxResourceLib__BindHandle, pResource) == 0x08, "GFxResourceLib__BindHandle layout");
