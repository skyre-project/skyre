// GFxFillStyle -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 8 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix; 3 offsets that the accesses use with different sizes or overlapping stay unnamed.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxFillStyle {
    uint8_t Type;                             // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    uint8_t FillFlags;                        // 01  // src: SCALEFORM_SDK +0x1 (old: unk01)
    unsigned char _pad_2[0x6];
    void* RawColor;                           // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    int32_t pImage;                           // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
    void* imageResource;                      // 18  // src: GUESS (confidence: medium) (released as a resource when the handle kind is zero)
    float ImageMatrix_M_;                     // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    float imageSkewX;                         // 24  // src: GUESS (confidence: medium) (matrix row zero column one)
    float imageTranslateX;                    // 28  // src: GUESS (confidence: medium) (matrix row zero translation, scaled by twenty)
    float imageSkewY;                         // 2C  // src: GUESS (confidence: medium) (matrix row one column zero)
    float imageScaleY;                        // 30  // src: GUESS (confidence: medium) (matrix row one column one)
    float imageTranslateY;                    // 34  // src: GUESS (confidence: medium) (matrix row one translation, scaled by twenty)
};

static_assert(sizeof(GFxFillStyle) == 0x38, "GFxFillStyle layout");
static_assert(offsetof(GFxFillStyle, FillFlags) == 0x01, "GFxFillStyle layout");
static_assert(offsetof(GFxFillStyle, RawColor) == 0x08, "GFxFillStyle layout");
static_assert(offsetof(GFxFillStyle, pImage) == 0x10, "GFxFillStyle layout");
static_assert(offsetof(GFxFillStyle, imageResource) == 0x18, "GFxFillStyle layout");
static_assert(offsetof(GFxFillStyle, ImageMatrix_M_) == 0x20, "GFxFillStyle layout");
static_assert(offsetof(GFxFillStyle, imageSkewX) == 0x24, "GFxFillStyle layout");
static_assert(offsetof(GFxFillStyle, imageTranslateX) == 0x28, "GFxFillStyle layout");
static_assert(offsetof(GFxFillStyle, imageSkewY) == 0x2C, "GFxFillStyle layout");
static_assert(offsetof(GFxFillStyle, imageScaleY) == 0x30, "GFxFillStyle layout");
static_assert(offsetof(GFxFillStyle, imageTranslateY) == 0x34, "GFxFillStyle layout");
static_assert(offsetof(GFxFillStyle, Type) == 0x00, "GFxFillStyle layout");
