// name: SmallBufferArray_GetBack  // src: GUESS (confidence: medium) (returns element at count-1 with stride 0x5A8, switching between heap data and inline buffer)
// Returns pointer to the back element (stride 0x5A8) of a small-buffer container.
#include <stdint.h>

namespace {
// Struct_141404450_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141404450_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_141404450_a1) == 0x20, "Struct_141404450_a1 layout");
}

extern "C" char* sub_141404450(Struct_141404450_a1* buffer /* src: GUESS (medium) */) {
    char* data = (char*)buffer->unk00;
    uint64_t off = buffer->unk18 * 0x5A8ULL;
    if (data != (char*)buffer->unk08)
        return data + off - 0x5A8;
    return (char*)buffer + off - 0x588;
}
