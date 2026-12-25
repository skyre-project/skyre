// name: std::vector::_Buy  // src: GUESS (confidence: high) (clears the three pointers, checks the count and allocates room for it)
// Starts an empty vector with room for `capacity` numbers of 2 bytes. Returns whether it has a block.
#include "bnet_vector.h"

struct Item {
    short value;
};

extern "C" void std_vector_Xlen_9b8b0(void* self);  // 14139b8b0: throws std::length_error("vector<T> too long")

extern "C" bool sub_14146fd20(bnet::Vector<Item>* self, size_t capacity) {
    return bnet::Buy(self, capacity, std_vector_Xlen_9b8b0);
}
