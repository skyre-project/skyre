// name: GFxTextDocView::GetLineIndexAtPoint  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.774; declared unsigned int GFxTextDocView::GetLineIndexAtPoint(float,float))
// sub_140e4d620: flag-clear + float-keyed lookup in a sorted array; returns index or -1.
#include "types/GFxTextDocView.h"

namespace {
// Struct_140e4d620_list: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4d620_list {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140e4d620_list) == 0x10, "Struct_140e4d620_list layout");
}
extern "C" int GFxTextLineBuffer_GetVScrollOffsetInTwips(void* p);  // 140e332c0
extern "C" void Scaleform_Render_Text_LineBuffer_FindLineAtYOffset(void* p, void* out, float f);  // 140e32ce0
extern "C" void Scaleform_Render_Text_DocView_Format(GFxTextDocView* param_1);  // 140e4b740

namespace {
struct Out {
    Struct_140e4d620_list* list;
    long long pad;
    int idx;
    int pad2;
    unsigned char found;
};  // sub_140e32ce0 writes a byte at +0x18 // src: GUESS (medium)
}

extern "C" long long sub_140e4d620(GFxTextDocView* self /* src: GUESS (medium) */, long long arg2 /* src: GUESS (low) */, float keyOffset /* src: GUESS (medium) */) {
    if (self->RTFlags & 3) {
        Scaleform_Render_Text_DocView_Format(self);
        self->RTFlags &= 0xfc;
    }
    int index = GFxTextLineBuffer_GetVScrollOffsetInTwips((int64_t*)&self->LineBuffer_Lines);  // src: GUESS (medium)
    Out out;  // src: GUESS (medium)
    Scaleform_Render_Text_LineBuffer_FindLineAtYOffset((int64_t*)&self->LineBuffer_Lines, &out, (float)(unsigned int)index + keyOffset);
    if (!out.list)
        return 0xFFFFFFFFLL;
    int idx = out.idx;  // src: GUESS (medium)
    if ((unsigned long long)(unsigned int)idx >= out.list->unk08 || idx < 0)
        return 0xFFFFFFFFLL;
    return (unsigned int)idx;
}
