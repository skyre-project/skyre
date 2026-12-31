// name: GArrayPagedBase::ClearAndRelease_140e2c310  // src: GUESS (confidence: medium) (frees the pages from the last to the first and the page table)
// Frees the pages of rectangles, from the last to the first, and the list of the pages.
#include "gfx_paged_array.h"
#include "types/GRectPacker.h"

extern "C" void sub_140e2c310(gfx::PagedArray<GRectPacker::RectType, 8>* self) { gfx::ReleasePages(self); }
