// name: GFxTextDocView::AddHighlight  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.691, 2 matched callees agree; declared bool GFxTextDocView::AddHighlight(GFxTextHighlightDesc *))
#include "gfx_highlight.h"

extern "C" GFxTextHighlightDesc* GFxTextHighlighter_CreateNewHighlighter(GFxTextHighlighter* self, GFxTextHighlightDesc* description);  // 140e76280

extern "C" bool sub_140e483d0(GFxTextDocView* self, GFxTextHighlightDesc* description /* src: GUESS (high) */) {
    if (!self->pHighlight)
        gfx::CreateHighlight(self);
    return GFxTextHighlighter_CreateNewHighlighter(gfx::HighlighterOf(self->pHighlight), description) != nullptr;
}
