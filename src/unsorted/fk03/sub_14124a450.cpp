// name: BSTSmallArray::GetAt  // src: GUESS (confidence: medium) (small-buffer check on the int at offset 0 selects inline or heap base, then indexes by 0xA8 stride)
// sub_14124a450: small-buffer array element accessor (0xA8-byte elements, inline if *(int*)this < 0)
#include <stdint.h>

namespace {
// Struct_14124a450_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14124a450_base_el {
    unsigned char unk00[0xA8];  // 00
};
}

namespace {
// Struct_14124a450_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124a450_self {
    int capacityAndFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char entries[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14124a450_self) == 0x10, "Struct_14124a450_self layout");
}

extern "C" void* sub_14124a450(Struct_14124a450_self* self, unsigned int index) {
    char* base = (char*)&self->entries;
    if (self->capacityAndFlags >= 0)
        base = *(char**)base;
    return (char*)&((Struct_14124a450_base_el*)base)[index];
}
