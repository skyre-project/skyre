// name: std::vector::_Buy  // src: GUESS (confidence: high) (the runtime's step that gives a new vector its first block, here with bnet's allocator)
// Makes an empty vector with room for `capacity` pointers. Returns whether it has a block now.
#include "bnet_support.h"
#include "global_names.h"  // global names

extern "C" void std_vector_Xlen_3c710(bnet::Vector<void*>* self);  // 14133c710: throws std::length_error

extern "C" bool sub_14133bac0(bnet::Vector<void*>* self, size_t capacity) {
    const size_t kMaxCapacity = ~(size_t)0 / sizeof(void*);

    bnet::SetEmpty(self);
    if (capacity == 0)
        return false;
    if (capacity > kMaxCapacity)
        std_vector_Xlen_3c710(self);
    self->first = (void**)g_bnet_ModDetails_dtor_pItem(capacity * sizeof(void*));
    self->last = self->first;
    self->endOfBlock = self->first + capacity;
    return true;
}
