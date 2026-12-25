// GFxTextLineBuffer__Iterator -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxTextHighlighter;
struct GFxTextLineBuffer;

struct GFxTextLineBuffer__Iterator {
    GFxTextLineBuffer* pLineBuffer;           // 00
    GFxTextHighlighter* pHighlight;           // 08
    uint32_t CurrentPos;                      // 10
    float YOffset;                            // 14
    bool StaticText;                          // 18
    unsigned char _pad_19[0x7];
};

static_assert(sizeof(GFxTextLineBuffer__Iterator) == 0x20, "GFxTextLineBuffer__Iterator layout");
static_assert(offsetof(GFxTextLineBuffer__Iterator, pLineBuffer) == 0x00, "GFxTextLineBuffer__Iterator layout");
static_assert(offsetof(GFxTextLineBuffer__Iterator, pHighlight) == 0x08, "GFxTextLineBuffer__Iterator layout");
static_assert(offsetof(GFxTextLineBuffer__Iterator, CurrentPos) == 0x10, "GFxTextLineBuffer__Iterator layout");
static_assert(offsetof(GFxTextLineBuffer__Iterator, YOffset) == 0x14, "GFxTextLineBuffer__Iterator layout");
static_assert(offsetof(GFxTextLineBuffer__Iterator, StaticText) == 0x18, "GFxTextLineBuffer__Iterator layout");
