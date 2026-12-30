// name: GFxMovieDefImpl::GetStateBagImpl  // src: SCALEFORM_SDK (slot 0 of GFxMovieDefImpl's vtable 141a2df50 in the GFx 3.3.94 library)
// sub_140d811e0 -- vtbl_141a2df50 slot 0: the payload (+0x10) of the object held at +8, or null when there is none.
// Not in the Ghidra function list (reached only through the vtable; gen_data emitted a null slot); from the bytes.
#include "types/GFxMovieDefImpl__GFxStateBag.h"

namespace {
// Struct_140d811e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d811e0_p {
    unsigned char _pad_0[0x10];
    unsigned char stateBag[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d811e0_p) == 0x18, "Struct_140d811e0_p layout");
}
extern "C" char* sub_140d811e0(GFxMovieDefImpl__GFxStateBag* self) {
    Struct_140d811e0_p* p = (Struct_140d811e0_p*)self->unk08;
    return p ? (char*)&p->stateBag : nullptr;
}
