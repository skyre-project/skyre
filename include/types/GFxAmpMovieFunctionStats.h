// GFxAmpMovieFunctionStats -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 7 accesses of the 1 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxAmpMovieFunctionStats {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    unsigned char FunctionTimings[0x18];               // 10
    unsigned char FunctionInfo[0x8];                  // 28
};

static_assert(sizeof(GFxAmpMovieFunctionStats) == 0x30, "GFxAmpMovieFunctionStats layout");
static_assert(offsetof(GFxAmpMovieFunctionStats, __vftable) == 0x00, "GFxAmpMovieFunctionStats layout");
static_assert(offsetof(GFxAmpMovieFunctionStats, RefCount) == 0x08, "GFxAmpMovieFunctionStats layout");
static_assert(offsetof(GFxAmpMovieFunctionStats, FunctionTimings) == 0x10, "GFxAmpMovieFunctionStats layout");
static_assert(offsetof(GFxAmpMovieFunctionStats, FunctionInfo) == 0x28, "GFxAmpMovieFunctionStats layout");
