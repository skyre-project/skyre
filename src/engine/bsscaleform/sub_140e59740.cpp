// name: BSScaleformArray::DivideEntries  // src: GUESS (confidence: low) (loops over 0x20-byte entries at this+0x10, divides dword and qword fields by a2, returns this)
#include "skd_ints.h"
// Divide dword/qword fields (+0x10/+0x18) of each 0x20-byte entry in array at this+0x10 (count at this+0x18) by a2; returns this.

namespace {
// Struct_140e59740_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e59740_self {
    unsigned char _pad_0[0x10];
    void* elements;                        // 10  src: GUESS (medium)
    unsigned long long count;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e59740_self) == 0x20, "Struct_140e59740_self layout");
}
extern "C" void* sub_140e59740(Struct_140e59740_self* self /* src: GUESS (medium) */, unsigned int divisor /* src: GUESS (medium) */) {
    u64 index = 0;  // src: GUESS (medium) entry counter
    if (self->count) {
        u64 offset = 0;  // src: GUESS (medium) byte offset of current 0x20-byte entry
        do {
            offset += 0x20;
            ++index;
            *(unsigned int*)((char*)self->elements + offset - 0x10) /= divisor;
            *(unsigned long long*)((char*)self->elements + offset - 8) /= (unsigned long long)divisor;
        } while (index < self->count);
    }
    return self;  // src: GUESS (low)
}
