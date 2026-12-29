// name: GetActiveTintingTextureArray  // src: GUESS (confidence: medium) (returns the alternate tint array at 18 if set, else the own one; feeds GenerateFaceTintTexture)
// sub_14073f650: return the pointer at +0x18, or self if that is null
#include "types/Struct_1403be3c0.h"

namespace {
// Struct_14073f650_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14073f650_self {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_14073f650_self) == 0x20, "Struct_14073f650_self layout");
}
extern "C" Struct_1403be3c0* sub_14073f650(Struct_14073f650_self* self) {
    char* inner = self->unk18;  // src: GUESS (low) (pointer stored at +0x18)
    return (Struct_1403be3c0*)(inner ? inner : (char*)self);
}
