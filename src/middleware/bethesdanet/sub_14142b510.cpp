// name: std::vector::_Reallocate_14142b510  // src: GUESS (confidence: high) (MSVC <vector>; for the owned pointers of sub_141426d60 and sub_14142bd20)
// Moves the pointers to a block with room for `capacity` of them.
#include "bnet_owned_vector.h"

extern "C" void std_vector_Change_array_2afd0(bnet::Vector<bnet::OwnedPointer>* self, bnet::OwnedPointer* block, size_t size, size_t capacity);  // 14142afd0: _Change_array

extern "C" void sub_14142b510(bnet::Vector<bnet::OwnedPointer>* self, size_t capacity) {
    bnet::ReallocateOwned(self, capacity, std_vector_Change_array_2afd0);
}
