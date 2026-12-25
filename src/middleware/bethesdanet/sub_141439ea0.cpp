// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (puts an item into a full vector of pointers, with a larger block; FixedVector::EmplaceBack (sub_14143b560) moves the items out of its buffer with it)
// sub_141439ea0: puts a copy of a pointer into a full vector at `place`, with a block half as large again (or as large as
// needed), and returns its new address.
#include "bnet_vector.h"

using Vector = bnet::Vector<void*>;
extern "C" void std_vector_Xlen_3b360(void* self);  // 14143b360: throws std::length_error ("vector<T> too long")
extern "C" void std_vector_Change_array_3b210(Vector* self, void** block, size_t size, size_t capacity);  // 14143b210: _Change_array

extern "C" void** sub_141439ea0(Vector* self /* src: GUESS (high) */, void** place /* src: GUESS (high) */, void* const* item /* src: GUESS (high) */) {
    return bnet::EmplaceReallocate(self, place, item, std_vector_Xlen_3b360, std_vector_Change_array_3b210);
}
