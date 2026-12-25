// name: std::vector::vector  // src: GUESS (confidence: high) (copy constructor: the two pointers, the block of the same size, and the handler that frees it)
// Copies a vector of owned pointers.
#include "bnet_vector.h"

using Item = bnet::OwnedPointer;

extern "C" Item* std_Uninitialized_copy_bnet_OwnedPointer(void* self, const Item* first, const Item* last, Item* to);  // 141427cd0: copies items into raw memory
extern "C" void std_vector_Xlen_2b870(void* self);  // 14142b870: throws "vector<T> too long"
extern "C" void std_vector_dtor_2b770(bnet::Vector<Item>* self);  // 14142b770: the destructor

extern "C" bnet::Vector<Item>* sub_141427f30(bnet::Vector<Item>* self, const bnet::Vector<Item>* other) {
    return bnet::CopyConstruct(self, other, std_Uninitialized_copy_bnet_OwnedPointer, std_vector_Xlen_2b870, std_vector_dtor_2b770);
}
