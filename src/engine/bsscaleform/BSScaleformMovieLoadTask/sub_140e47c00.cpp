// name: GFxTextFormattingState::operator=  // src: GUESS (confidence: medium) (copies a 0x110-byte formatting record with its counted members; the paragraph formatter saves its state with it for word wrap)
// Copies a line cursor: where the text formatter stands in a paragraph and what it knows of the line so far. The font, the
// composition text and the two text formats are counted; the rest are plain values.
#include <stddef.h>
#include "types/GFxTextParagraph__CharacterInfo.h"

namespace {
struct FontHandle;
struct CompositionString;
}  // namespace

extern "C" void GFxFontHandle_Release(FontHandle* self);  // 140d4fb80
extern "C" void GRefCountNTSImpl_Release(CompositionString* self);  // 140cf3270
extern "C" void GFxTextParagraph_CharacterInfo_assign(void* self, const void* other);  // 140e47b20

namespace {
struct FontHandle {  // GFxFontHandle: the part used here
    unsigned refCount;                  // 00  src: GUESS (high)
    __forceinline void AddRef() { ++refCount; }
    __forceinline void Release() { GFxFontHandle_Release(this); }
};
struct CompositionString {  // GFxTextCompositionString: the part used here
    void* vtbl;                         // 00
    volatile int refCount;              // 08  src: GUESS (high)
    __forceinline void AddRef() { ++refCount; }
    __forceinline void Release() { GRefCountNTSImpl_Release(this); }
};

template <class T> struct Counted {  // GPtr
    T* object;                          // 00  src: GUESS (high)
    __forceinline Counted& operator=(const Counted& other) {
        if (other.object)
            other.object->AddRef();
        if (object)
            object->Release();
        object = other.object;
        return *this;
    }
};

struct CharacterInfo : GFxTextParagraph__CharacterInfo {
    __forceinline CharacterInfo& operator=(const CharacterInfo& other) {
        GFxTextParagraph_CharacterInfo_assign(this, &other);
        return *this;
    }
};

struct CharactersIterator {
    CharacterInfo placeHolder;          // 00  src: SCALEFORM_SDK (GFxTextParagraph::CharactersIterator)
    const void* formatInfo;             // 18  src: SCALEFORM_SDK (GFxTextParagraph::CharactersIterator)
    struct {
        const void* array;              // 00  src: SCALEFORM_SDK (GRangeDataArray::ConstIterator)
        ptrdiff_t index;                // 08  src: SCALEFORM_SDK (GRangeDataArray::ConstIterator)
    } formatIterator;                   // 20  src: SCALEFORM_SDK (GFxTextParagraph::CharactersIterator)
    const void* text;                   // 30  src: SCALEFORM_SDK (GFxTextParagraph::CharactersIterator)
    size_t currentTextIndex;            // 38  src: SCALEFORM_SDK (GFxTextParagraph::CharactersIterator)
};

struct GlyphInserter {
    void* glyphs;                       // 00  src: SCALEFORM_SDK (GFxTextLineBuffer::GlyphInserter)
    void* nextFormatData;               // 08  src: SCALEFORM_SDK (GFxTextLineBuffer::GlyphInserter)
    unsigned glyphIndex;                // 10  src: SCALEFORM_SDK (GFxTextLineBuffer::GlyphInserter)
    unsigned glyphsCount;               // 14  src: SCALEFORM_SDK (GFxTextLineBuffer::GlyphInserter)
    unsigned formatDataIndex;           // 18  src: SCALEFORM_SDK (GFxTextLineBuffer::GlyphInserter)
    __forceinline GlyphInserter& operator=(const GlyphInserter& other) {
        glyphs = other.glyphs;
        nextFormatData = other.nextFormatData;
        glyphIndex = other.glyphIndex;
        glyphsCount = other.glyphsCount;
        formatDataIndex = other.formatDataIndex;
        return *this;
    }
};

struct LineCursor {  // GFxLineCursor
    void* prevGlyph;                    // 000  src: SCALEFORM_SDK (GFxLineCursor::pPrevGrec)
    Counted<FontHandle> lastFont;       // 008  src: SCALEFORM_SDK (GFxLineCursor::pLastFont)
    unsigned lastCharCode;              // 010  src: SCALEFORM_SDK (GFxLineCursor::LastCharCode)
    unsigned lastGlyphIndex;            // 014  src: SCALEFORM_SDK (GFxLineCursor::LastGlyphIndex)
    float lastAdvance;                  // 018  src: SCALEFORM_SDK (GFxLineCursor::LastAdvance)
    int lastGlyphWidth;                 // 01C  src: SCALEFORM_SDK (GFxLineCursor::LastGlyphWidth)
    unsigned lastColor;                 // 020  src: SCALEFORM_SDK (GFxLineCursor::LastColor)
    Counted<CompositionString> composition;// 028  src: SCALEFORM_SDK (GFxLineCursor::pComposStr)
    size_t compositionPosition;         // 030  src: SCALEFORM_SDK (GFxLineCursor::ComposStrPosition)
    size_t compositionLength;           // 038  src: SCALEFORM_SDK (GFxLineCursor::ComposStrLength)
    size_t compositionCurrent;          // 040  src: SCALEFORM_SDK (GFxLineCursor::ComposStrCurPos)
    void* docView;                      // 048  src: SCALEFORM_SDK (GFxLineCursor::pDocView)
    const void* paragraph;              // 050  src: SCALEFORM_SDK (GFxLineCursor::pParagraph)
    int lineWidth;                      // 058  src: SCALEFORM_SDK (GFxLineCursor::LineWidth)
    int lineWidthWithoutTrailingSpaces; // 05C  src: SCALEFORM_SDK (GFxLineCursor::LineWidthWithoutTrailingSpaces)
    unsigned lineLength;                // 060  src: SCALEFORM_SDK (GFxLineCursor::LineLength)
    float maxFontAscent;                // 064  src: SCALEFORM_SDK (GFxLineCursor::MaxFontAscent)
    float maxFontDescent;               // 068  src: SCALEFORM_SDK (GFxLineCursor::MaxFontDescent)
    float maxFontLeading;               // 06C  src: SCALEFORM_SDK (GFxLineCursor::MaxFontLeading)
    CharactersIterator characters;      // 070  src: SCALEFORM_SDK (GFxLineCursor::CharIter)
    CharacterInfo currentCharacter;     // 0B0  src: SCALEFORM_SDK (GFxLineCursor::CharInfoHolder)
    int indent;                         // 0C8  src: SCALEFORM_SDK (GFxLineCursor::Indent)
    int leftMargin;                     // 0CC  src: SCALEFORM_SDK (GFxLineCursor::LeftMargin)
    int rightMargin;                    // 0D0  src: SCALEFORM_SDK (GFxLineCursor::RightMargin)
    GlyphInserter glyphs;               // 0D8  src: SCALEFORM_SDK (GFxLineCursor::GlyphIns)
    unsigned numOfSpaces;               // 0F8  src: SCALEFORM_SDK (GFxLineCursor::NumOfSpaces)
    unsigned numOfTrailingSpaces;       // 0FC  src: SCALEFORM_SDK (GFxLineCursor::NumOfTrailingSpaces)
    float fontScaleFactor;              // 100  src: SCALEFORM_SDK (GFxLineCursor::FontScaleFactor)
    bool lastKerning;                   // 104  src: SCALEFORM_SDK (GFxLineCursor::LastKerning)
    bool lineHasNewLine;                // 105  src: SCALEFORM_SDK (GFxLineCursor::LineHasNewLine)
    size_t numChars;                    // 108  src: SCALEFORM_SDK (GFxLineCursor::NumChars)
};
static_assert(offsetof(LineCursor, characters) == 0x70 && offsetof(LineCursor, currentCharacter) == 0xB0, "LineCursor layout");
static_assert(offsetof(LineCursor, glyphs) == 0xD8 && offsetof(LineCursor, numChars) == 0x108 && sizeof(LineCursor) == 0x110, "LineCursor layout");
}  // namespace

extern "C" LineCursor* sub_140e47c00(LineCursor* self, const LineCursor* other /* src: GUESS (high) */) {
    *self = *other;
    return self;
}
