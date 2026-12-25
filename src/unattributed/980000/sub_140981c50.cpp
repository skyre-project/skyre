// name: BSTArray_ReleaseBuffer  // src: GUESS (confidence: low) (frees buffer only if data non-null, zeroes size, then runs cleanup on +0x10 and tail-calls)
// sub_140981c50: conditional release of holder at a1, reset field +0x10, then tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// Releases the array's buffer only when it is non-null, then clears its size.
extern "C" void sub_140981c50(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        if (holder->data) {
            // BSTArrayBase::FreeBuffer
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)holder + 0x10);
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(holder);
}
