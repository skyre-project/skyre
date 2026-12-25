// bnet_emplace_empty.h -- std::vector::_Emplace_reallocate<>() of the client library's vector (bnet::Vector) as retail has it
// for items with texts: a value-initialized item goes into a full vector, the old items are moved around it, and the vector's
// _Change_array is inlined (the old items destroyed, the old block given back). Retail: sub_1413f5030, sub_1413f5c70 (written out).
// src: GUESS (confidence: medium) (MSVC 14's vector code, as the functions show it)
#pragma once
#include <new>
#include "bnet_vector.h"

namespace bnet {

// moveRange(first, last, to, self): std::_Uninitialized_move; destroyRange(first, last, self): std::_Destroy_range.
template <class T, class MoveRange, class DestroyRange>
__forceinline T* EmplaceEmpty(Vector<T>* self, T* place, void (*throwTooLong)(), MoveRange moveRange, DestroyRange destroyRange) {
    const size_t index = place - self->first;
    const size_t oldSize = self->last - self->first;
    if (oldSize == kMaxSize<T>)
        throwTooLong();
    const size_t size = oldSize + 1;
    const size_t capacity = GrownCapacity<T>(size, self->endOfBlock - self->first);
    T* block = (T*)DAT_143356368(capacity * sizeof(T));
    T* newItem = block + index;
    ::new (static_cast<void*>(newItem)) T();
    if (place == self->last) {
        moveRange(self->first, self->last, block, self);
    } else {
        moveRange(self->first, place, block, self);
        moveRange(place, self->last, newItem + 1, self);
    }
    if (self->first) {
        destroyRange(self->first, self->last, self);
        Free(self->first);
    }
    self->first = block;
    self->last = block + size;
    self->endOfBlock = block + capacity;
    return self->first + index;
}

}  // namespace bnet
