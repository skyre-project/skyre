// A global BSTSmallArray: the first items have room in the array itself. Its destructor runs when the program ends.
#pragma once
#include "skd.h"

extern "C" void SKD_BY_ADDRESS(140ce2900)(void* array) throw(...);  // BSTSmallArrayHeapAllocatorCore::Deallocate
extern "C" void SKD_BY_ADDRESS(140ce0ca0)(void* base) throw(...);   // BSTArrayBase::~BSTArrayBase

template <unsigned int kInlineBytes> struct StaticSmallArray {
    int capacityAndLocal;  // 00  the top bit: the items are in the array itself
    int pad04;             // 04
    union {
        void* items;                      // 08
        char localItems[kInlineBytes];
    };
    unsigned int size;

    __forceinline ~StaticSmallArray() {
        if (capacityAndLocal < 0 || items) {
            SKD_BY_ADDRESS(140ce2900)(this);
            size = 0;
        }
        SKD_BY_ADDRESS(140ce0ca0)(&size);
    }
};
