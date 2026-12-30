// name: GFxTextDocView::SetSelectionTextColor  // src: SCALEFORM_SDK (called from a matched function 0.784, 1 matched callees agree; declared void GFxTextDocView::SetSelectionTextColor(unsigned long))
#include "types/GFxTextDocView.h"
#include "types/BSScaleformMovieLoadRecord.h"

namespace {
// Struct_140e4ff70_subObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4ff70_subObject {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
    unsigned char _pad_34[0x4];
    unsigned char flags;  // 38  src: GUESS (low)
    unsigned char _pad_39[0x3];
};
static_assert(sizeof(Struct_140e4ff70_subObject) == 0x3C, "Struct_140e4ff70_subObject layout");
}

extern "C" BSScaleformMovieLoadRecord* GFxTextDocView_GetSelectionHighlighterDesc_4dcf0(char* self);  // 140e4dcf0

extern "C" void* sub_140e4ff70(GFxTextDocView* self /* src: GUESS (medium) */, int value /* src: GUESS (low) */) {
    Struct_140e4ff70_subObject* subObject = (Struct_140e4ff70_subObject*)GFxTextDocView_GetSelectionHighlighterDesc_4dcf0((char*)self);  // src: GUESS (medium)
    unsigned char flags = subObject->flags;  // src: GUESS (medium)
    int cur;  // src: GUESS (medium)
    if (flags & 0x10) {
        cur = subObject->unk30;
    } else {
        unsigned int zero = 0;
        cur = zero;
    }
    if (cur != value) {
        subObject->flags = flags | 0x10;
        subObject->unk30 = value;
        subObject = ((Struct_140e4ff70_subObject*)self->pHighlight);  // same field, typed
        *(unsigned short*)&subObject->unk30 = 0;
    }
    return subObject;  // src: GUESS (low)
}
