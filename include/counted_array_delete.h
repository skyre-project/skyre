// delete[] for an array whose elements have a destructor: the number of elements is in front of the first one.
// The destructor is given as a function, because the element type has no class here.
#pragma once
#include "skd.h"

extern "C" void SKD_BY_ADDRESS(1415a7e5c)(void* array, unsigned long long size, unsigned long long count, void (*destroy)(void*)) throw(...);  // `eh vector destructor iterator'
extern "C" void SKD_BY_ADDRESS(1415a7f50)(void* block, unsigned long long size) throw(...);                                                     // operator delete[]

template <unsigned long long kElementSize, void (*kDestroy)(void*)> __forceinline void DeleteCountedArray(void* array) noexcept {
    unsigned long long* const count = (unsigned long long*)array - 1;
    SKD_BY_ADDRESS(1415a7e5c)(array, kElementSize, *count, kDestroy);
    SKD_BY_ADDRESS(1415a7f50)(count, kElementSize * *count + sizeof(*count));
}

// Destroys an array that is a member or a global.
template <unsigned long long kElementSize, unsigned long long kCount, void (*kDestroy)(void*)> __forceinline void DestroyArray(void* array) {
    SKD_BY_ADDRESS(1415a7e5c)(array, kElementSize, kCount, kDestroy);
}
