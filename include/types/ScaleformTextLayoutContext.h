// name: ScaleformTextLayoutContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140e4c750
// ScaleformTextLayoutContext -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140e49d30;
struct Struct_140e4a3c0;
struct Struct_140e50360;

struct ScaleformTextLayoutContext {
    Struct_140e49d30* docView;                // 00  // src: GUESS (confidence: medium) (the document view asked for fonts, images and view settings)
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    uint64_t unk18;                           // 18  std::uint64_t
    void* lastGlyph;                          // 20  // src: GUESS (confidence: medium) (glyph entry written last, gets its advance when the next arrives)
    void* lastFontHandle;                     // 28  // src: GUESS (confidence: medium) (font handle of the last glyph, compared to spot a font change)
    uint32_t lastChar;                        // 30  std::uint32_t  // src: GUESS (confidence: medium) (character laid out last, used for kerning and line breaks)
    uint32_t unk34;                           // 34  std::uint32_t
    float scaleFactor;                        // 38  // src: GUESS (confidence: medium) +0x38 (old: unk38)
    int32_t unk3C;                            // 3C  std::int32_t
    int32_t lastColor;                        // 40  std::int32_t  // src: GUESS (confidence: medium) (colour of the last glyph, compared to spot a colour change)
    unsigned char _pad_44[0x4];
    void* compositionString;                  // 48  // src: GUESS (confidence: medium) (input composition text inserted at the cursor position)
    unsigned char _pad_50[0x10];
    uint64_t compositionPos;                  // 60  std::uint64_t  // src: GUESS (confidence: medium) (characters of the composition text already laid out)
    unsigned char _pad_68[0x8];
    void* unk70;                              // 70
    int32_t lastGlyphX;                       // 78  std::int32_t  // src: GUESS (confidence: medium) (horizontal position of the last glyph on the line)
    int32_t trimmedLineWidth;                 // 7C  std::int32_t  // src: GUESS (confidence: medium) (line width up to the last character that is no space)
    uint32_t unk80;                           // 80  std::uint32_t
    float unk84;                              // 84
    float unk88;                              // 88
    unsigned char _pad_8C[0x4];
    uint8_t charIterator[48];                 // 90  std::uint8_t [0x30]  // src: SHAPE (embedded object: its address taken at 3 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (iterator over the paragraph's characters, asked for the remaining text)
    uint64_t unkC0;                           // C0  std::uint64_t
    uint64_t unkC8;                           // C8  std::uint64_t
    unsigned char _pad_D0[0x18];
    int32_t unkE8;                            // E8  std::int32_t
    uint32_t leftMargin;                      // EC  std::uint32_t  // src: GUESS (confidence: medium) (margin and block indent times twenty, more with a bullet)
    uint32_t unkF0;                           // F0  std::uint32_t
    unsigned char _pad_F4[0x4];
    void* glyphEntries;                       // F8  // src: GUESS (confidence: medium) (array of glyph entries, indexed by the glyph count)
    void* formatEntries;                      // 100  // src: GUESS (confidence: medium) (array of fonts, colours and images that go with the glyphs)
    uint32_t glyphCount;                      // 108  std::uint32_t  // src: GUESS (confidence: medium) (glyph entries written, limited by the neighbouring capacity)
    uint32_t unk10C;                          // 10C  std::uint32_t
    uint32_t formatEntryCount;                // 110  std::uint32_t  // src: GUESS (confidence: medium) (entries written into the format array, raised after each store)
    unsigned char _pad_114[0x4];
    uint32_t unk118;                          // 118  std::uint32_t
    uint32_t trailingSpaceCount;              // 11C  std::uint32_t  // src: GUESS (confidence: medium) (raised for each space, zeroed by any other character)
    unsigned char _pad_120[0x4];
    uint8_t usesKerning;                      // 124  std::uint8_t  // src: GUESS (confidence: medium) (from the format's kerning bit, checked before asking the font)
    uint8_t unk125;                           // 125  std::uint8_t
    unsigned char _pad_126[0x2];
    uint64_t formatRunPos;                    // 128  std::uint64_t  // src: GUESS (confidence: low) (text position advanced by the characters consumed in each step)
    unsigned char _pad_130[0x10];
    uint8_t unk140[8];                        // 140  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    Struct_140e4a3c0* textFormat;             // 148  // src: GUESS (confidence: medium) (format of the current run: colour, size, link, underline)
    unsigned char _pad_150[0x8];
    void* cachedFontHandle;                   // 158  // src: GUESS (confidence: medium) (font handle reused while the format stays the same)
    uint8_t unk160[72];                       // 160  std::uint8_t [0x48]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t unk1A8;                          // 1A8  std::uint64_t
    unsigned char _pad_1B0[0xC0];
    uint8_t unk270[72];                       // 270  std::uint8_t [0x48]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t unk2B8;                          // 2B8  std::uint64_t
    unsigned char _pad_2C0[0xC0];
    uint8_t unk380[272];                      // 380  std::uint8_t [0x110]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    float unk490;                             // 490
    uint32_t unk494;                          // 494  std::uint32_t
    uint32_t unk498;                          // 498  std::uint32_t
    uint32_t consumedChars;                   // 49C  std::uint32_t  // src: GUESS (confidence: medium) (characters taken in this step, more than one for an image)
    uint32_t unk4A0;                          // 4A0  std::uint32_t
    unsigned char _pad_4A4[0x8];
    uint8_t unk4AC;                           // 4AC  std::uint8_t
    unsigned char _pad_4AD[0x1];
    uint8_t unk4AE[514];                      // 4AE  std::uint8_t [0x202]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* unk6B0;                             // 6B0
    unsigned char _pad_6B8[0x8];
    Struct_140e50360* currentFont;            // 6C0  (retail code: Struct_140e50360)  // src: GUESS (confidence: medium) (font of the current handle, asked for glyphs and advances)
    void* currentFontHandle;                  // 6C8  // src: GUESS (confidence: medium) (font handle found for the current character, reference counted)
    float fontScale;                          // 6D0  // src: GUESS (confidence: medium) (font size turned into a factor for the glyph advances)
    uint32_t glyphIndex;                      // 6D4  std::uint32_t  // src: GUESS (confidence: medium) (index the font returns for the character, minus one if missing)
    float glyphAdvance;                       // 6D8  // src: GUESS (confidence: medium) (advance of the current glyph, image or tab)
    int32_t lastAdvance;                      // 6DC  std::int32_t  // src: GUESS (confidence: medium) (rounded advance of the last glyph with kerning)
    int32_t glyphWidth;                       // 6E0  std::int32_t  // src: GUESS (confidence: medium) (advance of the current glyph rounded to a whole number)
    int32_t visibleWidth;                     // 6E4  std::int32_t  // src: GUESS (confidence: medium) (glyph width, zero for spaces, used for the line width)
    int32_t glyphX;                           // 6E8  std::int32_t  // src: GUESS (confidence: medium) (position of the current glyph: last position plus last advance)
    float fontSize;                           // 6EC  // src: GUESS (confidence: medium) (actual font size of the current format)
    uint8_t isSpace;                          // 6F0  std::uint8_t  // src: GUESS (confidence: medium) (the character is a breaking white space or the end)
    uint8_t unk6F1;                           // 6F1  std::uint8_t
    unsigned char _pad_6F2[0x41E];
    void* unkB10;                             // B10
};

static_assert(sizeof(ScaleformTextLayoutContext) == 0xB18, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, docView) == 0x00, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk10) == 0x10, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk18) == 0x18, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, lastGlyph) == 0x20, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, lastFontHandle) == 0x28, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, lastChar) == 0x30, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk34) == 0x34, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, scaleFactor) == 0x38, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk3C) == 0x3C, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, lastColor) == 0x40, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, compositionString) == 0x48, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, compositionPos) == 0x60, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk70) == 0x70, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, lastGlyphX) == 0x78, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, trimmedLineWidth) == 0x7C, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk80) == 0x80, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk84) == 0x84, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk88) == 0x88, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, charIterator) == 0x90, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unkC0) == 0xC0, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unkC8) == 0xC8, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unkE8) == 0xE8, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, leftMargin) == 0xEC, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unkF0) == 0xF0, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, glyphEntries) == 0xF8, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, formatEntries) == 0x100, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, glyphCount) == 0x108, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk10C) == 0x10C, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, formatEntryCount) == 0x110, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk118) == 0x118, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, trailingSpaceCount) == 0x11C, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, usesKerning) == 0x124, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk125) == 0x125, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, formatRunPos) == 0x128, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk140) == 0x140, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, textFormat) == 0x148, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, cachedFontHandle) == 0x158, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk160) == 0x160, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk1A8) == 0x1A8, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk270) == 0x270, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk2B8) == 0x2B8, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk380) == 0x380, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk490) == 0x490, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk494) == 0x494, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk498) == 0x498, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, consumedChars) == 0x49C, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk4A0) == 0x4A0, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk4AC) == 0x4AC, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk4AE) == 0x4AE, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk6B0) == 0x6B0, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, currentFont) == 0x6C0, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, currentFontHandle) == 0x6C8, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, fontScale) == 0x6D0, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, glyphIndex) == 0x6D4, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, glyphAdvance) == 0x6D8, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, lastAdvance) == 0x6DC, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, glyphWidth) == 0x6E0, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, visibleWidth) == 0x6E4, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, glyphX) == 0x6E8, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, fontSize) == 0x6EC, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, isSpace) == 0x6F0, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk6F1) == 0x6F1, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unkB10) == 0xB10, "ScaleformTextLayoutContext layout");
