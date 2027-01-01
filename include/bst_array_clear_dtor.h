// bst_array_clear_dtor.h -- the destructor of a BSTArray whose items have a destructor: every item from the
// first on, then the memory, then the parts of the array. The original has one copy for every item type.
// src: EXE (BSTArray, BSTArrayHeapAllocator, BSTArrayBase); the code is ours.
//
// Not together with bst_scrap_array_clear_dtor.h, bst_array.h or bst_array_destroy.h: which of these calls can throw differs, and the code with it.
#pragma once
#include <stddef.h>
extern "C" void BSTArrayHeapAllocator_Deallocate(void* array);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* allocator);    // 140ce0f30
extern "C" void BSTArrayBase_dtor_e0ca0(void* base) throw(...);  // 140ce0ca0

namespace bst_destroy {
struct ArrayBase {
    unsigned int size;
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(this); }
};

// An item of kBytes bytes that kDestroy destroys.
template <size_t kBytes, void (*kDestroy)(void*)> struct Item {
    char bytes[kBytes];
    __forceinline ~Item() { kDestroy(this); }
};

template <class T> __forceinline void DestroyItems(T* data, unsigned int size) {
    if (size) {
        T* item = data;
        size_t left = size;
        do {
            item->~T();
            ++item;
        } while (--left);
    }
}

struct HeapStorage {
    __forceinline ~HeapStorage() { BSTArrayHeapAllocator_dtor(this); }
};
// BSTArray<T, BSTArrayHeapAllocator>
template <class T> struct HeapArray : HeapStorage {
    T* data;             // 00
    long long capacity;  // 08
    ArrayBase base;      // 10
    __forceinline ~HeapArray() {
        if (data) {
            DestroyItems(data, base.size);
            BSTArrayHeapAllocator_Deallocate(this);
            base.size = 0;
        }
    }
};
}  // namespace bst_destroy
