// name: GFxCharacter::IsVerboseActionErrors  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.762; declared bool GFxCharacter::IsVerboseActionErrors(void)const)
// Returns true when bit 0x40 of the dword at (vfunc_a8(this-0x18) + 0x25E0) is clear.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
#include "types/GFxCharacter.h"

namespace {
// Struct_140d36140_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d36140_p {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d36140_p) == 0x25E8, "Struct_140d36140_p layout");
}
extern "C" unsigned int sub_140d36140(GFxCharacter* character /* src: GUESS (high) */) {
    char* self = (char*)character - 0x18;
    Struct_140d36140_p* p = (Struct_140d36140_p*)(*(char* (**)(void*))(*(char**)self + 0xA8))(self);
    return (unsigned int)(bool)(((p->flags) & 0x40) == 0);
}
