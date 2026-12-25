// name: std::vector::vector  // src: GUESS (confidence: high) (copy constructor: buys a block of the same size and copies the items)
// Copy constructor of a vector.
#include "bnet_vector.h"

using Item = bnet::Item<0x380>;

extern "C" Item* std_Uninitialized_copy_0x380(void* self, const Item* first, const Item* last, Item* to);  // 141268c20: copies a range, returns its end
extern "C" void std_vector_dtor_73ee0(bnet::Vector<Item>* self);  // 141273ee0: ~vector
extern "C" void std_vector_Xlen_742a0(void* self);  // 1412742a0: throws "vector too long"

extern "C" bnet::Vector<Item>* sub_14126c850(bnet::Vector<Item>* self, const bnet::Vector<Item>* other) {
    return bnet::CopyConstruct(self, other, std_Uninitialized_copy_0x380, std_vector_Xlen_742a0, std_vector_dtor_73ee0);
}
