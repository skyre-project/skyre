// name: SmallArrayStride0x968::GetBack  // src: GUESS (confidence: low) (returns last element of a 0x968-stride array, switching to inline small-buffer storage when begin eq)
// sub_141412270: returns pointer to back element (stride 0x968) of small-buffer array
#include <stdint.h>

namespace {
// Struct_141412270_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141412270_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_141412270_a1) == 0x20, "Struct_141412270_a1 layout");
}

extern "C" char* sub_141412270(Struct_141412270_a1* buffer /* src: GUESS (medium) */) {
    char* p = (char*)buffer->unk00;
    intptr_t off = (intptr_t)buffer->unk18 * 0x968;
    if (p != (char*)buffer->unk08)
        return p + off - 0x968;
    return (char*)buffer + off - 0x948;
}
