// name: fk07_GetUInt16OrDefault  // src: GUESS (confidence: low) (returns the uint16 at offset 0 when index+1 matches the field at +0x10, else sentinel 0x3C0)
// sub_140b621e0: returns *(uint16_t*)this if idx + 1 == *(int*)(this + 0x10), else 0x3C0.
#include <stdint.h>

namespace {
// Struct_140b621e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b621e0_a1 {
    unsigned short unk00;  // 00
    unsigned char _pad_2[0xE];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140b621e0_a1) == 0x18, "Struct_140b621e0_a1 layout");
}

extern "C" uint32_t sub_140b621e0(const Struct_140b621e0_a1* object /* src: GUESS (low) */, int32_t index /* src: GUESS (low) */) {
    if (index + 1 == (const int32_t)object->count)
        return (const uint16_t)object->unk00;
    return 0x3C0;
}
