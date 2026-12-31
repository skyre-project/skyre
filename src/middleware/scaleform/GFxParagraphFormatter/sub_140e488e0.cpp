// name: GFxParagraphFormatter::CheckWordWrap  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.675, 3 matched callees agree; declared bool GFxParagraphFormatter::CheckWordWrap(void))
// Is the line too long with the glyph that is laid out next? Then it ends here, or at the last place where it can be broken; the result
// is true if the formatter has gone back in the text and has to read the character again. While it is on its way to a place that the
// listener of the document has chosen, the line ends there.
#include "gfx_paragraph_formatter.h"

extern "C" bool Scaleform_Render_Text_ParagraphFormatter_HandleCustomWordWrap(gfx::ParagraphFormatter* self);  // 140e4df70
extern "C" void GFxTextLineBuffer_GlyphInserter_ResetTo(gfx::GlyphInserter* self, const gfx::GlyphInserter* source);  // 140e33a70
extern "C" void ScaleformTextBlock_assign(GFxLineCursor* self, const GFxLineCursor* source);  // 140e47e10
extern "C" GFxLineCursor* Scaleform_Render_Text_GFxLineCursor_ctor(GFxLineCursor* self);  // 140e472c0
extern "C" void GFxTextFormattingState_assign(GFxLineCursor* self, const GFxLineCursor* source);  // 140e47c00
extern "C" const gfx::CharacterInfo* GFxLineCursor_times(GFxLineCursor* self);  // 140e48020: operator*
extern "C" void Scaleform_Render_Text_ParagraphFormatter_FinalizeLine(gfx::ParagraphFormatter* self);  // 140e49670

namespace gfx {

struct DocView {
    enum : unsigned char { kWordWrap = 8 };  // flags  src: GUESS (medium)

    char unk0[0x1C6];
    uint8_t flags;  // 1C6  src: GUESS (high)
};

}  // namespace gfx

static constexpr uint16_t kEndsLine = 0x8;  // GlyphEntry::Flags  src: GUESS (medium)

static __forceinline bool IsLineTooLong(const gfx::ParagraphFormatter* self) {
    const GFxLineCursor& current = self->current;
    const int width = self->position + self->visibleAdvance + current.leftMargin + current.indent;
    return (float)width > self->visibleWidth - (float)current.rightMargin;
}

extern "C" bool sub_140e488e0(gfx::ParagraphFormatter* self) {
    if (self->mode == gfx::kAsksListener) {
        if (!(self->view->flags & gfx::DocView::kWordWrap) || self->isSpace || !IsLineTooLong(self))
            return false;
    } else if (self->mode != gfx::kGoesBack || self->current.numChars != self->requestedWordWrap) {
        return false;
    }
    if (Scaleform_Render_Text_ParagraphFormatter_HandleCustomWordWrap(self))
        return true;

    bool hasGoneBack = false;
    self->position = 0;
    if (!self->atHyphenation.characters.IsFinished()) {
        const gfx::GlyphInserter saved = self->atHyphenation.glyphs;
        GFxTextLineBuffer_GlyphInserter_ResetTo(&self->current.glyphs, &saved);
        ScaleformTextBlock_assign(&self->current, &self->atHyphenation);
        self->isSpace = false;
        hasGoneBack = true;
        self->numCharsTaken = 0;
    }
    alignas(GFxLineCursor) char empty[sizeof(GFxLineCursor)];
    GFxTextFormattingState_assign(&self->atHyphenation, Scaleform_Render_Text_GFxLineCursor_ctor((GFxLineCursor*)empty));
    GFxLineCursor_dtor(empty);

    size_t position = self->paragraph->start;
    position += GFxLineCursor_times(&self->current)->index;
    if (self->current.prevGlyph)
        self->current.prevGlyph->Flags |= kEndsLine;
    Scaleform_Render_Text_ParagraphFormatter_FinalizeLine(self);

    self->current.prevGlyph = nullptr;
    self->current.maxFontDescent = 0.0f;
    self->current.maxFontLeading = 0;
    self->current.lineLength = 0;
    self->current.maxFontAscent = 0.0f;
    self->current.lastAdvance = 0.0f;
    self->current.lastKerning = false;
    self->current.lineHasNewLine = false;
    self->current.lineWidthWithoutTrailingSpaces = 0;
    self->current.numOfSpaces = 0;
    self->current.numOfTrailingSpaces = 0;
    self->current.numChars = 0;
    self->current.lastCharCode = 0;
    self->tabStop = 0;
    self->line->SetTextPosition(position);
    if (!hasGoneBack)
        return false;
    self->current.lineWidth = 0;
    return true;
}
