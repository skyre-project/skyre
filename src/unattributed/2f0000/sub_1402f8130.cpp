// name: ReleaseRefAndReset  // src: GUESS (confidence: low) (releases refcounted +0x18 holder, clears +0x0 slot, then tail-calls a base cleanup on this)
#include <intrin.h>
// sub_1402f8130: release refcounted holder at +0x18, optional sub-release on +0x0, then tail-call f30(this).
#include <windows.h>
#include "types/NiRefObject.h"

namespace {
// Struct_1402f8130_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f8130_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* heldRef;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f8130_self) == 0x20, "Struct_1402f8130_self layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_1402f8130(Struct_1402f8130_self* self /* src: GUESS (high) */) {
    NiRefObject* refObj = (NiRefObject*)self->heldRef;  // src: GUESS (medium) refcounted holder at +0x18
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        refObj->DeleteThis();
    if (self->entries) {
        BSTArrayHeapAllocator_Deallocate(self);
        self->count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->count);
    return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(self);
}
