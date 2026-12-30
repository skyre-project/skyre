// PagedStack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PagedStack.h
#include "types/PagedStack.h"
#include <stdint.h>
extern "C" void GArrayDataBase_Reserve(void* self, void* heapOwner, unsigned long long newCapacity);  // 140d173e0
namespace {

struct PagedStack_140d17220 {
    uint64_t* cur;
    uint64_t* pageStart;
    uint64_t* pageEnd;
    uint64_t* prevPageLast;
    uint64_t** pages;
    uint64_t numPages;
    uint64_t maxPages;
    uint64_t* freePages;

    __forceinline void resizePages(void* heap, uint64_t newSize) {
        uint64_t oldSize = numPages;
        uint64_t cap = maxPages;
        if (newSize < oldSize) {
            if (newSize < (cap >> 1)) {
                GArrayDataBase_Reserve(&pages, heap, newSize);
            }
        } else if (newSize >= cap) {
            GArrayDataBase_Reserve(&pages, heap, newSize + (newSize >> 2));
        }
        numPages = newSize;
    }
};

}

// sub_140d17220  name: PagedStack::PopPage  // src: GUESS (confidence: medium) (pushes the top 256-byte page onto a free list, resizes the page array, and resets the page pointers)
// sub_140d17220: pops the current 0x100-byte page onto the free list or advances the top pointer
void PagedStack::PopPage() {
    SKD_FN(140d17220);
    PagedStack_140d17220* self = (PagedStack_140d17220*)this;
    if (self->numPages > 1) {
        uint64_t* page = self->pages[self->numPages - 1];
        page[32] = (uint64_t)self->freePages;
        self->freePages = page;

        self->resizePages(&self->pages, self->numPages - 1);

        uint64_t count = self->numPages;
        uint64_t* topPage = self->pages[count - 1];
        self->pageStart = topPage;
        self->pageEnd = topPage + 32;
        self->cur = topPage + 31;
        if (count > 1) {
            self->prevPageLast = self->pages[count - 2] + 31;
        } else {
            self->prevPageLast = topPage;
        }
    } else {
        ++self->cur;
        *self->cur = 0;
    }
}
