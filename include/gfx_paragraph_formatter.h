// gfx_paragraph_formatter.h -- the object that lays out a paragraph of a Scaleform text document in lines (GFxParagraphFormatter).
// Class names: src: SCALEFORM_SDK (headers of GFx 3.3.94) unless a line says otherwise; members called unk<offset> are not understood.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/GFxLineCursor.h"

namespace gfx {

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

// GFxParagraphFormatter
struct ParagraphFormatter {
    DocView* view;                  // 000  src: GUESS (high)
    Paragraph* paragraph;           // 008  src: GUESS (high)
    const ParagraphFormat* format;  // 010  src: GUESS (high)
    TextLine* line;                 // 018  src: GUESS (high)
    GFxLineCursor current;        // 020  src: GUESS (high)
    char unk130[0x10];
    FontSearch fontSearch;          // 140  src: GUESS (high)
    GFxLineCursor atWordWrap;     // 160  src: GUESS (medium) (saved states)
    GFxLineCursor atWordWrap2;    // 270  src: GUESS (medium)
    GFxLineCursor atHyphenation;  // 380  src: GUESS (medium) (the last place where the line can be broken)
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
