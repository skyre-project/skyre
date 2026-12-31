// name: GFxTextHighlighter::CreateHighlighter  // src: SCALEFORM_SDK (called from a matched function 0.907, 1 matched callees agree; declared GFxTextHighlightDesc * GFxTextHighlighter::CreateHighlighter(GFxTextHighlightDesc const &))
#include "gfx_highlight.h"

extern "C" GFxTextHighlightDesc* sub_140e761c0(GFxTextHighlighter* self, const GFxTextHighlightDesc* description /* src: GUESS (high) */) {
    gfx::Invalidate(self);
    const int id = description->Id;
    if (!Scaleform_Render_Text_Highlighter_GetHighlighterPtr(self, id))
        return gfx::InsertHighlighter(self, description, id);
    return nullptr;  // there is one with this id
}
