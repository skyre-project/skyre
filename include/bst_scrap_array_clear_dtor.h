// bst_scrap_array_clear_dtor.h -- the destructor of a BSScrapArray whose items have a destructor: every item from the first
// on, then the memory, then the part of the array. The original has one copy for every item type.
// src: EXE (BSTArray, BSScrapArrayAllocator, BSTArrayBase); the code is ours.
//
// Not together with bst_array_clear_dtor.h, bst_array.h or bst_array_destroy.h: which of these calls can throw differs.
#pragma once
#include <stddef.h>
extern "C" void BSScrapArrayAllocator_Deallocate(void* array) throw(...);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* base);                       // 140ce0ca0

namespace bst_destroy {
struct ScrapArrayBase {
    unsigned int size;
    __forceinline ~ScrapArrayBase() noexcept(false) { BSTArrayBase_dtor_e0ca0(this); }
};

// An item of kBytes bytes that kDestroy destroys.
template <size_t kBytes, void (*kDestroy)(void*) throw(...)> struct ScrapItem {
    char bytes[kBytes];
    __forceinline ~ScrapItem() { kDestroy(this); }
};

// BSTArray<T, BSScrapArrayAllocator>
template <class T> struct ScrapArray {
    void* heap;          // 00
    T* data;             // 08
    long long capacity;  // 10
    ScrapArrayBase base;  // 18
    __forceinline ~ScrapArray() {
        if (data) {
            if (base.size) {
                T* item = data;
                size_t left = base.size;
                do {
                    item->~T();
                    ++item;
                } while (--left);
            }
            BSScrapArrayAllocator_Deallocate(this);
            base.size = 0;
        }
    }
};
}  // namespace bst_destroy
