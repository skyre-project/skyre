// name: BGSLocation::Reset  // src: GUESS (confidence: low) (frees a BSTArray buffer, zeroes its size, runs a cleanup hook on +0x10, then tail-calls a base routi)
// sub_14029c790: if *(void**)a1 is set, release it via sub_140ce0ed0, zero the dword at a1+0x10, then run sub_140ce0ca0 on a1+0x10; tail-calls sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// Releases the array's buffer (if any), then runs the follow-up hook on the member at +0x10.
extern "C" long long sub_14029c790(clib::BSTArray<void>* arr /* src: GUESS (low) */) {
    try {
        if (arr->data) {
            BSTArrayHeapAllocator_Deallocate(arr);
            arr->size = 0;
            BSTArrayBase_dtor_e0ca0(&arr->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&arr->size);
        }
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(arr);
    } catch (...) {
        throw;
    }
}
