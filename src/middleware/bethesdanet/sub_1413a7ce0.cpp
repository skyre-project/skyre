// name: std::vector<void*>::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's step for a full vector, here with bnet's allocator; FixedVector::push_back, sub_1413ac1c0, calls it)
// sub_1413a7ce0: puts a pointer into a full vector at `place`, with a larger block. Returns the item's new address.
#include "bnet_vector.h"

extern "C" void std_vector_Xlen_ac180(void* self);  // 1413ac180: throws length_error (it ignores the argument)
extern "C" void std_vector_Change_array_ac030(bnet::Vector<void*>* self, void** block, size_t size, size_t capacity);  // 1413ac030: _Change_array

extern "C" void** sub_1413a7ce0(bnet::Vector<void*>* self /* src: GUESS (high) */, void** place /* src: GUESS (high) */, void* const* item /* src: GUESS (high) */) {
    return bnet::EmplaceReallocate(self, place, item, std_vector_Xlen_ac180, std_vector_Change_array_ac030);
}
