// bnet_vector_assign.h -- std::vector::assign with the client library's allocator, for items that are copied as memory.
// src: GUESS (confidence: high) (behaviour of MSVC 14's <vector>, as retail's code shows it)
#pragma once
#include "bnet_vector.h"

extern "C" void* crt_memmove(void* to, const void* from, size_t size);  // 1415a97f2: memmove

namespace bnet {

// Copies a range over the items. buy(self, capacity) starts an empty vector with room for so many.
template <class T, class Buy> __forceinline void AssignRange(Vector<T>* self, const T* first, const T* last, void (*throwTooLong)(), Buy buy) {
    const size_t newSize = last - first;
    const size_t size = self->last - self->first;
    const size_t capacity = self->endOfBlock - self->first;
    if (newSize > capacity) {
        if (newSize > kMaxSize<T>)
            throwTooLong();
        const size_t newCapacity = GrownCapacity<T>(newSize, capacity);
        if (self->first)
            Free(self->first);
        buy(self, newCapacity);
        CopyItems(first, last, self->first);
        self->last = self->first + newSize;
    } else if (newSize > size) {
        crt_memmove(self->first, first, size * sizeof(T));
        T* const end = self->last;
        CopyItems(first + size, last, end);
        self->last = end + (newSize - size);
    } else {
        T* const newLast = self->first + newSize;
        crt_memmove(self->first, first, newSize * sizeof(T));
        self->last = newLast;
    }
}

}  // namespace bnet
