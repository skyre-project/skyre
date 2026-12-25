// name: std::vector::_Buy  // src: GUESS (confidence: high) (starts an empty vector with room for a number of items)
// Starts a vector with room for a number of items; false if that number is 0.
#include "bnet_vector.h"

using Item = bnet::Item<0x2040>;

extern "C" void std_vector_Xlen_ea390(void* self);  // 1412ea390: throws "vector too long"

extern "C" bool sub_14137a170(bnet::Vector<Item>* self, size_t capacity) {
    return bnet::Buy(self, capacity, std_vector_Xlen_ea390);
}
