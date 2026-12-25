// name: std::vector::_Buy  // src: GUESS (confidence: high) (clears the three pointers, checks the count and allocates room for it)
// Starts an empty vector with room for `capacity` bytes. Returns whether it has a block.
#include "bnet_vector.h"

struct Item {
    char value;
};

extern "C" void std_vector_Xlen_f0e40(void* self);  // 1412f0e40: throws std::length_error("vector<T> too long")

extern "C" bool sub_1414598e0(bnet::Vector<Item>* self, size_t capacity) {
    return bnet::Buy(self, capacity, std_vector_Xlen_f0e40);
}
