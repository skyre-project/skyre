// name: BSTArrayWithSubobject_Dtor  // src: GUESS (confidence: low) (releases array at +0, clears it, tears down sub-object at +0x10, then finalizes self; looks like a d)
// sub_1401af820: if holder at +0 is set, release it and zero +0x10; then finalize via sub_140ce0f30.
#include "types/_nested.h"
#include <windows.h>
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void sub_1401af820(clib::BSTArray<void>* self /* src: GUESS (high) */) {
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
    return BSTArrayHeapAllocator_dtor(self);
}
