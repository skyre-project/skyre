// msvc_vector.h -- std::vector operations that retail keeps as functions of their own, one copy per element type.
// src: GUESS (confidence: high) (behaviour of MSVC 14's <vector>, as retail's code shows it)
#pragma once
#include "msvc_std.h"

extern "C" void* MemoryManager_AllocAligned_0ec50(size_t bytes);  // 14010ec50: allocation for std containers
extern "C" void* crt_memmove(void* to, const void* from, size_t size);  // 1415a97f2: memmove

namespace msvc {

// The longest vector: more elements would overflow the byte count.
template <class T> const size_t kMaxVectorSize = ~(size_t)0 / sizeof(T);

// At least half as much again as before.
template <class T> __forceinline size_t GrownVectorCapacity(size_t neededSize, size_t oldCapacity) {
    size_t half = oldCapacity >> 1;
    if (oldCapacity > kMaxVectorSize<T> - half)
        return neededSize;
    return oldCapacity + half < neededSize ? neededSize : oldCapacity + half;
}

// The copy constructor, for elements that are copied as plain memory.
template <class T, class LengthError> __forceinline void CopyConstruct(Vector<T>* self, const Vector<T>* other, LengthError lengthError) {
    self->first = nullptr;
    self->last = nullptr;
    self->endOfBlock = nullptr;
    size_t size = other->last - other->first;
    if (size == 0)
        return;
    if (size > kMaxVectorSize<T>)
        lengthError();
    self->first = (T*)MemoryManager_AllocAligned_0ec50(size * sizeof(T));
    self->last = self->first;
    self->endOfBlock = self->first + size;
    T* target = self->first;
    size_t bytes = (char*)other->last - (char*)other->first;
    crt_memmove(target, other->first, bytes);
    self->last = (T*)((char*)target + bytes);
}

// insert(where, value) for elements that are copied as plain memory. A full vector is left to `reallocate`.
template <class T, class Reallocate>
__forceinline T** InsertOne(Vector<T>* self, T** inserted, T* where, const T* value, Reallocate reallocate) {
    if (self->last == self->endOfBlock) {
        *inserted = reallocate(self, where, value);
        return inserted;
    }
    T newItem = *value;
    T* oldLast = self->last;
    if (where == oldLast) {
        *oldLast = newItem;
        ++self->last;
    } else {
        *oldLast = oldLast[-1];
        ++self->last;
        size_t movedBytes = (char*)(oldLast - 1) - (char*)where;
        crt_memmove((char*)oldLast - movedBytes, where, movedBytes);
        *where = newItem;
    }
    *inserted = where;
    return inserted;
}

}  // namespace msvc
