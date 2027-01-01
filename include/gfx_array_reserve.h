// gfx_array_reserve.h -- GArrayDataBase::Reserve of Scaleform GFx: gives an array room for a new number of items. The capacity
// goes up in steps. The original has one copy for every array type; of the item only the size matters here.
// src: SCALEFORM_SDK (GArray.h: the declaration, the policy's step and least capacity); the code is ours.
#pragma once
#include <stddef.h>
#include "gfx_text.h"  // the global heap: Allocate, Free

namespace gfx {

// ReserveItems asks for a new block in the heap that the array itself is in; ReserveGlobalItems asks the global heap for it.
// kStatId: the kind of memory that the heap counts the block as
template <bool kInOwnersHeap, size_t kItemSize, int kStatId, size_t kStep, size_t kLeast>
__forceinline void ReserveArray(void* array, const void* heapOwner, size_t count) {
    struct Layout {
        void* items;      // 00
        size_t size;      // 08
        size_t capacity;  // 10
    };
    Layout* const self = (Layout*)array;
    void* const items = self->items;
    if (kLeast && count < kLeast)
        count = kLeast;
    if (!count) {
        if (items) {
            Free(items);
            self->items = nullptr;
        }
        self->capacity = 0;
        return;
    }
    const size_t capacity = (count + kStep - 1) / kStep * kStep;
    const size_t bytes = capacity * kItemSize;
    if (items) {
        self->items = (*(GMemoryHeap_vtbl**)DAT_143275ae0)->Realloc(DAT_143275ae0, items, bytes);
    } else if (kInOwnersHeap) {
        self->items = Allocate((void*)heapOwner, bytes, kStatId);
    } else {
        int statId = kStatId;
        self->items = (*(GMemoryHeap_vtbl**)DAT_143275ae0)->Alloc_A(DAT_143275ae0, bytes, &statId);
    }
    self->capacity = capacity;
}

template <size_t kItemSize, int kStatId = 2, size_t kStep = 4, size_t kLeast = 0>
__forceinline void ReserveItems(void* array, const void* heapOwner, size_t count) {
    ReserveArray<true, kItemSize, kStatId, kStep, kLeast>(array, heapOwner, count);
}

template <size_t kItemSize, int kStatId = 2, size_t kStep = 4, size_t kLeast = 0>
__forceinline void ReserveGlobalItems(void* array, size_t count) {
    ReserveArray<false, kItemSize, kStatId, kStep, kLeast>(array, nullptr, count);
}

}  // namespace gfx
