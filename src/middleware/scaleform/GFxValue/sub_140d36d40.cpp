// name: GArrayDataBase<GFxFilterDesc, GAllocatorGH<GFxFilterDesc, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (called from a matched function 0.901; declared void GArrayDataBase<GFxFilterDesc,GAllocatorGH<GFxFilterDesc,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
#include "gfx_array_reserve.h"

extern "C" void sub_140d36d40(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveGlobalItems<0x9c>(array, count);
}
