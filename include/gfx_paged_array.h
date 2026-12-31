// gfx_paged_array.h -- an array of Scaleform GFx whose items stay where they are while it grows: it is a list of pages of 2^kPageShift items.
// Names: src: SCALEFORM_SDK (GArrayPaged.h)
#pragma once
#include <stddef.h>
#include "gfx_containers.h"
#include "gfx_text.h"  // the global heap

namespace gfx {

// The memory comes from the heap that holds the owner, or from the global heap.
enum HeapChoice { kHeapOfOwner,
                  kGlobalHeap };
template <unsigned kStatId, HeapChoice kHeap> __forceinline void* AllocateFor(const void* owner, size_t size) {
    int statId = kStatId;
    if (kHeap == kGlobalHeap)
        return DAT_143275ae0->vtbl->Alloc_A(DAT_143275ae0, size, &statId);
    return DAT_143275ae0->vtbl->AllocAutoHeap_E(DAT_143275ae0, (void*)owner, size, &statId);
}

// Makes the page with this number; the table of the pages grows in steps. The number tells the statistics what the memory is for.
template <size_t kPageBytes, unsigned kStatId, size_t kPagesMore = 64, HeapChoice kHeap = kHeapOfOwner, class Item, int kPageShift>
__forceinline void AllocatePage_(PagedArray<Item, kPageShift>* array, size_t page) {
    if (page >= array->maxPages) {
        if (array->pages) {
            array->pages = (Item**)DAT_143275ae0->vtbl->Realloc(DAT_143275ae0, array->pages, (array->maxPages + kPagesMore) * sizeof(Item*));
        } else {
            array->pages = (Item**)AllocateFor<kStatId, kHeap>(array, kPagesMore * sizeof(Item*));
        }
        array->maxPages += kPagesMore;
    }
    array->pages[page] = (Item*)AllocateFor<kStatId, kHeap>(array, kPageBytes);
    ++array->numPages;
}

// Frees the pages, from the last one on, and then the list of them.
template <class Item, int kPageShift> __forceinline void ReleasePages(PagedArray<Item, kPageShift>* array) {
    if (array->numPages != 0) {
        Item** page = array->pages + (array->numPages - 1);
        while (array->numPages-- != 0)
            Free(*page--);
        Free(array->pages);
    }
    array->size = array->numPages = array->maxPages = 0;
    array->pages = nullptr;
}

// The memory that the pages and the list of them take.
template <class Item, int kPageShift> __forceinline size_t NumBytes(const PagedArray<Item, kPageShift>& array) {
    return array.numPages * (sizeof(Item) << kPageShift) + array.maxPages * sizeof(Item*);
}

// GArrayUnsafe: changes the number of items; what was in the array is lost when it has to grow, which it does by some more items than needed.
template <unsigned kStatId, size_t kItemsMore, class Item> __forceinline void ResizeUnsafe(Array<Item>* array, size_t size) {
    if (size > array->capacity) {
        Free(array->items);
        array->capacity = size + kItemsMore;
        array->items = array->capacity ? (Item*)AllocateFor<kStatId, kHeapOfOwner>(array, array->capacity * sizeof(Item)) : nullptr;
    }
    array->size = size;
}

template <class Item> __forceinline void ClearAndRelease(Array<Item>* array) {
    Free(array->items);
    array->capacity = 0;
    array->size = 0;
    array->items = nullptr;
}

}  // namespace gfx
