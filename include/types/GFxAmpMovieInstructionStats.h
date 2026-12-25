// GFxAmpMovieInstructionStats -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 2 accesses of the 2 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxAmpMovieInstructionStats {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    unsigned char BufferStatsArray[0x18];              // 10
};

static_assert(sizeof(GFxAmpMovieInstructionStats) == 0x28, "GFxAmpMovieInstructionStats layout");
static_assert(offsetof(GFxAmpMovieInstructionStats, __vftable) == 0x00, "GFxAmpMovieInstructionStats layout");
static_assert(offsetof(GFxAmpMovieInstructionStats, RefCount) == 0x08, "GFxAmpMovieInstructionStats layout");
static_assert(offsetof(GFxAmpMovieInstructionStats, BufferStatsArray) == 0x10, "GFxAmpMovieInstructionStats layout");
