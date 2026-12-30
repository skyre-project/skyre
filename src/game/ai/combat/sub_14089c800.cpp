// name: CombatController::~CombatController  // src: GUESS (confidence: low) (releases refcounted members at +0x38, +0x28, +0x0 and calls a sub-object cleanup; destructor shape, )
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_14089c800_ownedPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089c800_ownedPtr {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14089c800_ownedPtr) == 0x10, "Struct_14089c800_ownedPtr layout");
}

namespace {
// Struct_14089c800_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14089c800_self {
    long long ownedPtr;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x20];
    long long refB;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    long long refA;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14089c800_self) == 0x40, "Struct_14089c800_self layout");
}
// Destroys member sub-objects at +0x40, +0x38, +0x28, +0x0 with refcount release (XADD/dispose).
extern "C" void CombatPathingSearchPolicyFlank_dtor(void* p);  // 14089c980

extern "C" void sub_14089c800(Struct_14089c800_self* self /* src: GUESS (low) */) {
    CombatPathingSearchPolicyFlank_dtor((long long*)self + 8);
    NiRefObject* refA = (NiRefObject*)self->refA;  // src: GUESS (medium) member at +0x38, refcounted
    if (refA) {
        if (_InterlockedExchangeAdd((volatile long*)&refA->_refCount, -1) == 1)
            refA->DeleteThis();
    }
    NiRefObject* refB = (NiRefObject*)self->refB;  // src: GUESS (medium) member at +0x28, refcounted
    if (refB) {
        if (_InterlockedExchangeAdd((volatile long*)&refB->_refCount, -1) == 1)
            refB->DeleteThis();
    }
    Struct_14089c800_ownedPtr* ownedPtr = (Struct_14089c800_ownedPtr*)self->ownedPtr;  // src: GUESS (medium) member at +0x0, deleting-dtor released
    if (ownedPtr) {
        if (_InterlockedExchangeAdd((volatile long*)&ownedPtr->refCount, -1) == 1)
            ((PolymorphicObject*)ownedPtr)->DeletingDtor(1);
    }
}
