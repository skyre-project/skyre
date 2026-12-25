// name: IsSubobjectFlag471Set  // src: GUESS (confidence: low) (loads pointer at +0x10, returns byte at +0x471 or false if null)
// sub_1406f7280: returns the byte flag at +0x471 of the pointer at +0x10, or 0 if null.
#include <stdint.h>

namespace {
// Struct_1406f7280_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f7280_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1406f7280_self) == 0x18, "Struct_1406f7280_self layout");
}

extern "C" bool sub_1406f7280(Struct_1406f7280_self* self) {
    char* p = (char*)self->unk10;
    if (p)
        return (unsigned char)p[0x471];
    return false;
}
