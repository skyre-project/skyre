// hkpDeferredConstraintOwner: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpDeferredConstraintOwner.h
#include "types/hkpDeferredConstraintOwner.h"
#include "types/hkConstraintInternal.h"
#include "types/hkpConstraintInstance.h"
#include <stdint.h>
namespace {
// Struct_14110c450_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110c450_a1 {
    unsigned char _pad_0[0x30];
    unsigned int callbackRequest;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14110c450_a1) == 0x38, "Struct_14110c450_a1 layout");
}

// sub_14110c450  name: hkpDeferredConstraintOwner::addCallbackRequest  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x5 of hkpConstraintOwner; Havok's name for it; CommonLib: AddCallbackRequest)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14110c450: sets flag bits on child (+0x60)->(+0x22) if non-null, else on self (+0x30)
void hkpDeferredConstraintOwner::addCallbackRequest_14110c450(hkpConstraintInstance* constraint /* src: LE_MAP */, uint32_t flagBits /* src: GUESS (medium) */) {
    SKD_FN(14110c450);
    Struct_14110c450_a1* self = (Struct_14110c450_a1*)this;
    hkConstraintInternal* v = constraint->internal;
    if (v)
        v->callbackRequest |= (uint8_t)flagBits;
    else
        self->callbackRequest |= flagBits;
}
