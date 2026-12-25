// name: BSSystemMonitor::Shutdown  // src: GUESS (confidence: low) (frees array data if present, zeroes size, tears down a1+0x10 member, then tail-calls a base cleanup)
// Conditionally releases the holder at a1 (+0x10 cleared), then calls sub_140ce0ca0 on a1+0x10 and tail-calls sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1415964e0(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        return BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
