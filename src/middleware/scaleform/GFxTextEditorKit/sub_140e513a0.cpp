// name: GFxTextEditorKit::ClearWideCursor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.826; declared void GFxTextEditorKit::ClearWideCursor(void))
#include "gfx_highlight.h"
#include "types/GFxTextEditorKit.h"

extern "C" void GFxTextDocView_InvalidateHighlighter(GFxTextDocView* view, const GFxTextHighlightDesc* changed);  // 140e503d0: it is worked out again

extern "C" void sub_140e513a0(GFxTextEditorKit* self) {
    self->Flags &= (uint16_t)~GFxTextEditorKit::kWideCursor;
    if (self->pDocView->pHighlight) {
        GFxTextHighlightDesc* const cursor = Scaleform_Render_Text_Highlighter_GetHighlighterPtr(gfx::HighlighterOf(self->pDocView->pHighlight), 0x7FFFFFFE);
        if (cursor && cursor->Length != 0) {
            cursor->Length = 0;
            GFxTextDocView_InvalidateHighlighter(self->pDocView, cursor);
        }
    }
}
