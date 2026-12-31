// GFxTextIMEStyle -- how the parts of a text look that is being entered with an input method. Class and member names: src: SCALEFORM_SDK
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/GFxTextHighlightInfo.h"

struct GFxTextIMEStyle {
    enum Category {
        kCompositionSegment,
        kClauseSegment,
        kConvertedSegment,
        kPhraseLengthAdjustment,
        kLowConfidenceSegment,
        kNumCategories,
    };
    GFxTextHighlightInfo HighlightStyles[kNumCategories];  // 00  // src: SCALEFORM_SDK
    uint8_t PresenceMask;                                  // 50  // src: SCALEFORM_SDK (a bit for every category that has a look)
    unsigned char _pad_51[0x3];
};
static_assert(sizeof(GFxTextIMEStyle) == 0x54 && offsetof(GFxTextIMEStyle, PresenceMask) == 0x50, "GFxTextIMEStyle layout");
