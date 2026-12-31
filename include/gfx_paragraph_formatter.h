// gfx_paragraph_formatter.h -- the object that lays out a paragraph of a Scaleform text document in lines (GFxParagraphFormatter), and
// the state in it that can be saved and restored to break a line at an earlier place.
// Class names: src: SCALEFORM_SDK (headers of GFx 3.3.94) unless a line says otherwise; members called unk<offset> are not understood.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include "gfx_text.h"
#include "types/GFxTextLineBuffer__GlyphEntry.h"

extern "C" void GFxLineCursor_dtor(void* state);  // 140e47730

namespace gfx {

// A character of the text and its format.
struct CharacterInfo {  // GFxTextParagraph::CharacterInfo
    TextFormat* format;  // 00  src: SCALEFORM_SDK
    size_t index;        // 08  src: SCALEFORM_SDK
    uint16_t character;  // 10  src: SCALEFORM_SDK
};
static_assert(sizeof(CharacterInfo) == 0x18, "CharacterInfo layout");

// Text that is still being composed with an input method; it is shown at its place in the document but does not belong to it.
struct CompositionString {  // GFxTextCompositionString
    char unk0[0x28];
    Paragraph text;  // 28  src: GUESS (medium) (its start is the place in the document)
};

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

// How far the formatter is in the text, and all that it needs to go on from there.
struct FormattingState {
    GFxTextLineBuffer__GlyphEntry* lastGlyph;  // 000  src: GUESS (high)
    FontHandle* font;                  // 008  src: GUESS (high)
    unsigned lastCharacter;            // 010  src: GUESS (high)
    unsigned lastGlyphIndex;           // 014  src: GUESS (high)
    float lastAdvance;                 // 018  src: GUESS (high)
    int lastAdvanceInt;                // 01C  src: GUESS (high)
    unsigned color;                    // 020  src: GUESS (high)
    CompositionString* composition;    // 028  src: GUESS (high)
    size_t compositionPlace;           // 030  src: GUESS (medium) (its place in the text, -1 if there is none)
    size_t unk38;                      // 038
    size_t compositionIndex;           // 040  src: GUESS (medium) (characters of it that are laid out)
    void* unk48;                       // 048  (set in every state that has been saved)
    Paragraph* source;                 // 050  src: GUESS (medium)
    int lineWidth;                     // 058  src: GUESS (high)
    int lineWidthWithoutSpaces;        // 05C  src: GUESS (high) (without those at the end)
    unsigned lineLength;               // 060  src: GUESS (medium) (characters that the glyphs of the line stand for)
    float imageAscent;                 // 064  src: GUESS (high) (of the highest picture in the line)
    float imageDescent;                // 068  src: GUESS (high)
    int unk6C;                         // 06C
    CharacterInfo character;           // 070  src: GUESS (high)
    void* unk88[2];                    // 088
    long long unk98;                   // 098
    const Paragraph* paragraph;        // 0A0  src: GUESS (high)
    size_t textIndex;                  // 0A8  src: GUESS (high)
    CharacterInfo unkB0;               // 0B0
    int indent;                        // 0C8  src: GUESS (high)
    int leftMargin;                    // 0CC  src: GUESS (high)
    int rightMargin;                   // 0D0  src: GUESS (high)
    GlyphInserter inserter;            // 0D8  src: GUESS (high)
    int numSpaces;                     // 0F8  src: GUESS (high)
    int numTrailingSpaces;             // 0FC  src: GUESS (high)
    float unk100;                      // 100
    bool usesKerning;                  // 104  src: GUESS (high)
    bool hasNewline;                   // 105  src: GUESS (high)
    size_t numCharsInLine;             // 108  src: GUESS (medium)

    __forceinline void Clear() {
        memset(this, 0, sizeof(*this));
        compositionPlace = -1;
        unk98 = -1;
        unk100 = 1.0f;
    }
    __forceinline void Release() {
        gfx::Release(unkB0.format);
        gfx::Release(character.format);
        if (composition)
            GRefCountNTSImpl_Release((ImageDesc*)composition);
        if (font)
            GFxFontHandle_Release(font);
    }
    __forceinline bool IsAtEnd() const { return !paragraph || textIndex >= paragraph->length; }
};
static_assert(sizeof(FormattingState) == 0x110, "FormattingState layout");
static_assert(offsetof(FormattingState, lineWidth) == 0x58, "FormattingState layout");
static_assert(offsetof(FormattingState, character) == 0x70, "FormattingState layout");
static_assert(offsetof(FormattingState, paragraph) == 0xA0, "FormattingState layout");
static_assert(offsetof(FormattingState, inserter) == 0xD8, "FormattingState layout");
static_assert(offsetof(FormattingState, numCharsInLine) == 0x108, "FormattingState layout");

// GFxTextLineBuffer::Line. Short lines have a smaller header.
struct TextLine {
    static constexpr unsigned kIsShort = 0x80000000;
    static constexpr unsigned kNoPosition = 0xFFFFFF;
    unsigned sizeAndFlags;  // 00  src: SCALEFORM_SDK
    unsigned unk4;          // 04
    unsigned textPosition;  // 08  src: SCALEFORM_SDK

    __forceinline size_t TextPosition() const {
        if (!(sizeAndFlags & kIsShort))
            return textPosition;
        unsigned position = textPosition & kNoPosition;
        return position == kNoPosition ? 0xFFFFFFFF : position;
    }
    // In a short line the eight upper bits belong to something else.
    __forceinline void SetTextPosition(unsigned position) {
        const bool isShort = sizeAndFlags >> 31;
        if (isShort)
            position = (position ^ textPosition) & kNoPosition ^ textPosition;
        textPosition = position;
    }
};

enum WordWrapMode : int {  // src: GUESS (medium)
    kAsksListener = 1,     // breaks lines that get too long, but asks the listener of the document first
    kGoesBack = 2,         // is on its way to the place that the listener has chosen
};

struct FontSearch {     // what GFxTextDocView::FindFont gets
    void* fonts;        // 00  src: GUESS (medium) (table of the fonts found before)
    TextFormat* format;  // 08  src: GUESS (high)
    void* unk10;        // 10
    FontHandle* font;   // 18  src: GUESS (high) (the result)
};

struct DocView;

// GFxParagraphFormatter
struct ParagraphFormatter {
    DocView* view;                  // 000  src: GUESS (high)
    Paragraph* paragraph;           // 008  src: GUESS (high)
    const ParagraphFormat* format;  // 010  src: GUESS (high)
    TextLine* line;                 // 018  src: GUESS (high)
    FormattingState current;        // 020  src: GUESS (high)
    char unk130[0x10];
    FontSearch fontSearch;          // 140  src: GUESS (high)
    FormattingState atWordWrap;     // 160  src: GUESS (medium) (saved states)
    FormattingState atWordWrap2;    // 270  src: GUESS (medium)
    FormattingState atHyphenation;  // 380  src: GUESS (medium) (the last place where the line can be broken)
    float visibleWidth;             // 490  src: GUESS (high)
    unsigned numTabStops;           // 494  src: GUESS (high)
    unsigned tabStop;               // 498  src: GUESS (high) (the next one)
    unsigned numCharsTaken;         // 49C  src: GUESS (high) (by the glyph that is being laid out)
    int mode;                       // 4A0  WordWrapMode  src: GUESS (medium)
    bool needsHyphen;               // 4A4  src: GUESS (high)
    unsigned requestedWordWrap;     // 4A8  src: GUESS (medium)
    bool asksListener;              // 4AC  src: GUESS (medium)
    wchar_t textBuffer[0x101];      // 4AE  src: GUESS (high) (for short paragraphs)
    wchar_t* text;                  // 6B0  src: GUESS (high)
    size_t textLength;              // 6B8  src: GUESS (high)
    FontResource* fontResource;     // 6C0  src: GUESS (high)
    FontHandle* font;               // 6C8  src: GUESS (high) (of the current character, as all that follows)
    float scale;                    // 6D0  src: GUESS (high)
    int glyphIndex;                 // 6D4  src: GUESS (high)
    float advance;                  // 6D8  src: GUESS (high)
    int lastAdvance;                // 6DC  src: GUESS (high) (of the glyph before, with the kerning)
    int advanceInt;                 // 6E0  src: GUESS (high)
    int visibleAdvance;             // 6E4  src: GUESS (high) (zero for a space)
    int position;                   // 6E8  src: GUESS (high) (in the line)
    float fontSize;                 // 6EC  src: GUESS (high)
    bool isSpace;                   // 6F0  src: GUESS (high) (a line can be broken there)
    bool isNoBreakSpace;            // 6F1  src: GUESS (high)
    char unk6F2[0x41E];
    void* log;                      // B10  src: GUESS (medium)
};
static_assert(offsetof(ParagraphFormatter, fontSearch) == 0x140, "GFxParagraphFormatter layout");
static_assert(offsetof(ParagraphFormatter, atWordWrap) == 0x160, "GFxParagraphFormatter layout");
static_assert(offsetof(ParagraphFormatter, visibleWidth) == 0x490, "GFxParagraphFormatter layout");
static_assert(offsetof(ParagraphFormatter, textBuffer) == 0x4AE, "GFxParagraphFormatter layout");
static_assert(offsetof(ParagraphFormatter, text) == 0x6B0, "GFxParagraphFormatter layout");
static_assert(offsetof(ParagraphFormatter, fontSize) == 0x6EC, "GFxParagraphFormatter layout");
static_assert(offsetof(ParagraphFormatter, log) == 0xB10, "GFxParagraphFormatter layout");

}  // namespace gfx
