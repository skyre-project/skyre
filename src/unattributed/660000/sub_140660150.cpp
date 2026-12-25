// name: ReleaseHolderResources  // src: GUESS (confidence: low) (releases *holder if set, zeroes +0x10 field, runs sub-object cleanup, tail-calls f30; rethrow-only E)
// sub_140660150: if (*a1) { ed0(a1); *(u32*)(a1+0x10)=0; } ca0(a1+0x10); tail f30(a1) -- EH frame via try/rethrow
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// Rethrowing catch-all: the try/catch only forwards exceptions unchanged.
extern "C" void sub_140660150(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        if (holder->data) {
            // Release the held buffer first, then clear the count field at +0x10.
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
            BSTArrayBase_dtor_e0ca0(&holder->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&holder->size);
        }
        BSTArrayHeapAllocator_dtor(holder);
    } catch (...) {
        throw;
    }
}
