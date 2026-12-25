// GWaitable__HandlerArray -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GWaitable__HandlerArray {
    int32_t RefCount;                         // 00
    unsigned char _pad_4[0x4];
    unsigned char Handlers[0x18];                      // 08
    unsigned char HandlersLock[0x28];                  // 20
};

static_assert(sizeof(GWaitable__HandlerArray) == 0x48, "GWaitable__HandlerArray layout");
static_assert(offsetof(GWaitable__HandlerArray, RefCount) == 0x00, "GWaitable__HandlerArray layout");
static_assert(offsetof(GWaitable__HandlerArray, Handlers) == 0x08, "GWaitable__HandlerArray layout");
static_assert(offsetof(GWaitable__HandlerArray, HandlersLock) == 0x20, "GWaitable__HandlerArray layout");
