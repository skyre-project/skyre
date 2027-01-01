// name: GArrayDataBase<GFxTextHighlightDesc, GAllocatorGH<GFxTextHighlightDesc, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.880; declared void GArrayDataBase<GFxTextHighlightDesc,GAllocatorGH<GFxTextHighlightDesc,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
#include "gfx_array_reserve.h"

extern "C" void sub_140e77980(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveGlobalItems<0x40>(array, count);
}
