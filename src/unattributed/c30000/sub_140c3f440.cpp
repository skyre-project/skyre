// name: DestroyMemberAndChainBase  // src: GUESS (confidence: low) (passes self+8 to one helper, then tail-jumps to another with self; looks like member teardown plus b)
// sub_140c3f440: calls sub_140bd91d0(self+8), then tail-jumps to sub_140eb1100(self).
#include "types/_nested.h"

namespace {
// Struct_140c3f440_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c3f440_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c3f440_self) == 0x10, "Struct_140c3f440_self layout");
}
extern "C" void TwoScrapArrays0x40_dtor(char* self);  // 140bd91d0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_140c3f440(Struct_140c3f440_self* self /* src: GUESS (medium) */) {
    TwoScrapArrays0x40_dtor((char*)&self->unk08);
    BSFixedString_Release(self);
}
