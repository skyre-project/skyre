// name: GDocView::DocumentText::OnTextInserting  // src: FO4_PDB (order: Scaleform::Render::Text::DocView::DocumentText::OnTextInserting; same size, bytes nearly identical, several like it, taken in order, 2 direct neighbours paired; FO4 size 16, here 16)
// sub_140e4f660 -- calls virtual slot 1 of the object at +0x48 with 2 (tail call).
#include "types/GFxTextDocView.h"
#include "types/GFxTextDocView__DocumentText.h"
extern "C" void* sub_140e4f660(GFxTextDocView__DocumentText* self) {
    GFxTextDocView* o = self->pDocument;
    return ((void* (*)(void*, unsigned))o->vtbl->vf1)(o, 2);
}
