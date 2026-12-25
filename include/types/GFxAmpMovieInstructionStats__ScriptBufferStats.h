// GFxAmpMovieInstructionStats__ScriptBufferStats -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxAmpMovieInstructionStats__ScriptBufferStats {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t SwdHandle;                       // 10
    uint32_t BufferOffset;                    // 14
    uint32_t BufferLength;                    // 18
    unsigned char _pad_1C[0x4];
    unsigned char InstructionTimesArray[0x18];         // 20
};

static_assert(sizeof(GFxAmpMovieInstructionStats__ScriptBufferStats) == 0x38, "GFxAmpMovieInstructionStats__ScriptBufferStats layout");
static_assert(offsetof(GFxAmpMovieInstructionStats__ScriptBufferStats, __vftable) == 0x00, "GFxAmpMovieInstructionStats__ScriptBufferStats layout");
static_assert(offsetof(GFxAmpMovieInstructionStats__ScriptBufferStats, RefCount) == 0x08, "GFxAmpMovieInstructionStats__ScriptBufferStats layout");
static_assert(offsetof(GFxAmpMovieInstructionStats__ScriptBufferStats, SwdHandle) == 0x10, "GFxAmpMovieInstructionStats__ScriptBufferStats layout");
static_assert(offsetof(GFxAmpMovieInstructionStats__ScriptBufferStats, BufferOffset) == 0x14, "GFxAmpMovieInstructionStats__ScriptBufferStats layout");
static_assert(offsetof(GFxAmpMovieInstructionStats__ScriptBufferStats, BufferLength) == 0x18, "GFxAmpMovieInstructionStats__ScriptBufferStats layout");
static_assert(offsetof(GFxAmpMovieInstructionStats__ScriptBufferStats, InstructionTimesArray) == 0x20, "GFxAmpMovieInstructionStats__ScriptBufferStats layout");
