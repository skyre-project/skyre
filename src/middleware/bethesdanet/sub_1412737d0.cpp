// name: std::vector::_Buy  // src: GUESS (confidence: high) (starts an empty vector with room for a number of items)
// Starts a vector of 8-byte items with room for a number of them; false if that number is 0.
#include "bnet_vector.h"

extern "C" void std_vector_Xlen_74300(void* self);  // 141274300: throws "vector too long"

extern "C" bool sub_1412737d0(bnet::Vector<void*>* self, size_t capacity) {
    return bnet::Buy(self, capacity, std_vector_Xlen_74300);
}
