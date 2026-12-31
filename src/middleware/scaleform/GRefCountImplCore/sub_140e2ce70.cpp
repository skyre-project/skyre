// name: GArrayPagedBase::allocatePage_140e2ce70  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a 0x100-byte page)
// locals: src: GUESS (confidence: medium) (named from their use)
// Array append: grow pointer array at a1[3] when a2 >= a1[2] (cap +0x40), store new 0x100-byte alloc at index a2, ++count.
#include "gfx_paged_array.h"

extern "C" void sub_140e2ce70(gfx::PagedArray<unsigned, 6>* self, size_t page) { gfx::AllocatePage_<0x100, 2>(self, page); }
