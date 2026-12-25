// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (puts an item into a full vector, with a larger block)
// Puts an 8-byte item into a full vector and returns its new address.
#include "bnet_vector.h"

using Vector = bnet::Vector<unsigned long long>;
extern "C" void std_vector_Xlen_85a20(void* self);  // 141285a20: throws
extern "C" void std_vector_Change_array_85160(Vector* self, unsigned long long* block, size_t size, size_t capacity);  // 141285160: moves to the new block

extern "C" unsigned long long* sub_141280b30(Vector* self, unsigned long long* place, const unsigned long long* item) {
    return bnet::EmplaceReallocate(self, place, item, std_vector_Xlen_85a20, std_vector_Change_array_85160);
}
