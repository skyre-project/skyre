// name: SmallArrayStride0x968::GetBack  // src: GUESS (confidence: low) (returns last element of a 0x968-stride array, switching to inline small-buffer storage when begin eq)
// sub_141412270: returns pointer to back element (stride 0x968) of small-buffer array
#include <stdint.h>

namespace {
// Struct_141412270_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141412270_a1 {
    void* buffer;                        // 00  src: GUESS (medium)
    void* inlineMarker;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141412270_a1) == 0x20, "Struct_141412270_a1 layout");
}

extern "C" char* sub_141412270(Struct_141412270_a1* buffer /* src: GUESS (medium) */) {
    char* p = (char*)buffer->buffer;
    intptr_t off = (intptr_t)buffer->count * 0x968;
    if (p != (char*)buffer->inlineMarker)
        return p + off - 0x968;
    return (char*)buffer + off - 0x948;
}
