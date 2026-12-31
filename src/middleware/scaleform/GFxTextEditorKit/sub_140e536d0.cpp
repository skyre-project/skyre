// name: GFxTextEditorKit::SetCursorPos  // src: SCALEFORM_SDK (called from a matched function 0.764, 3 matched callees agree; declared void GFxTextEditorKit::SetCursorPos(unsigned __int64,bool))
// sub_140e536d0: clamp/adjust cursor at obj+0x30 via lookup, update flags/counters, notify.
#include "types/GFxTextDocView.h"
#include "types/GFxTextEditorKit.h"
#include "types/GFxTextLineBuffer__GlyphEntry.h"

extern "C" size_t StyledText_GetTextLength(GFxTextDocView__DocumentText* text);  // 140e40800
extern "C" void GFxTextDocView_SetSelection(GFxTextDocView* view, size_t begin, size_t end);  // 140e4fe30
extern "C" GFxTextLineBuffer__GlyphEntry* sub_140e51dd0(GFxTextEditorKit* self, size_t position, size_t* glyphPosition);  // the glyph at this place, and where it begins
extern "C" bool GFxTextEditorKit_ScrollToPosition(GFxTextEditorKit* self, size_t position, bool avoidHorizontalScroll, bool wideCursor);  // 140e53520
extern "C" void GFxTextDocView_SetDefaultTextAndParaFormat(GFxTextDocView* view, size_t position);  // 140e4fc20

extern "C" void sub_140e536d0(GFxTextEditorKit* self, size_t position /* src: GUESS (high) */, bool extendSelection /* src: GUESS (high) */) {
    if (position != (size_t)-1) {
        const size_t length = StyledText_GetTextLength(self->pDocView->GetDocument());
        if (position > length)
            position = length;
        if (!self->IsReadOnly())
            self->SetCursorBlink(true);
        else
            self->SetCursorBlink(false);
        self->CursorTimer = 0.0;
        if (self->pDocView->pImageSubstitutor) {
            // a picture can stand for several characters: the cursor goes before or behind all of them
            size_t glyphPosition;
            const GFxTextLineBuffer__GlyphEntry* const glyph = sub_140e51dd0(self, position, &glyphPosition);
            if (glyph && (glyph->LenAndFontSize & 0xF000) != 0x1000 && glyphPosition != position) {
                if (position >= self->CursorPos)
                    position = glyphPosition + (glyph->LenAndFontSize >> 12);
                else
                    position = glyphPosition;
            }
        }
    }
    self->CursorPos = position;
    --self->FormatCounter;
    self->LastHorizCursorPos = -1.0f;
    if (position != (size_t)-1) {
        GFxTextEditorKit_ScrollToPosition(self, position, true, self->IsWideCursor());
        GFxTextDocView_SetDefaultTextAndParaFormat(self->pDocView, self->CursorPos);
    }
    if (self->IsSelectable()) {
        if (extendSelection) {
            if (!self->IsShiftPressed() && !self->IsMouseCaptured()) {
                if (self->pDocView->BeginSelection != self->CursorPos || self->pDocView->EndSelection != self->CursorPos)
                    GFxTextDocView_SetSelection(self->pDocView, self->CursorPos, self->CursorPos);
            } else if (self->pDocView->EndSelection != self->CursorPos) {
                GFxTextDocView_SetSelection(self->pDocView, self->pDocView->BeginSelection, self->CursorPos);
            }
        } else {
            GFxTextDocView_SetSelection(self->pDocView, self->CursorPos, self->CursorPos);
        }
    }
}
