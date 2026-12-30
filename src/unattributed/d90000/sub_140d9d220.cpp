// name: GFxEditTextCharacter::SetStateChangeFlags  // src: SCALEFORM_SDK (slot of a matched vtable 0.547; declared void GFxEditTextCharacter::SetStateChangeFlags(unsigned char))
// sub_140d9d220: set mode bits 16-17 from a2 and flag 0x4000 at +0x160, then tail-call sub_140d8be70(this, this->vfunc_a8())
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d9d220_self: a record only this function uses, as far as it is known; src: SHAPE (the class is GFxEditTextCharacter, field names from there)
struct Struct_140d9d220_self {
    unsigned char _pad_0[0xE8];
    unsigned int modeFlags;  // E8  src: GUESS (medium)
    unsigned char _pad_EC[0x74];
    unsigned short textFieldFlags;  // 160  src: GUESS (medium)
    unsigned char _pad_162[0x2];
};
static_assert(sizeof(Struct_140d9d220_self) == 0x164, "Struct_140d9d220_self layout");
}
extern "C" char GFxASCharacter_ModifyOptimizedPlayListLocal(void* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */);  // 140d8be70

extern "C" char sub_140d9d220(Struct_140d9d220_self* self /* src: GUESS (high) */, char mode /* src: GUESS (medium) */) {
    // bits 16-17 of the flags word at +0xe8 hold the 2-bit mode
    self->modeFlags &= 0xFFFCFFFFu;
    self->modeFlags |= ((unsigned)(unsigned char)mode & 3u) << 0x10;
    self->textFieldFlags |= 0x4000;
    GFxMovieRoot* other = (GFxMovieRoot*)(*(void* (**)(void*))(*(char**)self + 0xa8))(self);  // src: GUESS (low)
    return GFxASCharacter_ModifyOptimizedPlayListLocal(self, other);
}
