// name: GFxTextEditorKit::CutToClipboard  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.625, 1 matched callees agree; declared void GFxTextEditorKit::CutToClipboard(unsigned __int64,unsigned __int64,bool))
#include "types/GFxTextDocView.h"
#include "types/GFxTextEditorKit.h"

extern "C" void GFxTextEditorKit_CopyToClipboard(GFxTextEditorKit* self, size_t start, size_t end, bool useRichClipboard);  // 140e51400
extern "C" void GFxStyledText_Remove(GFxTextDocView__DocumentText* text, size_t start, size_t length);  // 140e44000

extern "C" void sub_140e51570(GFxTextEditorKit* self, size_t start /* src: GUESS (high) */, size_t end /* src: GUESS (high) */, bool useRichClipboard /* src: GUESS (high) */) {
    if (!self->pClipboard)
        return;
    if (end < start) {
        const size_t other = end;
        end = start;
        start = other;
    }
    GFxTextEditorKit_CopyToClipboard(self, start, end, useRichClipboard);
    if (!self->IsReadOnly())
        GFxStyledText_Remove(self->pDocView->pDocument, start, end >= start ? end - start : 0);
}
