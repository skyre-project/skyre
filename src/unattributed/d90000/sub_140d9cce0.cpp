// name: GFxEditTextCharacter::SetSelection  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.807, 2 matched callees agree; declared void GFxEditTextCharacter::SetSelection(__int64,__int64))
// Gated range update: clamps [a2,a3] to the size from sub_140e40800, applies it, then sets flag 0x400 on the vcall result.
#include "types/GFxTextDocView__DocumentText.h"
#include "types/GFxTextDocView.h"
#include "types/GFxEditTextCharacter.h"

namespace {
// Struct_140d9cce0_unk118: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d9cce0_unk118 {
    unsigned char _pad_0[0x180];
    void* editorKit;  // 180  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9cce0_unk118) == 0x188, "Struct_140d9cce0_unk118 layout");
}

namespace {
// Struct_140d9cce0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9cce0_result {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9cce0_result) == 0x25E4, "Struct_140d9cce0_result layout");
}
extern "C" long long GFxEditTextCharacter_CreateEditorKit(GFxEditTextCharacter* p);  // 140d90620
extern "C" long long StyledText_GetTextLength(void* p);  // 140e40800
extern "C" void GFxTextEditorKit_SetSelection(void* obj, long long a, long long b);  // 140e538b0

extern "C" long long sub_140d9cce0(GFxEditTextCharacter* self /* src: GUESS (high) */, long long rangeStart /* src: GUESS (medium) */, long long rangeEnd /* src: GUESS (medium) */) {
    GFxTextDocView* ctx = (GFxTextDocView*)self->textDocView;  // src: GUESS (low)
    Struct_140d9cce0_result* result;  // src: GUESS (low)
    if (ctx->pEditorKit != nullptr ||
        (result = (Struct_140d9cce0_result*)GFxEditTextCharacter_CreateEditorKit(self), ctx = (GFxTextDocView*)self->textDocView, ctx->pEditorKit != nullptr)) {
        GFxTextDocView__DocumentText* owner = ctx->pDocument;  // src: GUESS (low)
        if (rangeStart < 0) rangeStart = 0;
        if (rangeEnd < 0) rangeEnd = 0;
        long long size = StyledText_GetTextLength(owner);  // src: GUESS (medium)
        if (size < rangeEnd) rangeEnd = size;
        if (size < rangeStart) rangeStart = size;
        GFxTextEditorKit_SetSelection(((Struct_140d9cce0_unk118*)self->textDocView)->editorKit, rangeStart, rangeEnd);
        result = (Struct_140d9cce0_result*)((long long (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);
        if (result)
            result->flags |= 0x400u;
    }
    return (long long)result;
}
