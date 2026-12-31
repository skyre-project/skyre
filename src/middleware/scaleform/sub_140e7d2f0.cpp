// name: GArrayPagedBase::ClearAndRelease_140e7d2f0  // src: GUESS (confidence: medium) (frees the pages from the last to the first and the page table)
// Frees the pages of the array, from the last to the first, and the list of them.
#include "gfx_paged_array.h"

extern "C" void sub_140e7d2f0(gfx::PagedArray<char, 0>* self /* the kind of the items does not matter here */) { gfx::ReleasePages(self); }
