// name: BSTSmallArray::Back  // src: GUESS (confidence: medium) (returns last 0x380-byte element; handles inline small-buffer versus heap data pointer)
// sub_14144c7a0: returns pointer to the last 0x380-byte element of a small-buffer array
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_14144c7a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144c7a0_a1 {
    unsigned long long buffer;           // 00  src: GUESS (medium)
    unsigned long long inlineMarker;           // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14144c7a0_a1) == 0x20, "Struct_14144c7a0_a1 layout");
}

extern "C" char* sub_14144c7a0(Struct_14144c7a0_a1* buffer /* src: GUESS (medium) */) {
    char* data = (char*)buffer->buffer;
    ptrdiff_t offset = buffer->count * 0x380;
    if (data != (char*)buffer->inlineMarker)
        return data + (offset - 0x380);
    return (char*)buffer + (offset - 0x360);
}
