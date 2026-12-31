// name: GFxTextEditorKit::SetSelection  // src: SCALEFORM_SDK (identical code 1.000, 2 matched callees agree; declared void GFxTextEditorKit::SetSelection(unsigned __int64,unsigned __int64))
// Conditional sub_140e536d0 call on flag byte +0x88, then tail-call sub_140e4fe30 on this->+0x10.
#include "types/GFxTextDocView.h"
#include "types/GFxTextEditorKit.h"

extern "C" void GFxTextEditorKit_SetCursorPos(GFxTextEditorKit* self, size_t position, bool extendSelection);  // 140e536d0
extern "C" void GFxTextDocView_SetSelection(GFxTextDocView* view, size_t begin, size_t end);  // 140e4fe30

extern "C" void sub_140e538b0(GFxTextEditorKit* self, size_t begin /* src: GUESS (high) */, size_t end /* src: GUESS (high) */) {
    if (!self->IsReadOnly() || self->IsSelectable())
        GFxTextEditorKit_SetCursorPos(self, end, self->IsSelectable());
    GFxTextDocView_SetSelection(self->pDocView, begin, end);
}
