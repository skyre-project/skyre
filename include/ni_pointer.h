// ni_pointer.h -- NiPointer: a counted reference to a NiRefObject.
#pragma once
#include <intrin.h>
#include "types/NiRefObject.h"

namespace ni {

// src: FO4_PDB (NiPointer)
template <class T> struct Pointer {
    T* object;

    __forceinline Pointer(T* object_ = nullptr) : object(object_) { AddReference(); }
    __forceinline Pointer(const Pointer& other) : object(other.object) { AddReference(); }
    __forceinline ~Pointer() { Release(object); }
    __forceinline Pointer& operator=(const Pointer& other)
    {
        T* const previous = object;
        if (previous != other.object) {
            object = other.object;
            AddReference();
            Release(previous);
        }
        return *this;
    }

private:
    __forceinline void AddReference()
    {
        if (object)
            _InterlockedIncrement((volatile long*)&object->_refCount);
    }
    static __forceinline void Release(T* object)
    {
        if (object && _InterlockedDecrement((volatile long*)&object->_refCount) == 0)
            object->DeleteThis();
    }
};

}  // namespace ni
