// name: BSTArray::SetSize  // src: LE_MAP (confidence: medium: ?SetSize@?$BSTArray@, what the function does)
#include "bst_array.h"

extern "C" bool sub_140816e80(bst_array::HeapArray<bst_array::Item<32>>* array, unsigned int count) throw(...) {
    return array->SetSize(count);
}
