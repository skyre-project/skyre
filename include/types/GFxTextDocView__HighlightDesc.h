// GFxTextDocView__HighlightDesc -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxTextDocView__HighlightDesc {
    unsigned char HighlightManager[0x38];              // 00
    unsigned char BackgroundDrawing[0xC0];             // 38
    float HScrollOffset;                      // F8
    float VScrollOffset;                      // FC
    uint16_t FormatCounter;                   // 100
    unsigned char _pad_102[0x6];
};

static_assert(sizeof(GFxTextDocView__HighlightDesc) == 0x108, "GFxTextDocView__HighlightDesc layout");
static_assert(offsetof(GFxTextDocView__HighlightDesc, HighlightManager) == 0x00, "GFxTextDocView__HighlightDesc layout");
static_assert(offsetof(GFxTextDocView__HighlightDesc, BackgroundDrawing) == 0x38, "GFxTextDocView__HighlightDesc layout");
static_assert(offsetof(GFxTextDocView__HighlightDesc, HScrollOffset) == 0xF8, "GFxTextDocView__HighlightDesc layout");
static_assert(offsetof(GFxTextDocView__HighlightDesc, VScrollOffset) == 0xFC, "GFxTextDocView__HighlightDesc layout");
static_assert(offsetof(GFxTextDocView__HighlightDesc, FormatCounter) == 0x100, "GFxTextDocView__HighlightDesc layout");
