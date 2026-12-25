// name: bnet::FixedVector::push_back  // src: GUESS (confidence: high) (the messages name the class FixedVector; adds one item)
// Adds an item of 8 bytes to a vector with room for 4 items inside itself; with more items it moves to the heap.
#include "bnet_vector.h"

extern "C" void** std_vector_Emplace_reallocate_80b30(bnet::Vector<void*>* self, void** place, void* const* item);  // 141280b30: _Emplace_reallocate
extern "C" void std_vector_Reallocate_85760(bnet::Vector<void*>* self, size_t capacity);  // 141285760: _Reallocate
extern "C" void std_vector_Xlen_85a20(void* self);  // 141285a20: throws "vector too long"

extern "C" void sub_141285c00(bnet::SmallVector<void*, 4>* self, void* const* item) {
    bnet::PushBack(self, item, {std_vector_Xlen_85a20, std_vector_Reallocate_85760, std_vector_Emplace_reallocate_80b30, std_vector_Emplace_reallocate_80b30});
}
