// bnet_b_vector.h -- std::vector::_Emplace_reallocate for items with constructors: retail keeps one copy per item type.
// src: GUESS (confidence: high) (behaviour of MSVC 14's <vector>, as retail's code and its catch handlers show it)
#pragma once
#include "bnet_b_fixed_string.h"
#include "bnet_vector.h"

namespace bnet {

// The functions that retail has for each item type.
template <class T> struct GrowthFunctions {
    void (*throwTooLong)();
    void (*moveRange)(T* first, T* last, T* to, Vector<T>* self);   // into raw memory
    void (*destroyNew)(Vector<T>* self, T* first, T* last);         // after an exception: what is in the new block already
    void (*deallocate)(Vector<T>* self, T* block, size_t capacity);
};

// Puts a new item into a full vector in front of `place`: the new block gets the new item first, then the old ones around it.
// If anything throws, the vector stays as it was. Returns the new item's address.
// construct(item) builds the new item; changeArray(block, size, capacity) gives the vector its new block.
template <class T, class Construct, class ChangeArray>
__forceinline T* EmplaceReallocate(Vector<T>* self, T* place, const GrowthFunctions<T>& functions, Construct construct, ChangeArray changeArray) {
    const size_t index = place - self->first;
    const size_t oldSize = self->last - self->first;
    if (oldSize == kMaxSize<T>)
        functions.throwTooLong();
    const size_t size = oldSize + 1;
    const size_t capacity = GrownCapacity<T>(size, self->endOfBlock - self->first);
    T* block = (T*)DAT_143356368(capacity * sizeof(T));

    T* added = block + index;
    T* constructedFirst = added + 1;
    T* constructedLast = added + 1;
    try {
        construct(added);
        constructedFirst = added;
        if (place == self->last) {
            functions.moveRange(self->first, self->last, block, self);
        } else {
            functions.moveRange(self->first, place, block, self);
            constructedFirst = block;
            functions.moveRange(place, self->last, added + 1, self);
        }
    } catch (...) {
        if (functions.destroyNew)
            functions.destroyNew(self, constructedFirst, constructedLast);
        functions.deallocate(self, block, capacity);
        throw;
    }
    changeArray(block, size, capacity);
    return self->first + index;
}

// The same where _Change_array is part of the function. destroyRange may be null if the items need no destructor.
template <class T, class Construct>
__forceinline T* EmplaceReallocate(Vector<T>* self, T* place, const GrowthFunctions<T>& functions, Construct construct,
                                   void (*destroyRange)(T* first, T* last, Vector<T>* self)) {
    return EmplaceReallocate(self, place, functions, construct, [self, destroyRange](T* block, size_t size, size_t capacity) {
        if (self->first) {
            if (destroyRange)
                destroyRange(self->first, self->last, self);
            Free(self->first);
        }
        SetStorage(self, block, size, capacity);
    });
}

// _Reallocate: moves the items to a block of `capacity` items. changeArray(self, block, size, capacity) destroys the old items.
// If anything throws, the vector stays as it was.
template <class T, class ChangeArray>
__forceinline void ReallocateWith(Vector<T>* self, size_t capacity, void (*moveRange)(T* first, T* last, T* to, Vector<T>* self),
                                  void (*deallocate)(Vector<T>* self, T* block, size_t capacity), ChangeArray changeArray) {
    const size_t size = self->last - self->first;
    T* block = (T*)DAT_143356368(capacity * sizeof(T));
    try {
        moveRange(self->first, self->last, block, self);
    } catch (...) {
        deallocate(self, block, capacity);
        throw;
    }
    changeArray(self, block, size, capacity);
}

}  // namespace bnet
