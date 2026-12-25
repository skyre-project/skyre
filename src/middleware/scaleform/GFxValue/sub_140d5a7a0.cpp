// name: GASPagedStack<GPtr<GASFunctionObject>, 32>::~GASPagedStack  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.669, 2 matched callees agree; declared GASPagedStack<GPtr<GASFunctionObject>,32>::~GASPagedStack<GPtr<GASFunctionObject>,32>(void))
// Releases all functions of the stack and frees its pages, also those that are kept for later.
#include "gfx_array.h"
#include "gfx_gc.h"

namespace {
constexpr int kItemsPerPage = 32;
struct Page {
    gfx::CollectedObject* items[kItemsPerPage];  // 00
    Page* nextFree;                              // 100
};
struct PagedStack {  // GASPagedStack; it always has one more item than were pushed
    gfx::CollectedObject** current;     // 00  the top item
    gfx::CollectedObject** pageStart;   // 08
    gfx::CollectedObject** pageEnd;     // 10
    void* unk18;                        // 18
    Page** pages;                       // 20
    size_t numPages;                    // 28
    size_t pagesCapacity;               // 30
    Page* freePages;                    // 38
};
static_assert(offsetof(PagedStack, pages) == 0x20 && offsetof(PagedStack, freePages) == 0x38, "GASPagedStack layout");
static_assert(offsetof(Page, nextFree) == 0x100, "GASPagedStack::Page layout");
}  // namespace

extern "C" void PagedStack_PopPage(PagedStack* self);  // 140d17220: goes back to the page before

extern "C" void sub_140d5a7a0(PagedStack* self) {
    const int numPushed = ((int)self->numPages - 1) * kItemsPerPage + (int)(self->current - self->pageStart);
    for (int i = numPushed; i != 0; --i) {
        gfx::ReleaseCollected(*self->current);
        --self->current;
        if (self->current < self->pageStart)
            PagedStack_PopPage(self);
    }
    gfx::ReleaseCollected(*self->current);

    Page* lastPage = self->pages[self->numPages - 1];
    lastPage->nextFree = self->freePages;
    self->freePages = lastPage;
    do {
        Page* next = self->freePages->nextFree;
        gfx::Free(self->freePages);
        self->freePages = next;
    } while (self->freePages);
    gfx::Free(self->pages);
}
