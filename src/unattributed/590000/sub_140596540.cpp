// name: CleanupSubobjectAndBase  // src: GUESS (confidence: low) (clears member at self+0x28, then tail-calls a second routine on self; owner class unknown)
// sub_140596540: calls sub_140eb1100(self+0x28), then tail-jumps to sub_14125ad10(self).
#include "types/_nested.h"

namespace {
// Struct_140596540_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140596540_self {
    unsigned char _pad_0[0x28];
    unsigned char name[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140596540_self) == 0x30, "Struct_140596540_self layout");
}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" void sub_140596540(Struct_140596540_self* self /* src: GUESS (high) */) {
    BSFixedString_Release(&self->name);
    BSPlatform_ContentId_dtor(self);
}
