// name: CombatGroup::ResetMemberArray  // src: GUESS (confidence: low) (frees BSTArray data, zeroes size, reinitialises +0x10 slot; called from CombatGroup constructor)
// sub_140822910: reset holder at +0x10 (if *a1 set, release via sub_140ce0ed0 first), then tail-call sub_140ce0f30.
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_140822910(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        if (arr->data) {
            BSTArrayHeapAllocator_Deallocate(arr);
            arr->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)arr + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)arr + 0x10);
        }
    } catch (...) {
        throw;
    }
    return BSTArrayHeapAllocator_dtor();
}
