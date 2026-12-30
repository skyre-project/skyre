// name: GFxMovieRoot::GetStateBagImpl  // src: SCALEFORM_SDK (slot 0 of GFxMovieRoot's vtable 141a2b030 in the GFx 3.3.94 library)
// sub_140d48b70 -- payload (+0x10) of the object at +0x130, or null.
// retail runs it before the main menu. From the bytes.
#include "types/GFxMovieRoot__GFxStateBag.h"

namespace {
// Struct_140d48b70_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d48b70_p {
    unsigned char _pad_0[0x10];
    unsigned char stateBag[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d48b70_p) == 0x18, "Struct_140d48b70_p layout");
}
extern "C" char* sub_140d48b70(GFxMovieRoot__GFxStateBag* self) {
    Struct_140d48b70_p* p = (Struct_140d48b70_p*)self->unk130;
    return p ? (char*)&p->stateBag : nullptr;
}
