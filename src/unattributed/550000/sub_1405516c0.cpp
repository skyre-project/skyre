// name: BSTTuple<BSFixedString,BGSSynchronizedAnimationManager::SceneEventData>::~BSTTuple<BSFixedString,BGSSynchronizedAnimationManager::SceneEventData>  // src: FO4_PDB (order: between 140550b60 and 140551850; same size, bytes alike, no other candidate close; FO4 size 31, here 31)
// Thunk: calls sub_140eb1100(self+0x20), then tail-calls sub_140bdc810(self).
#include "types/_nested.h"

namespace {
// Struct_1405516c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405516c0_self {
    unsigned char _pad_0[0x20];
    unsigned char name[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405516c0_self) == 0x28, "Struct_1405516c0_self layout");
}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSAnimGraphVisit_BShkbVisitor_dtor(void* self);  // 140bdc810

extern "C" void sub_1405516c0(Struct_1405516c0_self* self) {
    BSFixedString_Release(&self->name);
    BSAnimGraphVisit_BShkbVisitor_dtor(self);
}
