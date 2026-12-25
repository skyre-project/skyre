// GFxSWFProcessInfo -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxSWFProcessInfo {
    unsigned char Stream[0x270];                        // 00
    uint32_t FileStartPos;                    // 270
    uint32_t FileEndPos;                      // 274
    uint32_t NextActionBlock;                 // 278
    unsigned char _pad_27C[0x4];
    unsigned char Header[0x70];                        // 280
};

static_assert(sizeof(GFxSWFProcessInfo) == 0x2F0, "GFxSWFProcessInfo layout");
static_assert(offsetof(GFxSWFProcessInfo, Stream) == 0x00, "GFxSWFProcessInfo layout");
static_assert(offsetof(GFxSWFProcessInfo, FileStartPos) == 0x270, "GFxSWFProcessInfo layout");
static_assert(offsetof(GFxSWFProcessInfo, FileEndPos) == 0x274, "GFxSWFProcessInfo layout");
static_assert(offsetof(GFxSWFProcessInfo, NextActionBlock) == 0x278, "GFxSWFProcessInfo layout");
static_assert(offsetof(GFxSWFProcessInfo, Header) == 0x280, "GFxSWFProcessInfo layout");
