// name: GetTriangleCount  // src: GUESS (confidence: low) (returns index count divided by 3 when flag at +0x10 equals 1; owning class unclear)
// sub_140cc94a0: returns index count (+0x20, or +0x30 if zero) divided by 3 when byte at +0x10 == 1
#include <stdint.h>

namespace {
// Struct_140cc94a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc94a0_self {
    unsigned char _pad_0[0x10];
    char primitiveType;  // 10  src: GUESS (low)
    unsigned char _pad_11[0xF];
    int indexCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0xC];
    int fallbackIndexCount;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140cc94a0_self) == 0x38, "Struct_140cc94a0_self layout");
}

extern "C" int sub_140cc94a0(const Struct_140cc94a0_self* self) {
    int count = (const int)self->indexCount;
    if (!count)
        count = (const int)self->fallbackIndexCount;
    if ((const char)self->primitiveType != 1)
        return 0;
    return count / 3;
}
