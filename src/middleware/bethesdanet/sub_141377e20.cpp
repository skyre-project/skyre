// name: std::vector::vector  // src: GUESS (confidence: high) (copy constructor: buys a block of the same size and copies the items)
// Copy constructor of a vector.
#include "bnet_vector.h"

using Item = bnet::Item<0x2040>;

extern "C" Item* std_Uninitialized_copy_0x2040(void* self, const Item* first, const Item* last, Item* to);  // 141376860: copies a range, returns its end
extern "C" void std_vector_dtor_7a220(bnet::Vector<Item>* self);  // 14137a220: ~vector
extern "C" void std_vector_Xlen_ea390(void* self);  // 1412ea390: throws "vector too long"

extern "C" bnet::Vector<Item>* sub_141377e20(bnet::Vector<Item>* self, const bnet::Vector<Item>* other) {
    return bnet::CopyConstruct(self, other, std_Uninitialized_copy_0x2040, std_vector_Xlen_ea390, std_vector_dtor_7a220);
}
