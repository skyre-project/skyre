// name: GFxTextFormattingState::operator=  // src: GUESS (confidence: medium) (copies a 0x110-byte formatting record with its counted members; the paragraph formatter saves its state with it for word wrap)
// Copies a line cursor: where the text formatter stands in a paragraph and what it knows of the line so far. The font, the
// composition text and the two text formats are counted; the rest are plain values.
#include "types/GFxLineCursor.h"

extern "C" void GFxTextParagraph_CharacterInfo_assign(gfx::CharacterInfo* self, const gfx::CharacterInfo* other);  // 140e47b20

namespace {
struct Counted {  // GRefCountNTSImpl
    void* vtbl;             // 00
    volatile int refCount;  // 08  src: GUESS (high)

    __forceinline void AddRef() { ++refCount; }
};
}  // namespace

static __forceinline void Copy(gfx::FontHandle*& font, gfx::FontHandle* const& other) {
    if (other)
        ++other->refCount;
    if (font)
        GFxFontHandle_Release(font);
    font = other;
}
static __forceinline void Copy(GFxTextCompositionString*& composition, GFxTextCompositionString* const& other) {
    if (other)
        ((Counted*)other)->AddRef();
    if (composition)
        GRefCountNTSImpl_Release((gfx::ImageDesc*)composition);
    composition = other;
}
static __forceinline void Copy(gfx::GlyphInserter& glyphs, const gfx::GlyphInserter& other) {
    glyphs.glyphs = other.glyphs;
    glyphs.formats = other.formats;
    glyphs.index = other.index;
    glyphs.numGlyphs = other.numGlyphs;
    glyphs.formatIndex = other.formatIndex;
}

static __forceinline void Copy(gfx::CharactersIterator& iterator, const gfx::CharactersIterator& other) {
    GFxTextParagraph_CharacterInfo_assign(&iterator.placeHolder, &other.placeHolder);
    iterator.formatInfo = other.formatInfo;
    iterator.formatIterator = other.formatIterator;
    iterator.text = other.text;
    iterator.currentTextIndex = other.currentTextIndex;
}

extern "C" GFxLineCursor* sub_140e47c00(GFxLineCursor* self, const GFxLineCursor* other /* src: GUESS (high) */) {
    self->prevGlyph = other->prevGlyph;
    Copy(self->lastFont, other->lastFont);
    self->lastCharCode = other->lastCharCode;
    self->lastGlyphIndex = other->lastGlyphIndex;
    self->lastAdvance = other->lastAdvance;
    self->lastGlyphWidth = other->lastGlyphWidth;
    self->lastColor = other->lastColor;
    Copy(self->composition, other->composition);
    self->compositionPosition = other->compositionPosition;
    self->compositionLength = other->compositionLength;
    self->compositionCurrent = other->compositionCurrent;
    self->docView = other->docView;
    self->paragraph = other->paragraph;
    self->lineWidth = other->lineWidth;
    self->lineWidthWithoutTrailingSpaces = other->lineWidthWithoutTrailingSpaces;
    self->lineLength = other->lineLength;
    self->maxFontAscent = other->maxFontAscent;
    self->maxFontDescent = other->maxFontDescent;
    self->maxFontLeading = other->maxFontLeading;
    Copy(self->characters, other->characters);
    GFxTextParagraph_CharacterInfo_assign(&self->currentCharacter, &other->currentCharacter);
    self->indent = other->indent;
    self->leftMargin = other->leftMargin;
    self->rightMargin = other->rightMargin;
    Copy(self->glyphs, other->glyphs);
    self->numOfSpaces = other->numOfSpaces;
    self->numOfTrailingSpaces = other->numOfTrailingSpaces;
    self->fontScaleFactor = other->fontScaleFactor;
    self->lastKerning = other->lastKerning;
    self->lineHasNewLine = other->lineHasNewLine;
    self->numChars = other->numChars;
    return self;
}
