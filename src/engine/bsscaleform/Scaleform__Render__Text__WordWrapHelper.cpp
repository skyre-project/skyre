// Scaleform__Render__Text__WordWrapHelper: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__Render__Text__WordWrapHelper.h
#include "types/Scaleform__Render__Text__WordWrapHelper.h"
#include <stdint.h>

// sub_140e4f000  name: Scaleform::Render::Text::WordWrapHelper::IsAsianChar  // src: FO4_PDB (?IsAsianChar@WordWrapHelper@Text@Render@Scaleform@@SA_NI_W@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 3.3)
// sub_140e4f000: Unicode CJK/Hangul/Fullwidth character range check
// static
bool Scaleform__Render__Text__WordWrapHelper::IsAsianChar(uint8_t flags, uint16_t c) {
    SKD_FN(140e4f000);
    // flags bit 2 excludes Hangul Jamo, compatibility Jamo and Hangul syllables
    if ((flags & 4) != 0) {
        if ((uint16_t)(c - 0x1100u) <= 0x00FFu ||
            (uint16_t)(c - 0x3130u) <= 0x005Fu ||
            (uint16_t)(c - 0xAC00u) <= 0x2BA3u) {
            return false;
        }
    }

    if ((uint16_t)(c - 0x1100u) <= 0x00FFu ||
        (uint16_t)(c - 0x3000u) <= 0xA7AFu ||
        (uint16_t)(c - 0xF900u) <= 0x01FFu ||
        (uint16_t)(c - 0xFF00u) <= 0x00DCu) {
        return true;
    }

    return false;
}
