// name: BSTSmallArray::GetBack  // src: GUESS (confidence: medium) (computes last element at size*0x2F0 stride, branching between heap data and inline buffer at a1+0x20)
// sub_14143ea00: returns pointer to back element (stride 0x2F0) of inline/heap array
#include <stdint.h>

namespace {
// Struct_14143ea00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14143ea00_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_14143ea00_a1) == 0x20, "Struct_14143ea00_a1 layout");
}

extern "C" char* sub_14143ea00(Struct_14143ea00_a1* buffer /* src: GUESS (medium) */) {
    uint64_t data = buffer->unk00;
    size_t offset = buffer->unk18 * 0x2F0;
    if (data != buffer->unk08)
        return (char*)data + offset - 0x2F0;
    return (char*)buffer + offset - 0x2D0;
}
