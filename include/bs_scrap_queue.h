// bs_scrap_queue.h -- a queue of pointers in pages of 128 from the thread's scrap heap, as the hash tables use it to hold
// their entries while they are rearranged. src: GUESS (confidence: high) (what the inlined code in the rehash functions does)
#pragma once

extern "C" void MemoryManager_GetThreadScrapHeap_e3f00(void* scrapHeap);  // 140ce3f00: gets the thread's scrap heap
extern "C" void ScrapHeapAllocator_Dtor(void* scrapHeap);  // 140ce3f60: gives it back
extern "C" void* AllocateFromScrapHeap(void* scrapHeap, unsigned int bytes);  // 140ce3f70: allocates from it
extern "C" void DeallocateFromScrapHeap(void* scrapHeap, void* block);  // 140ce3f90: and frees

template <class T> struct BSScrapQueue {
    static const unsigned int kPageItems = 128;
    struct Page {
        T* items[kPageItems];  // 000
        Page* next;            // 400
    };
    static_assert(sizeof(Page) == 0x408, "scrap queue page layout");

    void* scrapHeap;
    Page* firstPage = nullptr;
    Page* lastPage = nullptr;
    unsigned int count = 0;

    __forceinline BSScrapQueue() { MemoryManager_GetThreadScrapHeap_e3f00(&scrapHeap); }
    __forceinline ~BSScrapQueue() {
        while (Page* page = firstPage) {
            firstPage = page->next;
            DeallocateFromScrapHeap(&scrapHeap, page);
        }
        ScrapHeapAllocator_Dtor(&scrapHeap);
    }

    __forceinline void Push(T* item) {
        const unsigned int index = count % kPageItems;
        if (index == 0) {  // the last page is full, or there is none
            Page* page = (Page*)AllocateFromScrapHeap(&scrapHeap, sizeof(Page));
            page->next = nullptr;
            (lastPage ? lastPage->next : firstPage) = page;
            lastPage = page;
        }
        ++count;
        lastPage->items[index] = item;
    }

    template <class Function> __forceinline void ForEach(Function function) const {
        unsigned int left = count;
        for (const Page* page = firstPage; page; page = page->next) {
            for (unsigned int i = 0; i < kPageItems && left; ++i, --left)
                function(page->items[i]);
        }
    }
};
