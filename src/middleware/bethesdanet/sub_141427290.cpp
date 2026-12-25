// name: std::vector::_Emplace_reallocate_141427290  // src: GUESS (confidence: high) (MSVC <vector>; items of 4 bytes, sub_141426770)
// Puts an item into a full vector, with a larger block. Returns its new address.
#include "bnet_vector.h"

using Item = bnet::Item<4>;

extern "C" void std_vector_Xlen_48e80(void* self);  // 141348e80: _Xlen
extern "C" void std_vector_Change_array_48950(bnet::Vector<Item>* self, Item* block, size_t size, size_t capacity);  // 141348950: _Change_array

extern "C" Item* sub_141427290(bnet::Vector<Item>* self, Item* place, const Item* item) {
    return bnet::EmplaceReallocate(self, place, item, std_vector_Xlen_48e80, std_vector_Change_array_48950);
}
