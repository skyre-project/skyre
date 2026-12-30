// name: GFxTextEditorKit::InvalidateSelectionColors  // src: SCALEFORM_SDK (identical code 1.000, 4 matched callees agree; declared void GFxTextEditorKit::InvalidateSelectionColors(void))
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_140e52240_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e52240_self {
    unsigned char _pad_0[0x10];
    void* docView;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x60];
    unsigned int activeBackColor;                 // 78  src: GUESS (low)
    unsigned int activeTextColor;                 // 7C  src: GUESS (low)
    unsigned int inactiveBackColor;                 // 80  src: GUESS (low)
    unsigned int inactiveTextColor;                 // 84  src: GUESS (low)
    unsigned short flags;               // 88  src: GUESS (medium)
    unsigned char _pad_8A[0x6];
};
static_assert(sizeof(Struct_140e52240_self) == 0x90, "Struct_140e52240_self layout");
}

extern "C" void GFxTextDocView_SetSelectionTextColor(void* p, unsigned int v);  // 140e4ff70
extern "C" long long GFxTextDocView_SetSelectionBackgroundColor(void* p, unsigned int v);  // 140e4ff10

extern "C" long long sub_140e52240(Struct_140e52240_self* self /* src: GUESS (high) */) {
    // flag 0x400 at +0x88 selects which pair of fields is passed on
    if (self->flags & 0x400) {
        GFxTextDocView_SetSelectionTextColor(self->docView, (self->activeTextColor));
        return GFxTextDocView_SetSelectionBackgroundColor(self->docView, (self->activeBackColor));
    } else {
        GFxTextDocView_SetSelectionTextColor(self->docView, self->inactiveTextColor);
        return GFxTextDocView_SetSelectionBackgroundColor(self->docView, self->inactiveBackColor);
    }
}
