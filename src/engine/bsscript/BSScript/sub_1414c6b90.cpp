// name: BSTArray_ReleaseAndClear  // src: GUESS (confidence: low) (loops releasing pointer array at +0x8 using count at +0x18, frees storage, zeroes count, then tail-c)
#include "bst_scrap_array_clear_dtor.h"

extern "C" void BSScript_Object_ReleaseHeld(void* item) throw(...);  // 140383b70

extern "C" void sub_1414c6b90(bst_destroy::ScrapArray<bst_destroy::ScrapItem<0x8, BSScript_Object_ReleaseHeld>>* array) noexcept {
    array->~ScrapArray();
}
