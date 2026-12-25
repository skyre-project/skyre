// msvc_vector_emplace.h -- std::vector::_Emplace_reallocate for items whose constructors may throw, as MSVC 14 compiled it into the game:
// puts a new item into a full vector, with a larger block. src: GUESS (confidence: high) (behaviour of MSVC 14's <vector>, as retail's code shows it)
#pragma once
#include "msvc_vector_grow.h"

namespace msvc {

// The parts that retail keeps as functions, one copy of each per type of item. Most get the vector as the allocator and ignore it.
template <class T> struct EmplaceFunctions {
    void (*throwTooLong)(size_t size);
    void (*moveRange)(Vector<T>* allocator, T* first, T* last, T* to);
    void (*changeArray)(Vector<T>* self, T* block, size_t size, size_t capacity);  // destroys the old items, frees their block
    void (*destroyRange)(Vector<T>* allocator, T* first, T* last);
    void (*deallocate)(Vector<T>* allocator, T* block, size_t capacity);
};

// How much a full vector grows: by half, or to the size that is needed.
template <class T> __forceinline size_t GrownCapacity(size_t neededSize, size_t capacity) {
    constexpr size_t kMost = ~(size_t)0 / sizeof(T);
    if (capacity > kMost - capacity / 2)
        return neededSize;
    size_t grown = capacity / 2 + capacity;
    return grown < neededSize ? neededSize : grown;
}

// construct(place) makes the new item; copyAll(first, last, to) copies all items when the new one goes to the end.
// Returns the new item's address. When something throws, what is built in the new block is destroyed and the vector stays as it was.
template <class T, class Construct, class CopyAll>
__forceinline T* EmplaceReallocate(Vector<T>* self, T* place, const EmplaceFunctions<T>& functions, Construct construct, CopyAll copyAll) {
    size_t index = place - self->first;
    size_t oldSize = self->last - self->first;
    if (oldSize == ~(size_t)0 / sizeof(T))
        functions.throwTooLong(oldSize);
    size_t size = oldSize + 1;
    size_t capacity = GrownCapacity<T>(size, self->endOfBlock - self->first);
    T* block = AllocateItems<T>(capacity);
    T* newItem = block + index;
    T* firstBuilt = newItem + 1;
    try {
        construct(newItem);
        firstBuilt = newItem;
        if (place == self->last) {
            copyAll(self->first, self->last, block);
        } else {
            functions.moveRange(self, self->first, place, block);
            firstBuilt = block;
            functions.moveRange(self, place, self->last, newItem + 1);
        }
    } catch (...) {
        functions.destroyRange(self, firstBuilt, newItem + 1);
        functions.deallocate(self, block, capacity);
        throw;
    }
    functions.changeArray(self, block, size, capacity);
    return self->first + index;
}

}  // namespace msvc
