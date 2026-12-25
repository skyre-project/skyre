// GFxStreamContext -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxStreamContext {
    void* pData;                              // 00
    unsigned char DataSize[0x8];                      // 08
    unsigned char CurByteIndex[0x8];                  // 10
    uint32_t CurBitIndex;                     // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(GFxStreamContext) == 0x20, "GFxStreamContext layout");
static_assert(offsetof(GFxStreamContext, pData) == 0x00, "GFxStreamContext layout");
static_assert(offsetof(GFxStreamContext, DataSize) == 0x08, "GFxStreamContext layout");
static_assert(offsetof(GFxStreamContext, CurByteIndex) == 0x10, "GFxStreamContext layout");
static_assert(offsetof(GFxStreamContext, CurBitIndex) == 0x18, "GFxStreamContext layout");
