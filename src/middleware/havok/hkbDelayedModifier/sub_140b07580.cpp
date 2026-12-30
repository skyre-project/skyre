// name: hkbDelayedModifier::Activate  // src: COMMONLIB (vtable slot 0x4 of hkbDelayedModifier, declared by hkbDelayedModifier (CommonLib))
// sub_140b07580: zero this+0x60, call sub_140b07770(this), store its byte result at this+0x64.
#include "types/hkbDelayedModifier.h"

namespace {
// Struct_140b07580_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b07580_a1 {
    unsigned char _pad_0[0x60];
    unsigned int unk60;                 // 60
    unsigned char unk64;                // 64
    unsigned char _pad_65[0x3];
};
static_assert(sizeof(Struct_140b07580_a1) == 0x68, "Struct_140b07580_a1 layout");
}
extern "C" unsigned char hkbDelayedModifier_isChildActive(void* self);  // 140b07770

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char sub_140b07580(hkbDelayedModifier* self) {
    hkbDelayedModifier* delayed = self;
    *(unsigned int*)&delayed->secondsElapsed = 0;
    unsigned char result = hkbDelayedModifier_isChildActive(self);
    *(unsigned char*)&delayed->isActive = result;
    return result;
}
