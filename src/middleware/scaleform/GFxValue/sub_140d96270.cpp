// name: GFxEditTextCharacter::OnMouseWheelEvent  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.708, 4 matched callees agree; declared bool GFxEditTextCharacter::OnMouseWheelEvent(int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d96270: flag-gated clamp of a value via sub_140e4dee0/db20/50060, then vcall slot 0xa8 and set bit 0x400
#include "types/Struct_140d96270.h"
#include "types/GFxEditTextCharacter.h"

namespace {
// Struct_140d96270_unk110: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d96270_unk110 {
    unsigned char _pad_0[0x70];
    unsigned short flags;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d96270_unk110) == 0x72, "Struct_140d96270_unk110 layout");
}

namespace {
// Struct_140d96270_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d96270_v4 {
    unsigned char _pad_0[0x88];
    unsigned short flags;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d96270_v4) == 0x8A, "Struct_140d96270_v4 layout");
}

namespace {
// Struct_140d96270_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d96270_v7 {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d96270_v7) == 0x25E8, "Struct_140d96270_v7 layout");
}
extern "C" int GFxTextDocView_GetMaxVScroll(char* s);  // 140e4db20
extern "C" int GFxTextDocView_GetVScrollOffset(char* s);  // 140e4dee0
extern "C" void GFxTextDocView_SetVScrollOffset(char* s, unsigned int v);  // 140e50060

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d96270(GFxEditTextCharacter* self, int scrollDelta /* src: GUESS (medium) */) {
    if (!(((unsigned char)*(char*)&self->textFieldFlags >> 7) & 1))
        return 0;
    Struct_140d96270* unk118 = (Struct_140d96270*)self->textDocView;
    Struct_140d96270_v4* unk180 = (Struct_140d96270_v4*)unk118->editor;
    if (unk180)
        unk180 = (Struct_140d96270_v4*)(unk180->flags >> 1);
    else
        unk180 = (Struct_140d96270_v4*)(((Struct_140d96270_unk110*)self->textDefinition)->flags >> 5);
    if (!((unsigned long long)unk180 & 1))
        return 0;
    int newOffset = GFxTextDocView_GetVScrollOffset((char*)unk118) - scrollDelta;
    int maxVScroll = 0;
    if (newOffset >= 0)
        maxVScroll = newOffset;
    if (maxVScroll > GFxTextDocView_GetMaxVScroll((char*)self->textDocView))
        maxVScroll = GFxTextDocView_GetMaxVScroll((char*)self->textDocView);
    GFxTextDocView_SetVScrollOffset((char*)self->textDocView, maxVScroll);
    Struct_140d96270_v7* movieRoot = (Struct_140d96270_v7*)((void* (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);
    if (movieRoot)
        movieRoot->flags |= 0x400u;
    return 1;
}
