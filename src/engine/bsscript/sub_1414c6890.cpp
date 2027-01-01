// name: BSScript::ScrapArray::Clear  // src: GUESS (confidence: low) (loops over 0x18-stride entries releasing each, then zeroes the count and frees the array)
#include "bst_scrap_array_clear_dtor.h"

extern "C" void BSScript_Internal_FunctionMessage_dtor(void* item) throw(...);  // 1414c7950

extern "C" void sub_1414c6890(bst_destroy::ScrapArray<bst_destroy::ScrapItem<0x18, BSScript_Internal_FunctionMessage_dtor>>* array) noexcept {
    array->~ScrapArray();
}
