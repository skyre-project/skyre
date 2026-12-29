// name: hkpShapeCollection::getContainer  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x4 of hkpShape; Havok's name for it; CommonLib: GetContainer)
// sub_140b498e0 — base/member pointer offset adjustment (+0x20 if non-null)
#include <stdint.h>

namespace {
// Struct_140b498e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b498e0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b498e0_a1) == 0x28, "Struct_140b498e0_a1 layout");
}

extern "C" void* sub_140b498e0(Struct_140b498e0_a1* holder /* src: GUESS (high) */) {
    if (holder)
        return &holder->unk20;
    return nullptr;
}
