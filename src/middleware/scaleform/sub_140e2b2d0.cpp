// name: GArrayDataBase<GFxPathPacker::Edge, GAllocatorGH<GFxPathPacker::Edge, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (called from a matched function 0.859; declared void GArrayDataBase<GFxPathPacker::Edge,GAllocatorGH<GFxPathPacker::Edge,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
#include "gfx_array_reserve.h"

extern "C" void sub_140e2b2d0(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveGlobalItems<0x14>(array, count);
}
