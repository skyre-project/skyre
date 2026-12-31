// name: GFxTextEditorKit::PreDisplay  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.982, 1 matched callees agree; declared void GFxTextEditorKit::PreDisplay(GFxDisplayContext &,GMatrix2D const &,GRenderer::Cxform const &))
// sub_140e53310: flag-driven record update on object at +0x88/+0x89; tail-calls sub_140e503d0 on change.
#include "gfx_composition.h"

static const int kWideCursorId = 0x7FFFFFFE;  // of the highlighter that shows it  src: GUESS (high)

extern "C" GFxTextHighlightDesc* GFxTextHighlighter_CreateHighlighter(void* manager, const GFxTextHighlightDesc* description);  // 140e761c0

extern "C" void sub_140e53310(GFxTextEditorKit* self) {
    if (!self->HasCursor() || !self->IsWideCursor())
        return;
    void* const manager = Scaleform_Render_Text_DocView_CreateHighlighterManager(self->pDocView);
    GFxTextHighlightDesc* highlight = Scaleform_Render_Text_Highlighter_GetHighlighterPtr(manager, kWideCursorId);
    bool wasShown;
    if (!highlight) {
        // black on white
        GFxTextHighlightDesc description;
        description.AdjStartPos = 0;
        description.GlyphNum = 0;
        description.Info_UnderlineColor = 0;
        description.StartPos = 0;
        description.Length = 0;
        description.Offset = 0;
        description.Id = kWideCursorId;
        description.Info_BackgroundColor = 0xFF000000;
        description.Info_TextColor = 0xFFFFFFFF;
        description.Info_Flags = GFxTextHighlightInfo::kHasBackground | GFxTextHighlightInfo::kHasTextColor;
        highlight = GFxTextHighlighter_CreateHighlighter(manager, &description);
        wasShown = false;
    } else {
        wasShown = highlight->Length != 0;
    }
    if (highlight->StartPos != self->CursorPos || wasShown != self->IsCursorBlinkOn()) {
        highlight->StartPos = self->CursorPos;
        highlight->Length = self->IsCursorBlinkOn();
        GFxTextDocView_InvalidateHighlighter(self->pDocView, highlight);
    }
}
