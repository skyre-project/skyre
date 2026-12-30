// name: SBOArray_GetBack  // src: GUESS (confidence: medium) (returns last element index count-1, stride 0x298 from heap or inline SBO buffer)
// sub_141456610: returns pointer to back element (size 0x298) of SBO array
#include <stdint.h>

namespace {
// Struct_141456610_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141456610_a1 {
    unsigned long long buffer;           // 00  src: GUESS (medium)
    unsigned long long inlineMarker;           // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141456610_a1) == 0x20, "Struct_141456610_a1 layout");
}

extern "C" void* sub_141456610(Struct_141456610_a1* buffer /* src: GUESS (medium) */) {
    uint64_t p = buffer->buffer;
    uint64_t off = buffer->count * 0x298;
    if (p != buffer->inlineMarker)
        return (char*)p + off - 0x298;
    return (char*)buffer + off - 0x278;
}
