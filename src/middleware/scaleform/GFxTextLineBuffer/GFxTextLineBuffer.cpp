// GFxTextLineBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxTextLineBuffer.h
#include "types/GFxTextLineBuffer.h"
#include <stdint.h>
#include "skd_ints.h"
namespace {
struct Elem {
    char pad00[0x10];
    uint32_t val;
};

struct Container {
    Elem** data;
    uint64_t size;
    char pad10[0x18];
    uint32_t idx;
};
}
// sub_140e332c0  name: GFxTextLineBuffer::GetVScrollOffsetInTwips  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GFxTextLineBuffer::GetVScrollOffsetInTwips: the offset of the first visible line minus that of the first line; callers add it to y positions)
// Computes the difference at +0x10 between array element [idx] (at +0x28) and element [0].
uint32_t GFxTextLineBuffer::GetVScrollOffsetInTwips() {
    SKD_FN(140e332c0);
    const Container* self = (const Container*)this;
    uint32_t idx = self->idx;
    u64 size;
    if (idx != 0 && (size = self->size, (uint64_t)idx < size) && (int32_t)idx >= 0 && size != 0) {
        Elem** data = self->data;
        return data[idx]->val - data[0]->val;
    }
    return 0;
}

// sub_140e33f20  name: GFxTextLineBuffer::SetFirstVisibleLine  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GFxTextLineBuffer::SetFirstVisibleLine: stores the number of the first visible line and marks the buffer as changed; SetVScrollOffset passes the line)
// Sets field at +0x28 and marks bit 0 dirty flag at +0x88.
void GFxTextLineBuffer::SetFirstVisibleLine(int value) {
    SKD_FN(140e33f20);
    GFxTextLineBuffer* self = this;
    (*(int*)&self->Geom_FirstVisibleLinePos) = value;
    (*(unsigned char*)&self->Geom_Flags) |= 1;
}
