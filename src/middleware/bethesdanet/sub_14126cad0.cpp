// name: std::vector::vector  // src: GUESS (confidence: high) (copy constructor of the library's vector; the items are 0xC0 bytes long)
// The copy constructor of a vector. When an item's copy throws, the block is given back.
#include "bnet_vector.h"

using Item = bnet::Item<0xC0>;
extern "C" void std_vector_Xlen_742e0(void* self);  // 1412742e0: throws
extern "C" Item* std_Uninitialized_copy_0xC0(void* self, const Item* first, const Item* last, Item* to);  // 141268ca0: copies the items
extern "C" void std_vector_dtor_73fb0(bnet::Vector<Item>* self);  // 141273fb0: destroys what there is

extern "C" bnet::Vector<Item>* sub_14126cad0(bnet::Vector<Item>* self, const bnet::Vector<Item>* other) {
    return bnet::CopyConstruct(self, other, std_Uninitialized_copy_0xC0, std_vector_Xlen_742e0, std_vector_dtor_73fb0);
}
