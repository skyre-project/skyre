// name: ReleaseArrayElementsAndClear  // src: GUESS (confidence: low) (loops over array releasing each element via 383b70, frees storage via ed0, zeroes count)
#include "bst_array_clear_dtor.h"

extern "C" void BSScript_Object_ReleaseHeld(void* item);  // 140383b70

extern "C" void sub_1414c6c10(bst_destroy::HeapArray<bst_destroy::Item<0x8, BSScript_Object_ReleaseHeld>>* array) noexcept {
    array->~HeapArray();
}
