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
    void* unk18;                              // 18
    float ImageMatrix_M_;                     // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    float unk24;                              // 24
    float unk28;                              // 28
    float unk2C;                              // 2C
    float unk30;                              // 30
    float unk34;                              // 34
};

static_assert(sizeof(GFxFillStyle) == 0x38, "GFxFillStyle layout");
static_assert(offsetof(GFxFillStyle, FillFlags) == 0x01, "GFxFillStyle layout");
static_assert(offsetof(GFxFillStyle, RawColor) == 0x08, "GFxFillStyle layout");
static_assert(offsetof(GFxFillStyle, pImage) == 0x10, "GFxFillStyle layout");
static_assert(offsetof(GFxFillStyle, unk18) == 0x18, "GFxFillStyle layout");
static_assert(offsetof(GFxFillStyle, ImageMatrix_M_) == 0x20, "GFxFillStyle layout");
static_assert(offsetof(GFxFillStyle, unk24) == 0x24, "GFxFillStyle layout");
static_assert(offsetof(GFxFillStyle, unk28) == 0x28, "GFxFillStyle layout");
static_assert(offsetof(GFxFillStyle, unk2C) == 0x2C, "GFxFillStyle layout");
static_assert(offsetof(GFxFillStyle, unk30) == 0x30, "GFxFillStyle layout");
static_assert(offsetof(GFxFillStyle, unk34) == 0x34, "GFxFillStyle layout");
static_assert(offsetof(GFxFillStyle, Type) == 0x00, "GFxFillStyle layout");
