// name: BSScript::RefCountedArray::Destroy  // src: GUESS (confidence: low) (releases each element via RefCountedRelease, zeroes count, then tail-calls a free-like routine on se)
#include "bst_array_clear_dtor.h"

extern "C" void BSScript_RefCountedRelease(void* item);  // 1409c00e0

extern "C" void sub_1414c6b10(bst_destroy::HeapArray<bst_destroy::Item<0x8, BSScript_RefCountedRelease>>* array) noexcept {
    array->~HeapArray();
}
