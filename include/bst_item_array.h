// bst_item_array.h -- the destructor of a BSTArray (or BSScrapArray) whose items have a destructor of their own:
// it destroys the items, frees their memory and then destroys the two parts of the array.
// src: EXE (BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSScrapArrayAllocator in its type information); the code is ours.
// (our file, GPL-3.0-or-later)
#pragma once

extern "C" void BSTArrayHeapAllocator_Deallocate(void* array) throw(...);   // 140ce0ed0
extern "C" void BSScrapArrayAllocator_Deallocate(void* array) throw(...);   // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* base) throw(...);             // 140ce0ca0: BSTArrayBase::~BSTArrayBase
extern "C" void BSTArrayHeapAllocator_dtor(void* allocator);                // 140ce0f30: BSTArrayHeapAllocator::~BSTArrayHeapAllocator

namespace bst_item_array {
struct HeapAllocator {
    void* data;             // 00
    unsigned int capacity;  // 08
    unsigned int pad0C;     // 0C
    __forceinline ~HeapAllocator() noexcept { BSTArrayHeapAllocator_dtor(this); }
    __forceinline void Deallocate() { BSTArrayHeapAllocator_Deallocate(this); }
};
struct ScrapAllocator {
    void* heap;             // 00  the scrap heap of the thread
    void* data;             // 08
    unsigned int capacity;  // 10
    unsigned int pad14;     // 14
    __forceinline void Deallocate() { BSScrapArrayAllocator_Deallocate(this); }
};
struct ArrayBase {
    unsigned int size;
    unsigned int pad04;
    __forceinline ~ArrayBase() noexcept { BSTArrayBase_dtor_e0ca0(this); }
};

template <class T, class Allocator = HeapAllocator> struct Array : Allocator {
    ArrayBase base;
    __forceinline ~Array() noexcept(false) {
        T* items = (T*)this->data;
        if (items) {
            const unsigned int size = base.size;
            for (unsigned int i = 0; i < size; ++i)
                items[i].~T();
            this->Deallocate();
            base.size = 0;
        }
    }
};
static_assert(sizeof(Array<void*>) == 0x18, "BSTArray layout");
static_assert(sizeof(Array<void*, ScrapAllocator>) == 0x20, "BSScrapArray layout");
}  // namespace bst_item_array
