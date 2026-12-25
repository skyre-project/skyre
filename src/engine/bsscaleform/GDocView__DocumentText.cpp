// GDocView__DocumentText: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GDocView__DocumentText.h
#include "types/GDocView__DocumentText.h"
#include "types/GFxTextDocView.h"
#include "types/GFxTextDocView__DocumentText.h"
// sub_140e4f640: tail call of vfunc 0x10 of the object at +0x48
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-26); it was a trap stub.
namespace {
// Struct_140e4f640_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4f640_self {
    unsigned char _pad_0[0x48];
    void* unk48;  // 48
};
static_assert(sizeof(Struct_140e4f640_self) == 0x50, "Struct_140e4f640_self layout");
}

// sub_140e4f640  name: GDocView::DocumentText::OnParagraphRemoving  // src: FO4_PDB (order: Scaleform::Render::Text::DocView::DocumentText::OnParagraphRemoving; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 11, here 11)
// sub_140e4f640: tail call of vfunc 0x10 of the object at +0x48
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-26); it was a trap stub.
long long GDocView__DocumentText::OnParagraphRemoving() {
    SKD_FN(140e4f640);
    Struct_140e4f640_self* self = (Struct_140e4f640_self*)this;
    char* obj = (char*)self->unk48;
    return (*(long long (**)(char*))(*(char**)obj + 0x10))(obj);
}

// sub_140e4f670  name: GDocView::DocumentText::OnTextRemoving  // src: FO4_PDB (order: Scaleform::Render::Text::DocView::DocumentText::OnTextRemoving; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 16, here 16)
// Retail: mov rcx,[rcx+0x48]; mov edx,2; mov rax,[rcx]; jmp [rax+8].
// Calls virtual slot 1 of the object at self+0x48 with 2 (tail call); the result is passed through.
void* GDocView__DocumentText::OnTextRemoving() {
    SKD_FN(140e4f670);
    GFxTextDocView__DocumentText* self /* src: GUESS (medium) */ = (GFxTextDocView__DocumentText*)this;
    GFxTextDocView* target = self->pDocument;  // src: GUESS (medium) (child object at +0x48, not in header)
    return ((void* (*)(void*, unsigned))target->vtbl->vf1)(target, 2);
}
