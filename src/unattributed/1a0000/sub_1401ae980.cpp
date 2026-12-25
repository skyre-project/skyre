// name: BSTArray::Destroy  // src: GUESS (confidence: low) (frees data at +0 if present, zeros count, cleans subobject at +0x10, then tail-calls a finalizer)
// sub_1401ae980: conditional cleanup on a1 (holder at +0), zero dword at +0x10, then tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
// sub_140ce0ed0 = BSTArrayBase::FreeBuffer (known name, comment only)
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

extern "C" long long sub_1401ae980(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    typedef void (*FV)(void*);
    typedef long long (*F1)(void*);
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
    } catch (...) {
        throw;
    }
    return reinterpret_cast<F1>(BSTArrayHeapAllocator_dtor)(self);
}
