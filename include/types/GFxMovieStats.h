// GFxMovieStats -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 26 accesses of the 2 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxAmpFunctionTreeStats;
struct GFxAmpMovieFunctionStats;
struct GFxAmpMovieInstructionStats;

struct GFxMovieStats {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t ViewHandle;                      // 10
    uint32_t MinFrame;                        // 14
    uint32_t MaxFrame;                        // 18
    unsigned char _pad_1C[0x4];
    unsigned char ViewName[0x8];                      // 20
    uint32_t Version;                         // 28
    float Width;                              // 2C
    float Height;                             // 30
    float FrameRate;                          // 34
    uint32_t FrameCount;                      // 38
    unsigned char _pad_3C[0x4];
    unsigned char Markers[0x18];                       // 40
    GFxAmpMovieInstructionStats* InstructionStats; // 58
    GFxAmpMovieFunctionStats* FunctionStats;  // 60
    void* SourceLineStats;                    // 68
    GFxAmpFunctionTreeStats* FunctionTreeStats; // 70
};

static_assert(sizeof(GFxMovieStats) == 0x78, "GFxMovieStats layout");
static_assert(offsetof(GFxMovieStats, __vftable) == 0x00, "GFxMovieStats layout");
static_assert(offsetof(GFxMovieStats, RefCount) == 0x08, "GFxMovieStats layout");
static_assert(offsetof(GFxMovieStats, ViewHandle) == 0x10, "GFxMovieStats layout");
static_assert(offsetof(GFxMovieStats, MinFrame) == 0x14, "GFxMovieStats layout");
static_assert(offsetof(GFxMovieStats, MaxFrame) == 0x18, "GFxMovieStats layout");
static_assert(offsetof(GFxMovieStats, ViewName) == 0x20, "GFxMovieStats layout");
static_assert(offsetof(GFxMovieStats, Version) == 0x28, "GFxMovieStats layout");
static_assert(offsetof(GFxMovieStats, Width) == 0x2C, "GFxMovieStats layout");
static_assert(offsetof(GFxMovieStats, Height) == 0x30, "GFxMovieStats layout");
static_assert(offsetof(GFxMovieStats, FrameRate) == 0x34, "GFxMovieStats layout");
static_assert(offsetof(GFxMovieStats, FrameCount) == 0x38, "GFxMovieStats layout");
static_assert(offsetof(GFxMovieStats, Markers) == 0x40, "GFxMovieStats layout");
static_assert(offsetof(GFxMovieStats, InstructionStats) == 0x58, "GFxMovieStats layout");
static_assert(offsetof(GFxMovieStats, FunctionStats) == 0x60, "GFxMovieStats layout");
static_assert(offsetof(GFxMovieStats, SourceLineStats) == 0x68, "GFxMovieStats layout");
static_assert(offsetof(GFxMovieStats, FunctionTreeStats) == 0x70, "GFxMovieStats layout");
