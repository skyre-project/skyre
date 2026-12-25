// GFxFontDataUseNode -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxFont;

struct GFxFontDataUseNode {
    unsigned char Id[0x4];                            // 00
    unsigned char _pad_4[0x4];
    GFxFont* pFontData;                       // 08
    uint32_t BindIndex;                       // 10
    unsigned char _pad_14[0x4];
    unsigned char pNext[0x8];                         // 18
};

static_assert(sizeof(GFxFontDataUseNode) == 0x20, "GFxFontDataUseNode layout");
static_assert(offsetof(GFxFontDataUseNode, Id) == 0x00, "GFxFontDataUseNode layout");
static_assert(offsetof(GFxFontDataUseNode, pFontData) == 0x08, "GFxFontDataUseNode layout");
static_assert(offsetof(GFxFontDataUseNode, BindIndex) == 0x10, "GFxFontDataUseNode layout");
static_assert(offsetof(GFxFontDataUseNode, pNext) == 0x18, "GFxFontDataUseNode layout");
