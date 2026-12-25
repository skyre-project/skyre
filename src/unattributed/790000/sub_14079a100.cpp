// name: ElementArray_Clear  // src: GUESS (confidence: low) (loops destructing 0x40-stride elements, zeroes count at +0x10, then tail-calls a cleanup routine)
// sub_14079a100: release a 0x40-stride element array at a1[0] (count at a1+0x10), reset count, then tail-call sub_140ce0f30.
#include "types/_nested.h"
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_14079a100(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        char* elem = (char*)arr->data;  // src: GUESS (medium) first element of the array
        unsigned* count = &arr->size;  // src: GUESS (medium) element count slot
        if (elem) {
            unsigned remaining = *count;  // src: GUESS (high) loop counter copied from count
            if (remaining) {
                do {
                    BSPathingLocation_dtor_b6ab0(elem);
                    elem += 0x40;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(arr);
            *count = 0;
        }
        BSTArrayBase_dtor_e0ca0(count);
        return BSTArrayHeapAllocator_dtor();
    } catch (...) {
        throw;
    }
}
