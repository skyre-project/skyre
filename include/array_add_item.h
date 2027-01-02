// array_add_item.h -- adding an item to a BSTArray as the original inlined it: one call makes room, growing the array through a
// functor object for the array's allocator; that object puts its base class's vtable back when it goes (kept for an exception
// only, the compiler drops the store elsewhere). bst_array_push.h has the same for arrays whose calls count as not throwing.
// (our file, GPL-3.0-or-later)
#pragma once
#include "array_functor.h"
#include "skd.h"
#include "types/_nested.h"

extern "C" void* vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern "C" void* vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" void* vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern "C" void* vtbl_14196dc48[];  // the functor of a small array with room for items inside the object
extern "C" unsigned int SKD_MAY_THROW(140ce0a20)(void* size, void* functor, unsigned int capacity, unsigned int itemSize) throw(...);  // BSTArrayBase::AddUninitialized

namespace array_add_item {

constexpr unsigned int kNoMemory = 0xFFFFFFFF;

struct AllocatorFunctor : BSTArrayAllocatorFunctorImage {
    __forceinline AllocatorFunctor(void** functorVtable, void* owner) { vtbl = functorVtable, array = owner; }
    ~AllocatorFunctor() { vtbl = vtbl_1417e1408; }
};

// Room for one more item: its index, or kNoMemory. `owner` is the array, or for other containers what their allocator works on.
__forceinline unsigned int AddUninitialized(void** functorVtable, void* owner, void* size, unsigned int capacity, unsigned int itemSize) {
    AllocatorFunctor functor(functorVtable, owner);
    return SKD_MAY_THROW(140ce0a20)(size, &functor, capacity, itemSize);
}

template <class T> __forceinline unsigned int AddUninitialized(clib::BSTArray<T>* array, unsigned int itemSize = sizeof(T)) {
    AllocatorFunctor functor(vtbl_1417e16e8, array);
    return SKD_MAY_THROW(140ce0a20)(&array->size, &functor, array->capacity, itemSize);
}
template <class T> __forceinline unsigned int AddUninitialized(clib::BSScrapArray<T>* array, unsigned int itemSize = sizeof(T)) {
    AllocatorFunctor functor(vtbl_1417efb40, array);
    return SKD_MAY_THROW(140ce0a20)(&array->size, &functor, array->capacity, itemSize);
}

}  // namespace array_add_item
