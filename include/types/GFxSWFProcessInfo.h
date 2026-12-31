// GFxSWFProcessInfo -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GFxExporterInfoImpl.h"


// What the header of a SWF file says. Class and member names: src: SCALEFORM_SDK
struct GFxMovieHeaderData {
    uint32_t FileLength;                      // 00  // src: SCALEFORM_SDK
    int32_t Version;                          // 04  // src: SCALEFORM_SDK
    float FrameRect[4];                       // 08  // src: SCALEFORM_SDK (left, top, right, bottom)
    float FPS;                                // 18  // src: SCALEFORM_SDK
    uint32_t FrameCount;                      // 1C  // src: SCALEFORM_SDK
    uint32_t SWFFlags;                        // 20  // src: SCALEFORM_SDK
    unsigned char _pad_24[0x4];
    GFxExporterInfoImpl ExporterInfo;         // 28  // src: SCALEFORM_SDK
};
static_assert(sizeof(GFxMovieHeaderData) == 0x70 && offsetof(GFxMovieHeaderData, ExporterInfo) == 0x28, "GFxMovieHeaderData layout");

struct GFxSWFProcessInfo {
    unsigned char Stream[0x270];              // 00  a GFxStream and its buffer
    uint32_t FileStartPos;                    // 270
    uint32_t FileEndPos;                      // 274
    uint32_t NextActionBlock;                 // 278
    unsigned char _pad_27C[0x4];
    GFxMovieHeaderData Header;                // 280
};

static_assert(sizeof(GFxSWFProcessInfo) == 0x2F0, "GFxSWFProcessInfo layout");
static_assert(offsetof(GFxSWFProcessInfo, Stream) == 0x00, "GFxSWFProcessInfo layout");
static_assert(offsetof(GFxSWFProcessInfo, FileStartPos) == 0x270, "GFxSWFProcessInfo layout");
static_assert(offsetof(GFxSWFProcessInfo, FileEndPos) == 0x274, "GFxSWFProcessInfo layout");
static_assert(offsetof(GFxSWFProcessInfo, NextActionBlock) == 0x278, "GFxSWFProcessInfo layout");
static_assert(offsetof(GFxSWFProcessInfo, Header) == 0x280, "GFxSWFProcessInfo layout");
