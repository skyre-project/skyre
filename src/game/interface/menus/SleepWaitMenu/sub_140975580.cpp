// name: SleepWaitMenu_ReleaseArrayAndLock  // src: GUESS (confidence: low) (frees the array at +0 if populated, zeroes its size, calls two cleanup helpers on sub-objects, then )
// Frees the array buffer if one is present, zeroes its size, then runs cleanup on the +0x10 sub-object and the array itself.
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140975580(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        if (array->data) {
            BSTArrayHeapAllocator_Deallocate(array);
            array->size = 0;
            BSTArrayBase_dtor_e0ca0(&array->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&array->size);
        }
        return BSTArrayHeapAllocator_dtor(array);
    } catch (...) {
        throw;
    }
}
