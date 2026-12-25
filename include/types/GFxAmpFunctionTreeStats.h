// GFxAmpFunctionTreeStats -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 3 accesses of the 1 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxAmpFunctionTreeStats {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    unsigned char ViewName[0x8];                      // 10
    unsigned char FunctionRoots[0x18];                 // 18
    unsigned char FunctionInfo[0x8];                  // 30
};

static_assert(sizeof(GFxAmpFunctionTreeStats) == 0x38, "GFxAmpFunctionTreeStats layout");
static_assert(offsetof(GFxAmpFunctionTreeStats, __vftable) == 0x00, "GFxAmpFunctionTreeStats layout");
static_assert(offsetof(GFxAmpFunctionTreeStats, RefCount) == 0x08, "GFxAmpFunctionTreeStats layout");
static_assert(offsetof(GFxAmpFunctionTreeStats, ViewName) == 0x10, "GFxAmpFunctionTreeStats layout");
static_assert(offsetof(GFxAmpFunctionTreeStats, FunctionRoots) == 0x18, "GFxAmpFunctionTreeStats layout");
static_assert(offsetof(GFxAmpFunctionTreeStats, FunctionInfo) == 0x30, "GFxAmpFunctionTreeStats layout");
