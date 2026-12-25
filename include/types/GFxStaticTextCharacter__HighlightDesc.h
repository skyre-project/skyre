// GFxStaticTextCharacter__HighlightDesc -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxStaticTextCharacter__HighlightDesc {
    unsigned char HighlightManager[0x38];              // 00
    unsigned char BackgroundDrawing[0xC0];             // 38
};

static_assert(sizeof(GFxStaticTextCharacter__HighlightDesc) == 0xF8, "GFxStaticTextCharacter__HighlightDesc layout");
static_assert(offsetof(GFxStaticTextCharacter__HighlightDesc, HighlightManager) == 0x00, "GFxStaticTextCharacter__HighlightDesc layout");
static_assert(offsetof(GFxStaticTextCharacter__HighlightDesc, BackgroundDrawing) == 0x38, "GFxStaticTextCharacter__HighlightDesc layout");
