// name: std_make_heap  // src: GUESS (confidence: medium) (sift-down heap construction over 8-byte elements with a comparator function pointer)
// Orders an array as a heap: no item is less than its two children.
#include <stddef.h>

namespace {

using Item = void*;
using Less = bool(Item left, Item right);

// Puts `value` into the part of the heap below `top`, whose place is free: the larger children move up all the way to
// the bottom, then the value climbs from there to where it belongs.
__forceinline void SiftDown(Item* heap, ptrdiff_t top, ptrdiff_t size, Item value, Less* less) {
    ptrdiff_t free = top;
    const ptrdiff_t firstWithoutTwoChildren = (size - 1) >> 1;
    while (free < firstWithoutTwoChildren) {
        ptrdiff_t child = 2 * free + 2;
        if (less(heap[child], heap[child - 1]))
            --child;
        heap[free] = heap[child];
        free = child;
    }
    if (free == firstWithoutTwoChildren && size % 2 == 0) {
        heap[free] = heap[size - 1];
        free = size - 1;
    }
    while (free > top) {
        ptrdiff_t parent = (free - 1) >> 1;
        if (!less(heap[parent], value))
            break;
        heap[free] = heap[parent];
        free = parent;
    }
    heap[free] = value;
}

}  // namespace

extern "C" void sub_14012b990(Item* first, Item* last, Less* less) {
    ptrdiff_t size = last - first;
    for (ptrdiff_t top = size >> 1; top > 0;) {
        --top;
        SiftDown(first, top, size, first[top], less);
    }
}
