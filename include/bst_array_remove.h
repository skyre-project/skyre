// bst_array_remove.h -- BSTArray::erase of a range: the items behind it move down. The original has one copy for every item
// type; of the item only the size matters here.
// src: EXE (BSTArrayBase); LE_MAP (the names of the functions); the code is ours.
#pragma once
extern "C" void BSTArrayBase_MoveItems(void* base, void* items, unsigned int to, unsigned int from, unsigned int count, unsigned int itemSize) throw(...);  // 140ce0980

namespace bst_array {
template <unsigned int kItemSize> __forceinline void RemoveRange(void* array, unsigned int first, unsigned int count) {
    struct Layout {
        void* data;             // 00
        unsigned int capacity;  // 08
        unsigned int pad0C;     // 0C
        unsigned int size;      // 10
        unsigned int pad14;     // 14
    };
    Layout* const self = (Layout*)array;
    static_assert(sizeof(Layout) == 0x18, "BSTArray layout");
    const unsigned int size = self->size;
    void* const items = self->data;
    if (count == size) {
        if (items)
            self->size = 0;
        return;
    }
    BSTArrayBase_MoveItems(&self->size, items, first, first + count, size - first - count, kItemSize);
    self->size -= count;
}

// Erase that fills the gap with items from the end: as many as were taken out, or as many as there are behind the gap.
template <unsigned int kItemSize> __forceinline void RemoveRangeFromEnd(void* array, unsigned int first, unsigned int count) {
    struct Layout {
        void* items;            // 00
        unsigned int capacity;  // 08
        unsigned int pad0C;     // 0C
        unsigned int size;      // 10
        unsigned int pad14;     // 14
    };
    Layout* const self = (Layout*)array;
    const unsigned int size = self->size;
    const unsigned int behind = size - first - count;
    const unsigned int moved = behind < count ? behind : count;
    BSTArrayBase_MoveItems(&self->size, self->items, first, size - moved, moved, kItemSize);
    self->size -= count;
}

// Takes the first item equal to `value` out of the array. -> false: there is none
template <class T> __forceinline bool RemoveFirst(void* array, const T& value) {
    struct Layout {
        T* items;               // 00
        unsigned int capacity;  // 08
        unsigned int pad0C;     // 0C
        unsigned int size;      // 10
        unsigned int pad14;     // 14
    };
    Layout* const self = (Layout*)array;
    const unsigned int size = self->size;
    unsigned int found = 0xFFFFFFFF;
    for (unsigned int i = 0; i < size && found == 0xFFFFFFFF; ++i) {
        if (self->items[i] == value)
            found = i;
    }
    if (found != 0xFFFFFFFF)
        RemoveRange<sizeof(T)>(array, found, 1);
    return found != 0xFFFFFFFF;
}
}  // namespace bst_array
