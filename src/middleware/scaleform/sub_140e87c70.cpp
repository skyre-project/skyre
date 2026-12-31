// name: GArrayPagedBase<GStrokerAA::TriangleType,8,64,GAllocatorPagedLH_POD<GStrokerAA::TriangleType,137> >::allocatePage  // src: GUESS (confidence: medium) (the pages of 256 items of 12 bytes; the vertices of GStrokerAA have the other function)
// Makes a new page of the array.
#include "gfx_paged_array.h"
#include "types/GStrokerAA.h"

extern "C" void sub_140e87c70(gfx::PagedArray<GStrokerAA::TriangleType, 8>* self, size_t page) { gfx::AllocatePage_<0xC00, 0x89>(self, page); }
