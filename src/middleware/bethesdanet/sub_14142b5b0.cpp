// name: std::vector::_Reallocate_14142b5b0  // src: GUESS (confidence: high) (MSVC <vector>; for the owned pointers of sub_14142bf50)
// Moves the pointers to a block with room for `capacity` of them.
#include "bnet_owned_vector.h"

extern "C" void std_vector_Change_array_2b090(bnet::Vector<bnet::OwnedPointer>* self, bnet::OwnedPointer* block, size_t size, size_t capacity);  // 14142b090: _Change_array

extern "C" void sub_14142b5b0(bnet::Vector<bnet::OwnedPointer>* self, size_t capacity) {
    bnet::ReallocateOwned(self, capacity, std_vector_Change_array_2b090);
}
