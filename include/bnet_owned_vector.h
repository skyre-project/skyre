// bnet_owned_vector.h -- moving a std::vector of owned pointers to another block, for the element types whose _Change_array retail keeps as
// a function of its own. src: GUESS (confidence: high) (behaviour of MSVC 14's <vector>, as retail's code shows it)
#pragma once
#include "bnet_vector.h"

namespace bnet {

// vector::_Reallocate: the pointers change hands; changeArray then deletes what the old block still has, which is nothing.
__forceinline void ReallocateOwned(Vector<OwnedPointer>* self, size_t capacity,
                                   void (*changeArray)(Vector<OwnedPointer>* self, OwnedPointer* block, size_t size, size_t capacity)) {
    const size_t size = self->last - self->first;
    auto* const block = (OwnedPointer*)DAT_143356368(capacity * sizeof(OwnedPointer));
    OwnedPointer* to = block;
    OwnedPointer* const last = self->last;
    for (OwnedPointer* from = self->first; from != last; ++from, ++to) {
        *to = *from;
        from->object = nullptr;
        from->deleter = nullptr;
    }
    changeArray(self, block, size, capacity);
}

}  // namespace bnet
