// name: GArrayPaged::AllocPage_140e87c70  // src: GUESS (confidence: high) (pages of C00 bytes, 100 items of 0C bytes)
// Makes a new page of the array.
#include "gfx_paged_array.h"

namespace {
struct Item {
    char unk00[0x0C];
};
constexpr int kPageShift = 8;
constexpr unsigned kStatId = 0x89;
}  // namespace

extern "C" void sub_140e87c70(gfx::PagedArray<Item, kPageShift>* self, size_t page) {
    gfx::AllocatePage_<sizeof(Item) << kPageShift, kStatId>(self, page);
}
