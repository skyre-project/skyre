// bs_paged_queue.h -- a queue whose items lie in pages from the thread's scrap heap; pages that were read are used again.
// src: GUESS (confidence: high) (what the inlined code does)
#pragma once

template <class T, unsigned kPageItems> struct BSPagedQueue {  // src: SHAPE
    struct Page {
        T items[kPageItems];
        Page* next;
    };

    static constexpr size_t kPageBytes = sizeof(T) * kPageItems + sizeof(Page*);  // without the padding that Page may have

    void* scrapHeap;    // 00
    Page* firstPage;    // 08
    Page** lastLink;    // 10
    Page* lastPage;     // 18
    Page* freePages;    // 20
    T* writePlace;      // 28
    T* readPlace;       // 30
    unsigned count;     // 38

    // The place for one more item, which the caller fills in. allocate(bytes) gives the memory for a page.
    template <class Allocate> __forceinline T* Add(Allocate allocate) {
        T* place = writePlace;
        if (!lastPage || place == lastPage->items + kPageItems) {
            Page* page = freePages;
            if (page)
                freePages = page->next;
            else
                page = (Page*)allocate(kPageBytes);
            page->next = nullptr;
            *lastLink = page;
            lastLink = &page->next;
            lastPage = page;
            writePlace = place = page->items;
            if (!readPlace)
                readPlace = place;
        }
        ++writePlace;
        ++count;
        return place;
    }
};
