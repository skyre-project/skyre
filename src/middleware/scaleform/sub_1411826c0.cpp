// name: GFxDrawTextManager::GetStateBagImpl  // src: GUESS (confidence: medium) (the state bag inside the manager's implementation, or null)
// sub_1411826c0 -- virtual slot: the payload (+0x10) of the object that the holder at +8 points to, or null.
// Not in the Ghidra function list (reached only through a vtable); reconstructed from the retail bytes.
#include "types/GFxDrawTextManager__GFxStateBag.h"

namespace {
// Struct_1411826c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411826c0_p {
    unsigned char _pad_0[0x10];
    unsigned char stateBag[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411826c0_p) == 0x18, "Struct_1411826c0_p layout");
}
extern "C" char* sub_1411826c0(GFxDrawTextManager__GFxStateBag* self) {
    Struct_1411826c0_p* p = (Struct_1411826c0_p*)*(char**)self->unk08;
    return p ? (char*)&p->stateBag : nullptr;
}
