// name: bnet::FixedVector::push_back  // src: GUESS (confidence: high) (the messages name the class FixedVector; adds one item)
// Adds an item of 8 bytes to a vector with room for 9 items inside itself; with more items it moves to the heap.
#include "bnet_vector.h"

extern "C" void** std_vector_void_Insert_reallocate(bnet::Vector<void*>* self, void** place, void* const* item);  // 1412655f0: _Emplace_reallocate
extern "C" void** std_vector_Emplace_reallocate_65960(bnet::Vector<void*>* self, void** place, void* const* item);  // 141265960
extern "C" void std_vector_Reallocate_73a30(bnet::Vector<void*>* self, size_t capacity);  // 141273a30: _Reallocate
extern "C" void std_vector_Xlen_74300(void* self);  // 141274300: throws "vector too long"

extern "C" void sub_14127af60(bnet::SmallVector<void*, 9>* self, void* const* item) {
    bnet::PushBack(self, item, {std_vector_Xlen_74300, std_vector_Reallocate_73a30, std_vector_Emplace_reallocate_65960, std_vector_void_Insert_reallocate});
}
