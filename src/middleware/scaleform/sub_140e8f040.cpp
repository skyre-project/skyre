// name: GArrayPaged::AllocPage_140e8f040  // src: GUESS (confidence: high) (pages of 800 bytes)
// Makes a new page of the array.
#include "gfx_paged_array.h"

namespace {
constexpr size_t kPageBytes = 0x800;
constexpr int kPageShift = 8;  // src: GUESS (confidence: low) (items of 8 bytes; this function only needs the size of a page)
constexpr unsigned kStatId = 0x85;
}  // namespace

extern "C" void sub_140e8f040(gfx::PagedArray<void*, kPageShift>* self, size_t page) { gfx::AllocatePage_<kPageBytes, kStatId>(self, page); }
