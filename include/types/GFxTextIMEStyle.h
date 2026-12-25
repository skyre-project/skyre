// GFxTextIMEStyle -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxTextIMEStyle {
    unsigned char HighlightStyles[0x50];               // 00
    uint8_t PresenceMask;                     // 50
    unsigned char _pad_51[0x3];
};

static_assert(sizeof(GFxTextIMEStyle) == 0x54, "GFxTextIMEStyle layout");
static_assert(offsetof(GFxTextIMEStyle, HighlightStyles) == 0x00, "GFxTextIMEStyle layout");
static_assert(offsetof(GFxTextIMEStyle, PresenceMask) == 0x50, "GFxTextIMEStyle layout");
