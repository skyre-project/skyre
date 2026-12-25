// GFxResourceHandle -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxResourceHandle {
    uint32_t HType;                           // 00
    unsigned char _pad_4[0xC];
};

static_assert(sizeof(GFxResourceHandle) == 0x10, "GFxResourceHandle layout");
static_assert(offsetof(GFxResourceHandle, HType) == 0x00, "GFxResourceHandle layout");
