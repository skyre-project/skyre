// gfx_containers.h -- the containers inside the classes of Scaleform GFx: only their layout and how they start; the functions that let them
// grow and free them are in gfx_array.h and gfx_paged_array.h. Names: src: SCALEFORM_SDK (GArray.h, GArrayPaged.h, GListAlloc.h, GList.h)
#pragma once
#include <stddef.h>

namespace gfx {

// For a container inside an object whose own constructor, a function of the game, sets all members.
struct SetLater {};

// GArray: one block that grows.
template <class Item> struct Array {
    Item* items;      // 00
    size_t size;      // 08
    size_t capacity;  // 10

    __forceinline Array() : items(nullptr), size(0), capacity(0) {}
    __forceinline explicit Array(SetLater) {}
};
static_assert(sizeof(Array<char>) == 0x18, "GArray layout");

// GArrayPaged: a list of pages of 2^kPageShift items, so that the items stay where they are while it grows.
template <class Item, int kPageShift> struct PagedArray {
    static constexpr size_t kPageMask = ((size_t)1 << kPageShift) - 1;

    size_t size;      // 00
    size_t numPages;  // 08
    size_t maxPages;  // 10
    Item** pages;     // 18

    __forceinline PagedArray() : size(0), numPages(0), maxPages(0), pages(nullptr) {}
    __forceinline explicit PagedArray(SetLater) {}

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
static_assert(sizeof(PagedArray<char, 4>) == 0x20, "GArrayPaged layout");

// GListAlloc: memory for many small objects of one kind, in pages; free objects are chained by their first pointer.
template <class Item> struct ListAllocator {
    static constexpr unsigned kItemsInPage = 127;
    struct Page {
        Item items[kItemsInPage];
        Page* next;
    };

    Page* firstPage = nullptr;               // 00
    Page* lastPage = nullptr;                // 08
    unsigned usedInLastPage = kItemsInPage;  // 10  "full", so that the first object makes a page
    void* firstFree = nullptr;               // 18
    void* heapOwner = this;                  // 20

    __forceinline void Free(Item* item) {
        *(void**)item = firstFree;
        firstFree = item;
    }
};

// GList: the objects are linked in a ring with a root that is no object. An object can be in several lists, each with links of its own.
template <class Item, Item* Item::*kPrevious, Item* Item::*kNext> struct Links {
    static __forceinline void MakeEmpty(Item* root) {
        root->*kPrevious = root;
        root->*kNext = root;
    }
    static __forceinline void InsertAtFront(Item* root, Item* item) {
        item->*kNext = root->*kNext;
        item->*kPrevious = root;
        (root->*kNext)->*kPrevious = item;
        root->*kNext = item;
    }
    static __forceinline void InsertAtBack(Item* root, Item* item) {
        item->*kPrevious = root->*kPrevious;
        item->*kNext = root;
        (root->*kPrevious)->*kNext = item;
        root->*kPrevious = item;
    }
    static __forceinline void InsertAfter(Item* place, Item* item) {
        Item* next = place->*kNext;
        item->*kPrevious = place;
        item->*kNext = next;
        next->*kPrevious = item;
        place->*kNext = item;
    }
    static __forceinline void InsertBefore(Item* place, Item* item) {
        Item* previous = place->*kPrevious;
        item->*kNext = place;
        item->*kPrevious = previous;
        previous->*kNext = item;
        place->*kPrevious = item;
    }
    static __forceinline void Remove(Item* item) {
        (item->*kPrevious)->*kNext = item->*kNext;
        (item->*kNext)->*kPrevious = item->*kPrevious;
    }
};

}  // namespace gfx
