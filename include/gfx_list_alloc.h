// gfx_list_alloc.h -- how GListAlloc of Scaleform GFx gets its objects and frees them all. Names: src: SCALEFORM_SDK (GListAlloc.h)
#pragma once
#include "gfx_paged_array.h"

namespace gfx {

// The memory for one object, not initialised.
template <unsigned kStatId, class Item> __forceinline Item* AllocateItem(ListAllocator<Item>* allocator) {
    using Page = typename ListAllocator<Item>::Page;
    if (allocator->firstFree) {
        auto* item = (Item*)allocator->firstFree;
        allocator->firstFree = *(void**)item;
        return item;
    }
    if (allocator->usedInLastPage < ListAllocator<Item>::kItemsInPage) {
        return &allocator->lastPage->items[allocator->usedInLastPage++];
    } else {
        auto* page = (Page*)AllocateFor<kStatId, kHeapOfOwner>(allocator->heapOwner, sizeof(Page));
        page->next = nullptr;
        if (allocator->lastPage)
            allocator->lastPage->next = page;
        else
            allocator->firstPage = page;
        allocator->lastPage = page;
        allocator->usedInLastPage = 1;
        return &page->items[0];
    }
}

template <class Item> __forceinline void FreePages(ListAllocator<Item>* allocator) {
    auto* page = allocator->firstPage;
    while (page) {
        auto* next = page->next;
        Free(page);
        page = next;
    }
}

template <class Item> __forceinline void Clear(ListAllocator<Item>* allocator) {
    FreePages(allocator);
    allocator->firstPage = nullptr;
    allocator->lastPage = nullptr;
    allocator->usedInLastPage = ListAllocator<Item>::kItemsInPage;
    allocator->firstFree = nullptr;
}

}  // namespace gfx
