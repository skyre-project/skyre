// name: GFxParagraphFormatter::CheckWordWrap  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.675, 3 matched callees agree; declared bool GFxParagraphFormatter::CheckWordWrap(void))
// Is the line too long with the glyph that is laid out next? Then it ends here, or at the last place where it can be broken; the result
// is true if the formatter has gone back in the text and has to read the character again. While it is on its way to a place that the
// listener of the document has chosen, the line ends there.
#include "gfx_paragraph_formatter.h"

using gfx::FormattingState;

extern "C" bool Scaleform_Render_Text_ParagraphFormatter_HandleCustomWordWrap(gfx::ParagraphFormatter* self);  // 140e4df70
extern "C" void GFxTextLineBuffer_GlyphInserter_ResetTo(gfx::GlyphInserter* self, const gfx::GlyphInserter* source);  // 140e33a70
extern "C" void ScaleformTextBlock_assign(FormattingState* self, const FormattingState* source);  // 140e47e10
extern "C" FormattingState* Scaleform_Render_Text_GFxLineCursor_ctor(FormattingState* self);  // 140e472c0
extern "C" void GFxTextFormattingState_assign(FormattingState* self, const FormattingState* source);  // 140e47c00
extern "C" const gfx::CharacterInfo* GFxLineCursor_times(FormattingState* self);  // 140e48020: operator*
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
    const FormattingState& current = self->current;
    const int width = self->position + self->visibleAdvance + current.leftMargin + current.indent;
    return (float)width > self->visibleWidth - (float)current.rightMargin;
}

extern "C" bool sub_140e488e0(gfx::ParagraphFormatter* self) {
    if (self->mode == gfx::kAsksListener) {
        if (!(self->view->flags & gfx::DocView::kWordWrap) || self->isSpace || !IsLineTooLong(self))
            return false;
    } else if (self->mode != gfx::kGoesBack || self->current.numCharsInLine != self->requestedWordWrap) {
        return false;
    }
    if (Scaleform_Render_Text_ParagraphFormatter_HandleCustomWordWrap(self))
        return true;

    bool hasGoneBack = false;
    self->position = 0;
    if (!self->atHyphenation.IsAtEnd()) {
        const gfx::GlyphInserter saved = self->atHyphenation.inserter;
        GFxTextLineBuffer_GlyphInserter_ResetTo(&self->current.inserter, &saved);
        ScaleformTextBlock_assign(&self->current, &self->atHyphenation);
        self->isSpace = false;
        hasGoneBack = true;
        self->numCharsTaken = 0;
    }
    alignas(FormattingState) char empty[sizeof(FormattingState)];
    GFxTextFormattingState_assign(&self->atHyphenation, Scaleform_Render_Text_GFxLineCursor_ctor((FormattingState*)empty));
    GFxLineCursor_dtor(empty);

    size_t position = self->paragraph->start;
    position += GFxLineCursor_times(&self->current)->index;
    if (self->current.lastGlyph)
        self->current.lastGlyph->Flags |= kEndsLine;
    Scaleform_Render_Text_ParagraphFormatter_FinalizeLine(self);

    self->current.lastGlyph = nullptr;
    self->current.imageDescent = 0.0f;
    self->current.unk6C = 0;
    self->current.lineLength = 0;
    self->current.imageAscent = 0.0f;
    self->current.lastAdvance = 0.0f;
    self->current.usesKerning = false;
    self->current.hasNewline = false;
    self->current.lineWidthWithoutSpaces = 0;
    self->current.numSpaces = 0;
    self->current.numTrailingSpaces = 0;
    self->current.numCharsInLine = 0;
    self->current.lastCharacter = 0;
    self->tabStop = 0;
    self->line->SetTextPosition(position);
    if (!hasGoneBack)
        return false;
    self->current.lineWidth = 0;
    return true;
}
