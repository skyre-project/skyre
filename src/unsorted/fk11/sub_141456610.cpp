// name: SBOArray_GetBack  // src: GUESS (confidence: medium) (returns last element index count-1, stride 0x298 from heap or inline SBO buffer)
// sub_141456610: returns pointer to back element (size 0x298) of SBO array
#include <stdint.h>

namespace {
// Struct_141456610_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141456610_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_141456610_a1) == 0x20, "Struct_141456610_a1 layout");
}

extern "C" void* sub_141456610(Struct_141456610_a1* buffer /* src: GUESS (medium) */) {
    uint64_t p = buffer->unk00;
    uint64_t off = buffer->unk18 * 0x298;
    if (p != buffer->unk08)
        return (char*)p + off - 0x298;
    return (char*)buffer + off - 0x278;
}
