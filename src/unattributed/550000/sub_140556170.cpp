// name: RagdollSystemUtils::EaseInRagdollConstraints::operator  // src: COMMUNITY (CrashLogger; the code agrees: visitor calls EaseInConstraintsImpl on each ragdoll driver)
// sub_140556170: if (*a2) { (*a2)->vfunc_0x58(*(float*)a1); a1[4] = 1; } return 1;
#include "types/BSIRagdollDriver.h"

namespace {
// Struct_140556170_objRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140556170_objRef {
    void* ragdollDriver;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140556170_objRef) == 0x8, "Struct_140556170_objRef layout");
}

namespace {
// Struct_140556170_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140556170_self {
    float easeDuration;                        // 00  src: GUESS (low)
    char isHandled;                         // 04  src: GUESS (medium)
    unsigned char _pad_5[0x3];
};
static_assert(sizeof(Struct_140556170_self) == 0x8, "Struct_140556170_self layout");
}
extern "C" int sub_140556170(Struct_140556170_self* self /* src: GUESS (medium) */, Struct_140556170_objRef* objRef /* src: GUESS (medium) */) {
    BSIRagdollDriver* obj = (BSIRagdollDriver*)objRef->ragdollDriver;  // src: GUESS (medium)
    if (obj) {
        // Push the float value to the target object's slot 0x58, then mark self as dirty.
        obj->EaseInConstraintsImpl(self->easeDuration);
        self->isHandled = 1;
    }
    return 1;
}
