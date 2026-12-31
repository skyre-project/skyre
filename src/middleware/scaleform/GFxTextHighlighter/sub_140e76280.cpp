// name: GFxTextHighlighter::CreateNewHighlighter  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.778, 1 matched callees agree; declared GFxTextHighlightDesc * GFxTextHighlighter::CreateNewHighlighter(GFxTextHighlightDesc *))
#include "gfx_highlight.h"

extern "C" GFxTextHighlightDesc* sub_140e76280(GFxTextHighlighter* self, GFxTextHighlightDesc* description /* src: GUESS (high) */) {
    gfx::Invalidate(self);
    int id;
    do {
        id = ++self->LastId;
    } while (gfx::FindHighlighter(self, id));
    description->Id = id;
    return gfx::InsertHighlighter(self, description, id);
}
