// bst_array_push.h -- appending to a BSTArray, and the array that lives on the thread's scrap heap, as retail inlined them:
// the growing itself is a call that gets its memory through a functor object for the array's allocator.
// (our file, GPL-3.0-or-later)
#pragma once
#include "array_functor.h"
#include "types/_nested.h"

extern "C" void* vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern "C" void* vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" void* vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern "C" void BSTArrayBase_ctor(void* base);  // 140ce0970: BSTArrayBase()
extern "C" bool BSTArrayBase_InitialReserve(void* base, void* functor, unsigned int capacity, unsigned int elementSize);  // 140ce09f0: Reserve
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* base, void* functor, unsigned int capacity, unsigned int elementSize);  // 140ce0a20: AddUninitialized
extern "C" void BSTArrayBase_dtor_e0ca0(void* base);  // 140ce0ca0: ~BSTArrayBase
extern "C" void BSScrapArrayAllocator_Deallocate(void* array);  // 140ce11f0: BSScrapArrayAllocator::Deallocate

namespace bstarray {

constexpr unsigned int kNoMemory = 0xFFFFFFFF;

struct AllocatorFunctor : BSTArrayAllocatorFunctorImage {
    __forceinline AllocatorFunctor(void** functorVtable, void* allocator) { vtbl = functorVtable, array = allocator; }
    __forceinline ~AllocatorFunctor() { vtbl = vtbl_1417e1408; }
};

template <class T> __forceinline void PushBack(clib::BSTArray<T>& array, const T& item) {
    unsigned int index;
    {
        AllocatorFunctor functor(vtbl_1417e16e8, &array);
        index = BSTArrayBase_AddUninitialized(&array.size, &functor, array.capacity, sizeof(T));
    }
    if (index != kNoMemory)
        array.items[index] = item;
}

// A BSScrapArray that frees itself; its items need no destructor.
template <class T> struct ScrapArray : clib::BSScrapArray<T> {
    __forceinline ScrapArray() {
        this->allocator = nullptr;
        this->items = nullptr;
        this->capacity = 0;
        BSTArrayBase_ctor(&this->size);
        this->size = 0;
    }
    __forceinline ~ScrapArray() {
        if (this->items) {
            BSScrapArrayAllocator_Deallocate(this);
            this->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->size);
    }

    __forceinline void Reserve(unsigned int count) {
        AllocatorFunctor functor(vtbl_1417efb40, this);
        BSTArrayBase_InitialReserve(&this->size, &functor, count, sizeof(T));
    }

    __forceinline void PushBack(const T& item) {
        unsigned int index;
        {
            AllocatorFunctor functor(vtbl_1417efb40, this);
            index = BSTArrayBase_AddUninitialized(&this->size, &functor, this->capacity, sizeof(T));
        }
        if (index != kNoMemory)
            this->items[index] = item;
    }
};

}  // namespace bstarray
