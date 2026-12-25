// name: hkaRagdollInstance::GetFirstRigidBodyUserData  // src: GUESS (confidence: low) (loads first rigidBodies element, returns its +0x10 field; null-checked, callers are animation-graph )
// sub_140bdc7a0: dereferences *(p + 0x10) and returns its +0x10 field if non-null.
#include "types/hkaRagdollInstance.h"
#include <stdint.h>

namespace {
// Struct_140bdc7a0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdc7a0_p {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140bdc7a0_p) == 0x18, "Struct_140bdc7a0_p layout");
}

extern "C" void* sub_140bdc7a0(hkaRagdollInstance* self) {
    Struct_140bdc7a0_p* p = (Struct_140bdc7a0_p*)*(void**)self->rigidBodies.data;
    if (p)
        return p->unk10;
    return nullptr;
}
