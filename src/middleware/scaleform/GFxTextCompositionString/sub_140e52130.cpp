// name: GFxTextCompositionString::HighlightText  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.764, 2 matched callees agree; declared void GFxTextCompositionString::HighlightText(unsigned __int64,unsigned __int64,GFxTextIMEStyle::Category))
// Fills a queued record from slot a4 of a1, then issues paired sub_140e53520 calls when a3 != 0.
#include "gfx_composition.h"

extern "C" void GFxTextEditorKit_ScrollToPosition(GFxTextEditorKit* editorKit, size_t position, bool avoidHorizontalScroll, bool wideCursor);  // 140e53520

extern "C" void sub_140e52130(GFxTextCompositionString* self, size_t position, size_t length, int category) {
    self->HasHighlightingFlag = true;
    if (self->HighlightIdsUsed >= 10)
        return;
    void* const manager = Scaleform_Render_Text_DocView_CreateHighlighterManager(gfx::DocViewOf(self->pEditorKit));
    const unsigned id = self->HighlightIds[self->HighlightIdsUsed++];
    GFxTextHighlightDesc* const highlight = Scaleform_Render_Text_Highlighter_GetHighlighterPtr(manager, id);
    highlight->StartPos = self->String.StartIndex;
    highlight->Offset = position;
    highlight->Length = length;
    const GFxTextHighlightInfo& look = self->Styles.HighlightStyles[category];
    highlight->Info.BackgroundColor = look.BackgroundColor;
    highlight->Info.TextColor = look.TextColor;
    highlight->Info.UnderlineColor = look.UnderlineColor;
    highlight->Info.Flags = look.Flags;
    GFxTextDocView_InvalidateHighlighter(self->pEditorKit->pDocView, highlight);
    if (length > 0) {
        GFxTextEditorKit_ScrollToPosition(self->pEditorKit, self->String.StartIndex + position + length, false, (self->pEditorKit->Flags & 0x100) != 0);
        GFxTextEditorKit_ScrollToPosition(self->pEditorKit, self->String.StartIndex + position, false, (self->pEditorKit->Flags & 0x100) != 0);
    }
}
