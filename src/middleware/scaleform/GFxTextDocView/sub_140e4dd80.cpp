// name: GFxTextDocView::GetSelectionHighlighterDesc  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.983, 1 matched callees agree; declared GFxTextHighlightDesc * GFxTextDocView::GetSelectionHighlighterDesc(void)const)
#include "gfx_highlight.h"

extern "C" GFxTextHighlightDesc* sub_140e4dd80(const GFxTextDocView* self) {
    if (!self->pHighlight)
        return nullptr;
    GFxTextHighlightDesc* selection = Scaleform_Render_Text_Highlighter_GetHighlighterPtr(gfx::HighlighterOf(self->pHighlight), gfx::kSelectionId);
    if (!selection) {
        // black on white
        GFxTextHighlightDesc description;
        description.Offset = (uint64_t)-1;
        description.AdjStartPos = 0;
        description.GlyphNum = 0;
        description.Info_UnderlineColor = 0;
        description.StartPos = 0;
        description.Length = 0;
        description.Id = gfx::kSelectionId;
        description.Info_BackgroundColor = 0xFF000000;
        description.Info_TextColor = 0xFFFFFFFF;
        description.Info_Flags = GFxTextHighlightInfo::kHasBackground | GFxTextHighlightInfo::kHasTextColor;
        selection = GFxTextHighlighter_CreateHighlighter(gfx::HighlighterOf(self->pHighlight), &description);
    }
    return selection;
}
