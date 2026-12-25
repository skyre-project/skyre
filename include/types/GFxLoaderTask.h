// GFxLoaderTask -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxLoadStates;

struct GFxLoaderTask {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t ThisTaskId;                      // 10
    uint32_t CurrentState;                    // 14
    GFxLoadStates* pLoadStates;               // 18
};

static_assert(sizeof(GFxLoaderTask) == 0x20, "GFxLoaderTask layout");
static_assert(offsetof(GFxLoaderTask, __vftable) == 0x00, "GFxLoaderTask layout");
static_assert(offsetof(GFxLoaderTask, RefCount) == 0x08, "GFxLoaderTask layout");
static_assert(offsetof(GFxLoaderTask, ThisTaskId) == 0x10, "GFxLoaderTask layout");
static_assert(offsetof(GFxLoaderTask, CurrentState) == 0x14, "GFxLoaderTask layout");
static_assert(offsetof(GFxLoaderTask, pLoadStates) == 0x18, "GFxLoaderTask layout");
