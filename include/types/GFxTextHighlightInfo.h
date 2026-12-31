// GFxTextHighlightInfo -- how a highlighted stretch of text looks. Class and member names: src: SCALEFORM_SDK
#pragma once
#include <stddef.h>
#include <stdint.h>

struct GFxTextHighlightInfo {
    enum : uint8_t {  // Flags: the kind of the line under the text, and which of the colours are given
        kUnderlineSingle = 1,
        kUnderlineThick = 2,
        kUnderlineDotted = 3,
        kHasBackground = 0x08,
        kHasTextColor = 0x10,
        kHasUnderlineColor = 0x20,
    };
    uint32_t BackgroundColor;  // 00  // src: SCALEFORM_SDK
    uint32_t TextColor;        // 04  // src: SCALEFORM_SDK
    uint32_t UnderlineColor;   // 08  // src: SCALEFORM_SDK
    uint8_t Flags;             // 0C  // src: SCALEFORM_SDK
    unsigned char _pad_D[0x3];
};
static_assert(sizeof(GFxTextHighlightInfo) == 0x10 && offsetof(GFxTextHighlightInfo, Flags) == 0x0C, "GFxTextHighlightInfo layout");
