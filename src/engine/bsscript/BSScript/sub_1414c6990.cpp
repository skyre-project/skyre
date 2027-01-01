// name: BSScript::Internal::DestroyEntryArray  // src: GUESS (confidence: low) (loops 16-byte entries releasing each, then frees holder and count; destructor-like shape)
#include "bst_array_clear_dtor.h"

extern "C" void BSScript_Object_ReleaseHeld(void* item);  // 140383b70

extern "C" void sub_1414c6990(bst_destroy::HeapArray<bst_destroy::Item<0x10, BSScript_Object_ReleaseHeld>>* array) noexcept {
    array->~HeapArray();
}
