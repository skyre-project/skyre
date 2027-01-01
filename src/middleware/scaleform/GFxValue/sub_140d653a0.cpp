// name: GArrayDataBase<GFxFilterDesc, GAllocatorGH<GFxFilterDesc, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.922; declared void GArrayDataBase<GFxFilterDesc,GAllocatorGH<GFxFilterDesc,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
#include "gfx_array_reserve.h"

extern "C" void sub_140d653a0(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveGlobalItems<0x1>(array, count);
}
