// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the runtime's step that swaps a vector's storage, here with bnet's allocator; 2-byte items)
// Frees the vector's old storage and makes it use the new one.
#include "bnet_support.h"

extern "C" void sub_141342f10(bnet::Vector<short>* vector, short* items, size_t size, size_t capacity) {
    bnet::ReplaceStorage(vector, items, size, capacity);
}
