// GFxAmpProfileFrame -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 44 accesses of the 4 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxAmpFunctionTreeStats;
struct GFxAmpMemFragReport;
struct GFxAmpMemItem;
struct GFxAmpMovieFunctionStats;

struct GFxAmpProfileFrame {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint64_t TimeStamp;                       // 10
    uint32_t FramesPerSecond;                 // 18
    uint32_t AdvanceTime;                     // 1C
    uint32_t ActionTime;                      // 20
    uint32_t TimelineTime;                    // 24
    uint32_t InputTime;                       // 28
    uint32_t MouseTime;                       // 2C
    uint32_t GetVariableTime;                 // 30
    uint32_t SetVariableTime;                 // 34
    uint32_t InvokeTime;                      // 38
    uint32_t DisplayTime;                     // 3C
    uint32_t TesselationTime;                 // 40
    uint32_t GradientGenTime;                 // 44
    uint32_t UserTime;                        // 48
    uint32_t LineCount;                       // 4C
    uint32_t MaskCount;                       // 50
    uint32_t FilterCount;                     // 54
    uint32_t MeshCount;                       // 58
    uint32_t TriangleCount;                   // 5C
    uint32_t DrawPrimitiveCount;              // 60
    uint32_t StrokeCount;                     // 64
    uint32_t GradientFillCount;               // 68
    uint32_t MeshThrashing;                   // 6C
    uint32_t RasterizedGlyphCount;            // 70
    uint32_t FontTextureCount;                // 74
    uint32_t NumFontCacheTextureUpdates;      // 78
    uint32_t FontThrashing;                   // 7C
    uint32_t FontFill;                        // 80
    uint32_t FontFail;                        // 84
    uint32_t FontMisses;                      // 88
    uint32_t FontTotalArea;                   // 8C
    uint32_t FontUsedArea;                    // 90
    uint32_t TotalMemory;                     // 94
    uint32_t ImageMemory;                     // 98
    uint32_t MovieDataMemory;                 // 9C
    uint32_t MovieViewMemory;                 // A0
    uint32_t MeshCacheMemory;                 // A4
    uint32_t FontCacheMemory;                 // A8
    uint32_t VideoMemory;                     // AC
    uint32_t SoundMemory;                     // B0
    uint32_t OtherMemory;                     // B4
    unsigned char MovieStats[0x18];                    // B8
    GFxAmpMovieFunctionStats* DisplayStats;   // D0
    GFxAmpFunctionTreeStats* DisplayFunctionStats; // D8
    unsigned char SwdHandles[0x18];                    // E0
    unsigned char FileHandles[0x18];                   // F8
    GFxAmpMemItem* MemoryByStatId;            // 110
    GFxAmpMemItem* Images;                    // 118
    GFxAmpMemItem* Fonts;                     // 120
    unsigned char ImageList[0x18];                     // 128
    GFxAmpMemFragReport* MemFragReport;       // 140
};

static_assert(sizeof(GFxAmpProfileFrame) == 0x148, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, __vftable) == 0x00, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, RefCount) == 0x08, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, TimeStamp) == 0x10, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, FramesPerSecond) == 0x18, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, AdvanceTime) == 0x1C, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, ActionTime) == 0x20, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, TimelineTime) == 0x24, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, InputTime) == 0x28, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, MouseTime) == 0x2C, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, GetVariableTime) == 0x30, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, SetVariableTime) == 0x34, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, InvokeTime) == 0x38, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, DisplayTime) == 0x3C, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, TesselationTime) == 0x40, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, GradientGenTime) == 0x44, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, UserTime) == 0x48, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, LineCount) == 0x4C, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, MaskCount) == 0x50, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, FilterCount) == 0x54, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, MeshCount) == 0x58, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, TriangleCount) == 0x5C, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, DrawPrimitiveCount) == 0x60, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, StrokeCount) == 0x64, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, GradientFillCount) == 0x68, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, MeshThrashing) == 0x6C, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, RasterizedGlyphCount) == 0x70, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, FontTextureCount) == 0x74, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, NumFontCacheTextureUpdates) == 0x78, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, FontThrashing) == 0x7C, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, FontFill) == 0x80, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, FontFail) == 0x84, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, FontMisses) == 0x88, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, FontTotalArea) == 0x8C, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, FontUsedArea) == 0x90, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, TotalMemory) == 0x94, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, ImageMemory) == 0x98, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, MovieDataMemory) == 0x9C, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, MovieViewMemory) == 0xA0, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, MeshCacheMemory) == 0xA4, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, FontCacheMemory) == 0xA8, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, VideoMemory) == 0xAC, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, SoundMemory) == 0xB0, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, OtherMemory) == 0xB4, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, MovieStats) == 0xB8, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, DisplayStats) == 0xD0, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, DisplayFunctionStats) == 0xD8, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, SwdHandles) == 0xE0, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, FileHandles) == 0xF8, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, MemoryByStatId) == 0x110, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, Images) == 0x118, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, Fonts) == 0x120, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, ImageList) == 0x128, "GFxAmpProfileFrame layout");
static_assert(offsetof(GFxAmpProfileFrame, MemFragReport) == 0x140, "GFxAmpProfileFrame layout");
