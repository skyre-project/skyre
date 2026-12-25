// name: GFxTextEditorKit::InvalidateSelectionColors  // src: SCALEFORM_SDK (identical code 1.000, 4 matched callees agree; declared void GFxTextEditorKit::InvalidateSelectionColors(void))
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_140e52240_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e52240_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x60];
    unsigned int unk78;                 // 78
    unsigned int unk7C;                 // 7C
    unsigned int unk80;                 // 80
    unsigned int unk84;                 // 84
    unsigned short unk88;               // 88
    unsigned char _pad_8A[0x6];
};
static_assert(sizeof(Struct_140e52240_self) == 0x90, "Struct_140e52240_self layout");
}

extern "C" void GFxTextDocView_SetSelectionTextColor(void* p, unsigned int v);  // 140e4ff70
extern "C" long long GFxTextDocView_SetSelectionBackgroundColor(void* p, unsigned int v);  // 140e4ff10

extern "C" long long sub_140e52240(Struct_140e52240_self* self /* src: GUESS (high) */) {
    // flag 0x400 at +0x88 selects which pair of fields is passed on
    if (self->unk88 & 0x400) {
        GFxTextDocView_SetSelectionTextColor(self->unk10, (self->unk7C));
        return GFxTextDocView_SetSelectionBackgroundColor(self->unk10, (self->unk78));
    } else {
        GFxTextDocView_SetSelectionTextColor(self->unk10, self->unk84);
        return GFxTextDocView_SetSelectionBackgroundColor(self->unk10, self->unk80);
    }
}
