// GFxTextHighlightInfo -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxTextHighlightInfo {
    unsigned char BackgroundColor[0x4];               // 00
    unsigned char TextColor[0x4];                     // 04
    unsigned char UnderlineColor[0x4];                // 08
    uint8_t Flags;                            // 0C
    unsigned char _pad_D[0x3];
};

static_assert(sizeof(GFxTextHighlightInfo) == 0x10, "GFxTextHighlightInfo layout");
static_assert(offsetof(GFxTextHighlightInfo, BackgroundColor) == 0x00, "GFxTextHighlightInfo layout");
static_assert(offsetof(GFxTextHighlightInfo, TextColor) == 0x04, "GFxTextHighlightInfo layout");
static_assert(offsetof(GFxTextHighlightInfo, UnderlineColor) == 0x08, "GFxTextHighlightInfo layout");
static_assert(offsetof(GFxTextHighlightInfo, Flags) == 0x0C, "GFxTextHighlightInfo layout");
