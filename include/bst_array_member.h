// A BSTArray as a member or as a global: its destructor destroys the items, frees their memory and then
// destroys the two parts of the array. All the calls can throw, the destructor itself cannot.
// Not in one file with bst_array_destroy.h or bst_array_clear_dtor.h: they declare the calls differently.
#pragma once

extern "C" void BSTArrayHeapAllocator_Deallocate(void* array) throw(...);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* base) throw(...);            // 140ce0ca0: BSTArrayBase::~BSTArrayBase
extern "C" void BSTArrayHeapAllocator_dtor(void* allocator) throw(...);    // 140ce0f30: BSTArrayHeapAllocator::~BSTArrayHeapAllocator

namespace bst_member {
// An item without a destructor.
template <unsigned kBytes> struct PlainItem { char bytes[kBytes]; };

// An item of kBytes bytes that kDestroy destroys.
template <unsigned kBytes, void (*kDestroy)(void*)> struct Item {
    char bytes[kBytes];
    __forceinline ~Item() { kDestroy(this); }
};

template <unsigned kBytes> __forceinline void DestroyItems(PlainItem<kBytes>*, unsigned int) {}
template <class T> __forceinline void DestroyItems(T* items, unsigned int size) {
    for (unsigned int i = 0; i < size; ++i)
        items[i].~T();
}

template <class T = PlainItem<8>> struct Array {
    T* items;               // 00
    unsigned int capacity;  // 08
    unsigned int pad0C;     // 0C
    unsigned int size;      // 10
    unsigned int pad14;     // 14

    __forceinline ~Array() {
        if (items) {
            DestroyItems(items, size);
            BSTArrayHeapAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(this);
    }
};
static_assert(sizeof(Array<>) == 0x18, "BSTArray layout");
}  // namespace bst_member
