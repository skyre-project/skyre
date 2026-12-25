// name: BSStreamParser<char>::~BSStreamParser<char>  // src: FO4_PDB (BSStreamParser<char>::~BSStreamParser<char>, exact hash of the masked bytes, unique on both sides)
// sub_141172050: if (self->+0x108) call vtbl[0](obj,1); then self->+0x108 = 0
#include "polymorphic_object.h"

namespace {
// Struct_141172050_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141172050_self {
    unsigned char _pad_0[0x108];
    void* data;  // 108  // src: FO4_PDB (confidence: medium) (BSStreamParser<char>::pData)
};
static_assert(sizeof(Struct_141172050_self) == 0x110, "Struct_141172050_self layout");
}
extern "C" void sub_141172050(Struct_141172050_self* self) {
    char* held = (char*)self->data;  // src: GUESS (low) (member at +0x108 is an owned object pointer)
    if (held)
        ((PolymorphicObject*)held)->DeletingDtor(1);  // slot 0 of vtable, arg 1 (likely release/destroy)
    self->data = 0;
}
