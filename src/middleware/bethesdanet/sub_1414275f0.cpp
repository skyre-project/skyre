// name: std::vector::_Emplace_reallocate_1414275f0  // src: GUESS (confidence: high) (MSVC <vector>; items of 8 bytes, sub_141426420 moves the items out of the object with it)
// Puts an item into a full vector, with a larger block. Returns its new address.
#include "bnet_vector.h"

using Item = bnet::Item<8>;

extern "C" void std_vector_Xlen_2b830(void* self);  // 14142b830: _Xlen
extern "C" void std_vector_void_Change_array(bnet::Vector<Item>* self, Item* block, size_t size, size_t capacity);  // 14142af60: _Change_array

extern "C" Item* sub_1414275f0(bnet::Vector<Item>* self, Item* place, const Item* item) {
    return bnet::EmplaceReallocate(self, place, item, std_vector_Xlen_2b830, std_vector_void_Change_array);
}
