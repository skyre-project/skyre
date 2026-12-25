// name: BSStreamParser<wchar_t>::~BSStreamParser<wchar_t>  // src: FO4_PDB (BSStreamParser<wchar_t>::~BSStreamParser<wchar_t>, exact hash of the masked bytes, unique on both sides)
// sub_141172080: if (self->+0x208) call its vfunc[0](obj, 1); then self->+0x208 = 0.
#include "polymorphic_object.h"

namespace {
// Struct_141172080_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141172080_self {
    unsigned char _pad_0[0x208];
    void* data;  // 208  // src: FO4_PDB (confidence: medium) (BSStreamParser<wchar_t>::pData)
};
static_assert(sizeof(Struct_141172080_self) == 0x210, "Struct_141172080_self layout");
}
extern "C" void sub_141172080(Struct_141172080_self* self) {
    char* child = (char*)self->data;  // src: GUESS (low)
    if (child) {
        // vfunc slot 0 is called with 1, presumably a release/destroy flag
        ((PolymorphicObject*)child)->DeletingDtor(1);
    }
    self->data = 0;
}
