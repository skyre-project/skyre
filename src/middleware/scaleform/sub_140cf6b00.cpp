// name: GPagedStack::PushBack  // src: GUESS (confidence: medium) (appends one pointer to a list in pages of 1024 and makes a new page when needed)
// Appends a pointer. Returns false if there is no memory for another page.
#include <stddef.h>

namespace {
constexpr int kPageShift = 10;
constexpr unsigned kPageMask = 0x3FF;

struct PagedPointers {
    size_t count;                       // 00
    size_t numPages;                    // 08
    size_t maxPages;                    // 10
    void*** pages;                      // 18
};
static_assert(offsetof(PagedPointers, pages) == 0x18, "layout");
}  // namespace

extern "C" bool GArrayPagedBase_GRefCountBaseGC_323_allocatePage(PagedPointers* list, size_t page);  // 140cf8d40: makes the page

extern "C" bool sub_140cf6b00(PagedPointers* self, void* const* pointer) {
    const size_t page = self->count >> kPageShift;
    if (page >= self->numPages && !GArrayPagedBase_GRefCountBaseGC_323_allocatePage(self, page))
        return false;
    void** place = &self->pages[page][(unsigned)self->count & kPageMask];
    if (!place)
        return false;
    *place = *pointer;
    ++self->count;
    return true;
}
