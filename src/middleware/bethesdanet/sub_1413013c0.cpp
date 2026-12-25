// name: bnet::FixedVector::push_back  // src: GUESS (confidence: high) (the messages name the class FixedVector; adds one item)
// Adds an item of 8 bytes to a vector with room for 6 items inside itself; with more items it moves to the heap.
#include "bnet_vector.h"

extern "C" void** bnet_Vector8_EmplaceReallocate(bnet::Vector<void*>* self, void** place, void* const* item);  // 1412ffca0: _Emplace_reallocate
extern "C" void std_vector_Reallocate_01280(bnet::Vector<void*>* self, size_t capacity);  // 141301280: _Reallocate
extern "C" void std_vector_Xlen_01350(void* self);  // 141301350: throws "vector too long"

extern "C" void sub_1413013c0(bnet::SmallVector<void*, 6>* self, void* const* item) {
    bnet::PushBack(self, item, {std_vector_Xlen_01350, std_vector_Reallocate_01280, bnet_Vector8_EmplaceReallocate, bnet_Vector8_EmplaceReallocate});
}
