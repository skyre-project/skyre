// name: GFxTextDocView::GetLineIndexOfChar  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.846; declared unsigned int GFxTextDocView::GetLineIndexOfChar(unsigned __int64))
#include "types/GFxTextDocView.h"

namespace {
// Struct_140e4d6a0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4d6a0_owner {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4d6a0_owner) == 0x10, "Struct_140e4d6a0_owner layout");
}
extern "C" void Scaleform_Render_Text_DocView_Format(long long entry /* src: GUESS (low) */);  // 140e4b740
extern "C" void Scaleform_Render_Text_LineBuffer_FindLineByTextPos(void* self, void* out /* src: GUESS (medium) */, unsigned long long key);  // 140e32e40

// sub_140e4d6a0: flush dirty flags, look up entry, validate index against count
extern "C" long long sub_140e4d6a0(GFxTextDocView* self /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) {
    struct Out {
        Struct_140e4d6a0_owner* owner;  // src: GUESS (low) container pointer, count read at +8
        char pad[8];
        int index;  // src: GUESS (medium) entry index
        int pad2;
        char flag;  // src: GUESS (low) byte written by the lookup at +0x18
    } found;  // src: GUESS (medium) lookup result
    static_assert(sizeof(Out) == 0x20, "retail size");
    // low two bits of the flag byte at +0x1c8 mark pending work
    if ((self->RTFlags & 3) != 0) {
        Scaleform_Render_Text_DocView_Format((long long)self);
        self->RTFlags &= 0xFC;
    }
    Scaleform_Render_Text_LineBuffer_FindLineByTextPos(&self->LineBuffer_Lines, &found, key);
    if (!found.owner)
        return 0xFFFFFFFFLL;
    if ((unsigned long long)(unsigned int)found.index >= found.owner->count || found.index < 0)
        return 0xFFFFFFFFLL;
    return (long long)(unsigned int)found.index;
}
