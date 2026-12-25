// name: std::vector::_Buy  // src: GUESS (confidence: high) (clears the three pointers, checks the count and allocates room for it)
// Starts an empty vector with room for `capacity` records of 0x10 bytes. Returns whether it has a block.
#include "bnet_vector.h"

struct Item {
    void* words[2];
};

extern "C" void std_vector_Xlen_2b870(void* self);  // 14142b870: throws std::length_error("vector<T> too long")

extern "C" bool sub_14142aef0(bnet::Vector<Item>* self, size_t capacity) {
    return bnet::Buy(self, capacity, std_vector_Xlen_2b870);
}
