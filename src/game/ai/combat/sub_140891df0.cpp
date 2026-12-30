// name: CombatData::ReleaseReferences  // src: GUESS (confidence: low) (tears down member at +0x28, then drops two refcounted objects at +8 and +0 with last-ref destroy)
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140891df0_otherRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140891df0_otherRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140891df0_otherRef) == 0x10, "Struct_140891df0_otherRef layout");
}

namespace {
// Struct_140891df0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140891df0_self {
    void* otherRef;                        // 00  src: GUESS (low)
    void* unk08;                        // 08
    unsigned char _pad_10[0x18];
    unsigned char goalPolicy[0x1];  // 28 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_140891df0_self) == 0x30, "Struct_140891df0_self layout");
}
// Calls sub_140891cd0 on this+0x28, then releases the refcounted objects at this+8 and this+0.
extern "C" void CombatPathingGoalPolicyFindAttackLocation_dtor(void* p);  // 140891cd0

extern "C" void sub_140891df0(Struct_140891df0_self* self /* src: GUESS (high) */) {
    CombatPathingGoalPolicyFindAttackLocation_dtor(&self->goalPolicy);
    NiRefObject* refObj = (NiRefObject*)self->unk08;  // src: GUESS (medium)
    if (refObj) {
        long prevCount = _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1);  // src: GUESS (high)
        if (prevCount == 1)
            refObj->DeleteThis();  // last reference: destroy via slot 1
    }
    Struct_140891df0_otherRef* otherRef = (Struct_140891df0_otherRef*)self->otherRef;  // src: GUESS (medium)
    if (otherRef) {
        long prevCount = _InterlockedExchangeAdd((volatile long*)&otherRef->refCount, -1);  // src: GUESS (high)
        if (prevCount == 1)
            ((PolymorphicObject*)otherRef)->DeletingDtor(1);  // last reference: destroy via slot 0
    }
}
