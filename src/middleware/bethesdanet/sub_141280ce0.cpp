// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (puts an item into a full vector of 8-byte items, with a larger block; sub_14127c200 moves a FixedVector's items out of its buffer with it)
// sub_141280ce0: puts a copy of an 8-byte item into a full vector at `place`, with a block half as large again (or as large as
// needed), and returns its new address.
#include "bnet_vector.h"

using Vector = bnet::Vector<unsigned long long>;
extern "C" void std_vector_Xlen_85a40(void* self);  // 141285a40: throws std::length_error ("vector<T> too long")
extern "C" void std_vector_Change_array_851d0(Vector* self, unsigned long long* block, size_t size, size_t capacity);  // 1412851d0: _Change_array

extern "C" unsigned long long* sub_141280ce0(Vector* self /* src: GUESS (high) */, unsigned long long* place /* src: GUESS (high) */,
                                             const unsigned long long* item /* src: GUESS (high) */) {
    return bnet::EmplaceReallocate(self, place, item, std_vector_Xlen_85a40, std_vector_Change_array_851d0);
}
