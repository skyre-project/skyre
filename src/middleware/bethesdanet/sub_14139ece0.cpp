// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (puts an item into a full vector, with a larger block)
// Puts an 8-byte item into a full vector and returns its new address.
#include "bnet_vector.h"

using Vector = bnet::Vector<unsigned long long>;
extern "C" void std_vector_Xlen_a0400(void* self);  // 1413a0400: throws
extern "C" void std_vector_Change_array_a01b0(Vector* self, unsigned long long* block, size_t size, size_t capacity);  // 1413a01b0: moves to the new block

extern "C" unsigned long long* sub_14139ece0(Vector* self, unsigned long long* place, const unsigned long long* item) {
    return bnet::EmplaceReallocate(self, place, item, std_vector_Xlen_a0400, std_vector_Change_array_a01b0);
}
