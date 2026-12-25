// name: GFxTextDocView::Close  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.804; declared void GFxTextDocView::Close(void))
// sub_140e48b30: release three owned pointers, set flag 0x1 at +0xD0, tail-call sub_140e33810 on +0x48
#include "types/GFxTextEditorKit.h"
#include "types/GFxTextDocView.h"
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_140e48b30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e48b30_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    void* unk20;  // 20
    unsigned char _pad_28[0x28];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x7C];
    unsigned char unkD0;  // D0
    unsigned char _pad_D1[0xAF];
    void* unk180;  // 180
};
static_assert(sizeof(Struct_140e48b30_self) == 0x188, "Struct_140e48b30_self layout");
}

extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void Scaleform_Render_Text_LineBuffer_RemoveLines(long long* param_1, unsigned int param_2, unsigned int param_3);  // 140e33810

extern "C" void sub_140e48b30(GFxTextDocView* self /* src: GUESS (high) */) {
    void* owned10 = self->pDocument;  // src: GUESS (medium)
    if (owned10) {
        GRefCountNTSImpl_Release(owned10);
        self->pDocument = 0;
        void* owned20 = (self->pDocumentListener);  // src: GUESS (medium)
        if (owned20)
            GRefCountNTSImpl_Release(owned20);
        (self->pDocumentListener) = 0;
        GFxTextEditorKit* owned180 = self->pEditorKit;  // src: GUESS (medium)
        if (owned180)
            GRefCountNTSImpl_Release(owned180);
        self->pEditorKit = 0;
        // flag bit 0x1 at +0xD0 marks the object as released
        self->LineBuffer_Geom_Flags |= 1;
        Scaleform_Render_Text_LineBuffer_RemoveLines((long long*)&self->LineBuffer_Lines, 0, self->LineBuffer_Lines_Size);
    }
}
