// name: ReleaseListData  // src: GUESS (confidence: low) (conditionally releases holder at list head, zeroes count at +0x10, then runs two cleanup calls)
// sub_14091c560: conditional release of a1's holder, reset dword at +0x10, then two cleanup calls.
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14091c560(clib::BSTArray<void>* list /* src: GUESS (medium) */) noexcept {
    try {
        void* slot;  // src: GUESS (low) address of the dword at +0x10
        if (list->data) {
            BSTArrayHeapAllocator_Deallocate(list);
            slot = (char*)list + 0x10;
            *(int*)slot = 0;  // reset the counter after the holder is released
        } else {
            slot = (char*)list + 0x10;
        }
        BSTArrayBase_dtor_e0ca0(slot);
        BSTArrayHeapAllocator_dtor(list);
    } catch (...) {
        throw;
    }
}
