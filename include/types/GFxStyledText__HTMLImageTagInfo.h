// GFxStyledText__HTMLImageTagInfo -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxTextImageDesc;

struct GFxStyledText__HTMLImageTagInfo {
    GFxTextImageDesc* pTextImageDesc;         // 00
    unsigned char Url[0x10];                           // 08
    unsigned char Id[0x10];                            // 18
    uint32_t Width;                           // 28
    uint32_t Height;                          // 2C
    int32_t VSpace;                           // 30
    int32_t HSpace;                           // 34
    uint32_t ParaId;                          // 38
    uint8_t Alignment;                        // 3C
    unsigned char _pad_3D[0x3];
};

static_assert(sizeof(GFxStyledText__HTMLImageTagInfo) == 0x40, "GFxStyledText__HTMLImageTagInfo layout");
static_assert(offsetof(GFxStyledText__HTMLImageTagInfo, pTextImageDesc) == 0x00, "GFxStyledText__HTMLImageTagInfo layout");
static_assert(offsetof(GFxStyledText__HTMLImageTagInfo, Url) == 0x08, "GFxStyledText__HTMLImageTagInfo layout");
static_assert(offsetof(GFxStyledText__HTMLImageTagInfo, Id) == 0x18, "GFxStyledText__HTMLImageTagInfo layout");
static_assert(offsetof(GFxStyledText__HTMLImageTagInfo, Width) == 0x28, "GFxStyledText__HTMLImageTagInfo layout");
static_assert(offsetof(GFxStyledText__HTMLImageTagInfo, Height) == 0x2C, "GFxStyledText__HTMLImageTagInfo layout");
static_assert(offsetof(GFxStyledText__HTMLImageTagInfo, VSpace) == 0x30, "GFxStyledText__HTMLImageTagInfo layout");
static_assert(offsetof(GFxStyledText__HTMLImageTagInfo, HSpace) == 0x34, "GFxStyledText__HTMLImageTagInfo layout");
static_assert(offsetof(GFxStyledText__HTMLImageTagInfo, ParaId) == 0x38, "GFxStyledText__HTMLImageTagInfo layout");
static_assert(offsetof(GFxStyledText__HTMLImageTagInfo, Alignment) == 0x3C, "GFxStyledText__HTMLImageTagInfo layout");
