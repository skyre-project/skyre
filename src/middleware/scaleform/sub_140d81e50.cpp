// name: GArrayDataBase<GFxTimelineDef::Frame, GAllocatorLH<GFxTimelineDef::Frame, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967; declared void GArrayDataBase<GFxTimelineDef::Frame,GAllocatorLH<GFxTimelineDef::Frame,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
#include "gfx_array_reserve.h"

extern "C" void sub_140d81e50(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x10>(array, heapOwner, count);
}
