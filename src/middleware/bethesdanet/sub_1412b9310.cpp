// name: bnet::FixedVector::push_back  // src: GUESS (confidence: high) (the messages name the class FixedVector; adds one item)
// Adds an item of 8 bytes to a vector with room for 4 items inside itself; with more items it moves to the heap.
#include "bnet_vector.h"

extern "C" void** std_vector_uint64_t_Emplace_reallocate_b8cf0(bnet::Vector<void*>* self, void** place, void* const* item);  // 1412b8cf0: _Emplace_reallocate
extern "C" void std_vector_Reallocate_b9190(bnet::Vector<void*>* self, size_t capacity);  // 1412b9190: _Reallocate
extern "C" void std_vector_Xlen_b92d0(void* self);  // 1412b92d0: throws "vector too long"

extern "C" void sub_1412b9310(bnet::SmallVector<void*, 4>* self, void* const* item) {
    bnet::PushBack(self, item, {std_vector_Xlen_b92d0, std_vector_Reallocate_b9190, std_vector_uint64_t_Emplace_reallocate_b8cf0, std_vector_uint64_t_Emplace_reallocate_b8cf0});
}
