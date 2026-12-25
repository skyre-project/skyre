// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the runtime's step that swaps a vector's storage, here with bnet's allocator)
// Frees the vector's old storage and makes it use the new one; the elements are 4 bytes each.
#include "bnet_support.h"

extern "C" void sub_1414027d0(bnet::Vector<int>* self, int* elements, size_t size, size_t capacity) {
    bnet::ReplaceStorage(self, elements, size, capacity);
}
