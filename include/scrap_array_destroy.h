// scrap_array_destroy.h -- the destructor of an array on the thread's scrap heap (BSScrapArray) whose items begin with a
// BSFixedString; nothing else in them needs a destructor.
// src: GUESS (confidence: high) for the helpers (what the code does)
#pragma once
#include "bst_array_push.h"

extern "C" void BSFixedString_Release(void* string);  // 140eb1100: ~BSFixedString

namespace bstarray {

template <int kBytes> struct NamedItem {
    const char* name;                            // 00  BSFixedString
    unsigned char rest[kBytes - sizeof(void*)];  // 08
};

template <int kItemBytes> __forceinline void DestroyNamed(clib::BSScrapArray<NamedItem<kItemBytes>>* array) {
    static_assert(sizeof(NamedItem<kItemBytes>) == kItemBytes, "NamedItem layout");
    NamedItem<kItemBytes>* items = array->items;
    if (items) {
        for (unsigned int left = array->size; left; --left, ++items) BSFixedString_Release(&items->name);
        BSScrapArrayAllocator_Deallocate(array);
        array->size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&array->size);
}

}  // namespace bstarray
