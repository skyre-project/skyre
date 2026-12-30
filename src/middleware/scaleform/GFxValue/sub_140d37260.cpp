// name: GFxCharacter::SetDirtyFlag  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.917; declared void GFxCharacter::SetDirtyFlag(void))
// sub_140d37260: call vfunc[0xA8] on this, set flag 0x400 at result+0x25E0, return result.
#include "types/GFxCharacter.h"

namespace {
// Struct_140d37260_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d37260_result {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d37260_result) == 0x25E4, "Struct_140d37260_result layout");
}
extern "C" void* sub_140d37260(GFxCharacter* character /* src: GUESS (high) */) {
    Struct_140d37260_result* result = (Struct_140d37260_result*)((void* (*)(GFxCharacter*))character->vtbl->Unk_15)(character);
    result->flags |= 0x400u;
    return result;
}
