// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (puts an item into a full vector of 4-byte items, with a larger block; emplace_back(T&&): the moved twin of sub_1413180a0, the same code)
// sub_141318250: puts the moved 4-byte item into a full vector at `place`, with a block half as large again (or as large as needed), and
// returns the item's new address.
#include "bnet_vector.h"

using Vector = bnet::Vector<unsigned>;
extern "C" void std_vector_Xlen_18c60(void* self);  // 141318c60: throws std::length_error ("vector<T> too long")
extern "C" void std_vector_Change_array_18b10(Vector* self, unsigned* block, size_t size, size_t capacity);  // 141318b10: _Change_array

extern "C" unsigned* sub_141318250(Vector* self /* src: GUESS (high) */, unsigned* place /* src: GUESS (high) */, unsigned* item /* src: GUESS (high) */) {
    return bnet::EmplaceReallocate(self, place, item, std_vector_Xlen_18c60, std_vector_Change_array_18b10);
}
