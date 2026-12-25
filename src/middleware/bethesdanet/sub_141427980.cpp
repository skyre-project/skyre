// name: std::vector::_Emplace_reallocate_141427980  // src: GUESS (confidence: high) (MSVC <vector>; owned pointers, sub_14142bf50)
// Puts a pointer into a full vector, with a larger block; all of them change hands. Returns its new address.
#include "bnet_vector.h"
#include "global_names.h"  // global names

using bnet::OwnedPointer;

extern "C" void std_vector_Xlen_2b870(void* self);  // 14142b870: _Xlen
extern "C" void std_vector_Change_array_2b090(bnet::Vector<OwnedPointer>* self, OwnedPointer* block, size_t size, size_t capacity);  // 14142b090: _Change_array

namespace {
__forceinline void Move(OwnedPointer* from, OwnedPointer* to) {
    *to = *from;
    from->object = nullptr;
    from->deleter = nullptr;
}
}

extern "C" OwnedPointer* sub_141427980(bnet::Vector<OwnedPointer>* self, OwnedPointer* place, OwnedPointer* item) {
    const size_t index = place - self->first;
    const size_t oldSize = self->last - self->first;
    if (oldSize == bnet::kMaxSize<OwnedPointer>)
        std_vector_Xlen_2b870(self->first);
    const size_t size = oldSize + 1;
    const size_t capacity = bnet::GrownCapacity<OwnedPointer>(size, self->endOfBlock - self->first);
    auto* const block = (OwnedPointer*)g_bnet_ModDetails_dtor_pItem(capacity * sizeof(OwnedPointer));
    Move(item, &block[index]);
    OwnedPointer* to = block;
    for (OwnedPointer* from = self->first; from != self->last; ++from) {
        if (from == place)
            ++to;
        Move(from, to++);
    }
    std_vector_Change_array_2b090(self, block, size, capacity);
    return self->first + index;
}
