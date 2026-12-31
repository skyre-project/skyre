// GFxLineCursor -- how far the formatter of a paragraph is in the text, and all that it needs to go on from there. It can be saved and
// restored to break a line at an earlier place. Class and member names: src: SCALEFORM_SDK (GFxLineCursor) where not marked otherwise;
// layout from the function that copies it (140e47c00).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include "gfx_text.h"
#include "types/GFxTextCompositionString.h"
#include "types/GFxTextLineBuffer__GlyphEntry.h"

struct GFxLineCursor;
extern "C" void GFxLineCursor_dtor(void* self);  // 140e47730

namespace gfx {

struct DocView;

// A character of the text and its format.
struct CharacterInfo {  // GFxTextParagraph::CharacterInfo
    TextFormat* format;  // 00  src: SCALEFORM_SDK
    size_t index;        // 08  src: SCALEFORM_SDK
    uint16_t character;  // 10  src: SCALEFORM_SDK
};
static_assert(sizeof(CharacterInfo) == 0x18, "CharacterInfo layout");

// Goes through a paragraph character by character.
struct CharactersIterator {         // GFxTextParagraph::CharactersIterator
    CharacterInfo placeHolder;      // 00  src: SCALEFORM_SDK
    const void* formatInfo;         // 18  src: SCALEFORM_SDK
    struct {                        //     GRangeDataArray::ConstIterator
        const void* array;          // 00  src: SCALEFORM_SDK
        ptrdiff_t index;            // 08  src: SCALEFORM_SDK
    } formatIterator;               // 20  src: SCALEFORM_SDK
    const Paragraph* text;          // 30  src: SCALEFORM_SDK
    size_t currentTextIndex;        // 38  src: SCALEFORM_SDK

    __forceinline bool IsFinished() const { return !text || currentTextIndex >= text->length; }  // src: SCALEFORM_SDK (IsFinished)
};
static_assert(sizeof(CharactersIterator) == 0x40, "CharactersIterator layout");

__forceinline const Paragraph* TextOf(const GFxTextCompositionString* composition) { return (const Paragraph*)&composition->String; }

// Fonts, colours and pictures stand in a list of their own; flags of the glyph tell which of them it takes from there.
union FormatData {  // GFxTextLineBuffer::FormatDataEntry
    FontHandle* font;
    ImageDesc* image;
    unsigned color;
};
static_assert(sizeof(FormatData) == 8, "FormatData layout");

struct GlyphInserter {                 // GFxTextLineBuffer::GlyphInserter
    GFxTextLineBuffer__GlyphEntry* glyphs;  // 00  src: SCALEFORM_SDK
    FormatData* formats;               // 08  src: SCALEFORM_SDK
    unsigned index;                    // 10  src: SCALEFORM_SDK
    unsigned numGlyphs;                // 14  src: SCALEFORM_SDK
    unsigned formatIndex;              // 18  src: SCALEFORM_SDK

    __forceinline GlyphInserter() {}
    __forceinline GlyphInserter(const GlyphInserter& other)
        : glyphs(other.glyphs), formats(other.formats), index(other.index), numGlyphs(other.numGlyphs), formatIndex(other.formatIndex) {}
    __forceinline GFxTextLineBuffer__GlyphEntry& Current() const { return glyphs[index]; }
    __forceinline void Next() {
        if (glyphs && index < numGlyphs)
            ++index;
    }
};
static_assert(sizeof(GlyphInserter) == 0x20, "GlyphInserter layout");

}  // namespace gfx

struct GFxLineCursor {
    GFxTextLineBuffer__GlyphEntry* prevGlyph;  // 000  src: SCALEFORM_SDK (pPrevGrec)
    gfx::FontHandle* lastFont;           // 008  src: SCALEFORM_SDK (pLastFont)
    unsigned lastCharCode;               // 010  src: SCALEFORM_SDK
    unsigned lastGlyphIndex;             // 014  src: SCALEFORM_SDK
    float lastAdvance;                   // 018  src: SCALEFORM_SDK
    int lastGlyphWidth;                  // 01C  src: SCALEFORM_SDK
    unsigned lastColor;                  // 020  src: SCALEFORM_SDK
    GFxTextCompositionString* composition; // 028  src: SCALEFORM_SDK (pComposStr)
    size_t compositionPosition;          // 030  src: SCALEFORM_SDK (ComposStrPosition): its place in the text, -1 if there is none
    size_t compositionLength;            // 038  src: SCALEFORM_SDK (ComposStrLength)
    size_t compositionCurrent;           // 040  src: SCALEFORM_SDK (ComposStrCurPos): characters of it that are laid out
    gfx::DocView* docView;               // 048  src: SCALEFORM_SDK (pDocView)
    gfx::Paragraph* paragraph;           // 050  src: SCALEFORM_SDK (pParagraph)
    int lineWidth;                       // 058  src: SCALEFORM_SDK
    int lineWidthWithoutTrailingSpaces;  // 05C  src: SCALEFORM_SDK
    unsigned lineLength;                 // 060  src: SCALEFORM_SDK: characters that the glyphs of the line stand for
    float maxFontAscent;                 // 064  src: SCALEFORM_SDK: of the highest font or picture in the line
    float maxFontDescent;                // 068  src: SCALEFORM_SDK
    float maxFontLeading;                // 06C  src: SCALEFORM_SDK
    gfx::CharactersIterator characters;  // 070  src: SCALEFORM_SDK (CharIter)
    gfx::CharacterInfo currentCharacter; // 0B0  src: SCALEFORM_SDK (CharInfoHolder)
    int indent;                          // 0C8  src: SCALEFORM_SDK
    int leftMargin;                      // 0CC  src: SCALEFORM_SDK
    int rightMargin;                     // 0D0  src: SCALEFORM_SDK
    gfx::GlyphInserter glyphs;           // 0D8  src: SCALEFORM_SDK (GlyphIns)
    unsigned numOfSpaces;                // 0F8  src: SCALEFORM_SDK
    unsigned numOfTrailingSpaces;        // 0FC  src: SCALEFORM_SDK
    float fontScaleFactor;               // 100  src: SCALEFORM_SDK
    bool lastKerning;                    // 104  src: SCALEFORM_SDK
    bool lineHasNewLine;                 // 105  src: SCALEFORM_SDK
    size_t numChars;                     // 108  src: SCALEFORM_SDK

    __forceinline void Clear() {
        memset(this, 0, sizeof(*this));
        compositionPosition = -1;
        characters.formatIterator.index = -1;
        fontScaleFactor = 1.0f;
    }
    __forceinline void Release() {
        gfx::Release(currentCharacter.format);
        gfx::Release(characters.placeHolder.format);
        if (composition)
            GRefCountNTSImpl_Release((gfx::ImageDesc*)composition);
        if (lastFont)
            GFxFontHandle_Release(lastFont);
    }
};
static_assert(sizeof(GFxLineCursor) == 0x110, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, lineWidth) == 0x58, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, characters) == 0x70, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, currentCharacter) == 0xB0, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, glyphs) == 0xD8, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, numChars) == 0x108, "GFxLineCursor layout");
