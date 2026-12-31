// GFxGlyphParam -- what a glyph in the cache looks like; the key of its place in the textures.
// Names, offsets and types: src: SCALEFORM_SDK (GFxGlyphParam.h)
#pragma once
#include <stddef.h>
#include <stdint.h>

struct GFxFontResource;

struct GFxGlyphParam {
    GFxFontResource* pFont;                   // 00
    uint16_t GlyphIndex;                      // 08
    uint8_t FontSize;                         // 0A
    uint8_t Flags;                            // 0B
    uint8_t BlurX;                            // 0C
    uint8_t BlurY;                            // 0D
    uint8_t BlurStrength;                     // 0E
    uint8_t FlagsEx;                          // 0F

    __forceinline void Clear() {
        pFont = nullptr;
        GlyphIndex = 0;
        FontSize = 0;
        Flags = 0;
        BlurX = 0;
        BlurY = 0;
        BlurStrength = 16;  // 16ths
        FlagsEx = 0;
    }
    __forceinline bool operator==(const GFxGlyphParam& other) const {
        return pFont == other.pFont && GlyphIndex == other.GlyphIndex && FontSize == other.FontSize && Flags == other.Flags &&
               BlurX == other.BlurX && BlurY == other.BlurY && BlurStrength == other.BlurStrength && FlagsEx == other.FlagsEx;
    }
    __forceinline size_t Hash() const {
        const size_t address = (size_t)pFont;
        return address ^ address >> 6 ^ GlyphIndex ^ FontSize ^ Flags ^ BlurX ^ (size_t)BlurY << 1 ^ BlurStrength ^ FlagsEx;
    }
};
static_assert(sizeof(GFxGlyphParam) == 0x10, "GFxGlyphParam layout");
