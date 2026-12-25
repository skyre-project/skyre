// GFxTextFieldParam -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxTextFieldParam {
    unsigned char TextParam[0x10];                     // 00
    unsigned char ShadowParam[0x10];                   // 10
    unsigned char ShadowColor[0x4];                   // 20
    int16_t ShadowOffsetX;                    // 24
    int16_t ShadowOffsetY;                    // 26
    unsigned char GlowColor[0x4];                     // 28
    uint8_t GlowSize;                         // 2C
    unsigned char _pad_2D[0x3];
};

static_assert(sizeof(GFxTextFieldParam) == 0x30, "GFxTextFieldParam layout");
static_assert(offsetof(GFxTextFieldParam, TextParam) == 0x00, "GFxTextFieldParam layout");
static_assert(offsetof(GFxTextFieldParam, ShadowParam) == 0x10, "GFxTextFieldParam layout");
static_assert(offsetof(GFxTextFieldParam, ShadowColor) == 0x20, "GFxTextFieldParam layout");
static_assert(offsetof(GFxTextFieldParam, ShadowOffsetX) == 0x24, "GFxTextFieldParam layout");
static_assert(offsetof(GFxTextFieldParam, ShadowOffsetY) == 0x26, "GFxTextFieldParam layout");
static_assert(offsetof(GFxTextFieldParam, GlowColor) == 0x28, "GFxTextFieldParam layout");
static_assert(offsetof(GFxTextFieldParam, GlowSize) == 0x2C, "GFxTextFieldParam layout");
