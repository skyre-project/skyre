// name: ElementArray_Clear  // src: GUESS (confidence: low) (loops destructing 0x40-stride elements, zeroes count at +0x10, then tail-calls a cleanup routine)
#include "bst_array_clear_dtor.h"

extern "C" void BSPathingLocation_dtor_b6ab0(void* item);  // 1411b6ab0

extern "C" void sub_14079a100(bst_destroy::HeapArray<bst_destroy::Item<0x40, BSPathingLocation_dtor_b6ab0>>* array) noexcept {
    array->~HeapArray();
}
