// name: SmallBufferArray_GetBack  // src: GUESS (confidence: medium) (returns element at count-1 with stride 0x5A8, switching between heap data and inline buffer)
// Returns pointer to the back element (stride 0x5A8) of a small-buffer container.
#include <stdint.h>

namespace {
// Struct_141404450_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141404450_a1 {
    unsigned long long buffer;           // 00  src: GUESS (medium)
    unsigned long long inlineMarker;           // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141404450_a1) == 0x20, "Struct_141404450_a1 layout");
}

extern "C" char* sub_141404450(Struct_141404450_a1* buffer /* src: GUESS (medium) */) {
    char* data = (char*)buffer->buffer;
    uint64_t off = buffer->count * 0x5A8ULL;
    if (data != (char*)buffer->inlineMarker)
        return data + off - 0x5A8;
    return (char*)buffer + off - 0x588;
}
