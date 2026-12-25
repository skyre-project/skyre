// gfx_paged_array.h -- an array of Scaleform GFx whose items stay where they are while it grows: it is a list of pages of 2^kPageShift items.
// Names: src: SCALEFORM_SDK (GArrayPaged.h)
#pragma once
#include <stddef.h>
#include "gfx_text.h"  // the global heap

namespace gfx {

template <class Item, int kPageShift> struct PagedArray {
    static constexpr size_t kPageMask = ((size_t)1 << kPageShift) - 1;

    size_t size;      // 00
    size_t numPages;  // 08
    size_t maxPages;  // 10
    Item** pages;     // 18

    __forceinline Item& operator[](size_t index) const { return pages[index >> kPageShift][index & kPageMask]; }

    // allocatePage is the array's own function that makes a new page.
    template <class AllocatePage> __forceinline void Append(const Item& item, AllocatePage allocatePage) {
        const size_t page = size >> kPageShift;
        if (page >= numPages)
            allocatePage(this, page);
        pages[page][size & kPageMask] = item;
        ++size;
    }
};

// Makes the page with this number; the table of the pages grows in steps. The number tells the statistics what the memory is for.
template <size_t kPageBytes, unsigned kStatId, class Item, int kPageShift>
__forceinline void AllocatePage_(PagedArray<Item, kPageShift>* array, size_t page) {
    constexpr size_t kPagesMore = 64;
    using AllocateFunction = void* (*)(GMemoryHeap* heap, const void* owner, size_t size, const unsigned* allocationInfo);
    using ReallocateFunction = void* (*)(GMemoryHeap* heap, void* block, size_t size);
    const unsigned statId = kStatId;
    if (page >= array->maxPages) {
        auto* vtbl = *(GMemoryHeap_vtbl**)DAT_143275ae0;
        if (array->pages) {
            array->pages = (Item**)((ReallocateFunction)vtbl->Realloc)(DAT_143275ae0, array->pages, (array->maxPages + kPagesMore) * sizeof(Item*));
        } else {
            array->pages = (Item**)((AllocateFunction)vtbl->AllocAutoHeap_E)(DAT_143275ae0, array, kPagesMore * sizeof(Item*), &statId);
        }
        array->maxPages += kPagesMore;
    }
    auto* vtbl = *(GMemoryHeap_vtbl**)DAT_143275ae0;
    array->pages[page] = (Item*)((AllocateFunction)vtbl->AllocAutoHeap_E)(DAT_143275ae0, array, kPageBytes, &statId);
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

}  // namespace gfx
