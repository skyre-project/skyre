// gfx_array.h -- the growing arrays of Scaleform GFx (GArray). Names: src: SCALEFORM_SDK (GArray.h)
#pragma once
#include <stddef.h>
#include "gfx_text.h"  // the global heap

extern "C" void* crt_memmove(void* destination, const void* source, size_t byteCount);  // 1415a97f2: memmove

namespace gfx {

struct ArrayData {
    void* items;      // 00
    size_t size;      // 08
    size_t capacity;  // 10
};
static_assert(offsetof(ArrayData, capacity) == 0x10 && sizeof(ArrayData) == 0x18, "GArrayData layout");

// Changes the size: the array grows with a quarter in reserve and shrinks when less than half is used.
// `reserve` is the array's own function for a new capacity.
template <class Reserve> __forceinline void ResizeArray(ArrayData* array, void* heapOwner, size_t size, Reserve reserve) {
    if (size < array->size) {
        if (size < array->capacity / 2)
            reserve(array, heapOwner, size);
    } else if (size >= array->capacity) {
        reserve(array, heapOwner, size + size / 4);
    }
    array->size = size;
}

// The same for an array of objects: those at the end that fall away are released, the last one first. New places stay as they are.
template <class Reserve, class Release>
__forceinline void ResizeOwningArray(ArrayData* array, void* heapOwner, size_t size, Reserve reserve, Release release) {
    const size_t oldSize = array->size;
    if (size < oldSize) {
        auto** last = (void**)array->items + (oldSize - 1);
        for (size_t i = oldSize - size; i != 0; --i, --last) {
            if (*last)
                release(*last);
        }
    }
    ResizeArray(array, heapOwner, size, reserve);
}

// Changes the size; every item that is added at the end is prepared by `construct`.
template <class Item, class Reserve, class Construct>
__forceinline void ResizeArrayAndConstruct(ArrayData* array, void* heapOwner, size_t size, Reserve reserve, Construct construct) {
    const size_t oldSize = array->size;
    ResizeArray(array, heapOwner, size, reserve);
    if (size > oldSize) {
        auto* added = (Item*)array->items + oldSize;
        for (size_t i = size - oldSize; i != 0; --i)
            construct(added++);
    }
}

// Changes the size; items at the end that fall away go through `destroy`, the last one first. New places stay as they are.
template <class Item, class Reserve, class Destroy>
__forceinline void ResizeArrayAndDestroy(ArrayData* array, void* heapOwner, size_t size, Reserve reserve, Destroy destroy) {
    const size_t oldSize = array->size;
    if (size < oldSize) {
        auto* last = (Item*)array->items + (oldSize - 1);
        for (size_t i = oldSize - size; i != 0; --i)
            destroy(last--);
    }
    ResizeArray(array, heapOwner, size, reserve);
}

template <class Item, class Reserve> __forceinline void AppendItem(ArrayData* array, const Item& item, Reserve reserve) {
    ResizeArray(array, array, array->size + 1, reserve);
    ((Item*)array->items)[array->size - 1] = item;
}

// Takes one item out; the items behind it move up. The last one left goes with resize(array, 0).
template <class Item, class Destroy> __forceinline void RemoveItem(ArrayData* array, size_t index, Destroy destroy) {
    destroy(&((Item*)array->items)[index]);
    Item* item = (Item*)array->items + index;
    crt_memmove(item, item + 1, (array->size - index - 1) * sizeof(Item));
    --array->size;
}

// Frees the memory of an array whose items need no destructor.
__forceinline void FreeArray(ArrayData* array) {
    Free(array->items);
    array->capacity = 0;
    array->size = 0;
    array->items = nullptr;
}

}  // namespace gfx
