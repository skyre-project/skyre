// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (puts an item into a full vector, with a larger block)
// Puts an 8-byte item into a full vector and returns its new address.
#include "bnet_vector.h"

using Vector = bnet::Vector<unsigned long long>;
extern "C" void std_vector_Xlen_74300(void* self);  // 141274300: throws
extern "C" void std_vector_Change_array_738b0(Vector* self, unsigned long long* block, size_t size, size_t capacity);  // 1412738b0: moves to the new block

extern "C" unsigned long long* sub_141265960(Vector* self, unsigned long long* place, const unsigned long long* item) {
    return bnet::EmplaceReallocate(self, place, item, std_vector_Xlen_74300, std_vector_Change_array_738b0);
}
