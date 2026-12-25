// name: std::vector::vector  // src: GUESS (confidence: high) (copy constructor; the items are fixed strings of 0xA0 bytes)
// Copies a vector. When an item's copy throws, the block is given back.
#include "bnet_vector.h"

using Item = bnet::FixedString<0x80>;
static_assert(sizeof(Item) == 0xA0, "Item layout");
extern "C" void std_vector_Xlen_741a0(void* self);  // 1412741a0: throws
extern "C" Item* std_vector_Ucopy_68950(void* self, const Item* first, const Item* last, Item* to);  // 141268950: std::_Uninitialized_copy
extern "C" void std_vector_dtor_73be0(bnet::Vector<Item>* self);  // 141273be0: destroys what there is

extern "C" bnet::Vector<Item>* sub_14126c120(bnet::Vector<Item>* self, const bnet::Vector<Item>* other) {
    return bnet::CopyConstruct(self, other, std_vector_Ucopy_68950, std_vector_Xlen_741a0, std_vector_dtor_73be0);
}
