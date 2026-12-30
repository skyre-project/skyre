// name: BSTSmallArray::GetBack  // src: GUESS (confidence: medium) (computes last element at size*0x2F0 stride, branching between heap data and inline buffer at a1+0x20)
// sub_14143ea00: returns pointer to back element (stride 0x2F0) of inline/heap array
#include <stdint.h>

namespace {
// Struct_14143ea00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14143ea00_a1 {
    unsigned long long buffer;           // 00  src: GUESS (medium)
    unsigned long long inlineMarker;           // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14143ea00_a1) == 0x20, "Struct_14143ea00_a1 layout");
}

extern "C" char* sub_14143ea00(Struct_14143ea00_a1* buffer /* src: GUESS (medium) */) {
    uint64_t data = buffer->buffer;
    size_t offset = buffer->count * 0x2F0;
    if (data != buffer->inlineMarker)
        return (char*)data + offset - 0x2F0;
    return (char*)buffer + offset - 0x2D0;
}
