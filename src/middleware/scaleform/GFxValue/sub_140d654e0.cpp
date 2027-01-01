// name: GArrayDataBase<GFxTimelineDef::Frame, GAllocatorLH<GFxTimelineDef::Frame, 264>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (called from a matched function 0.967; declared void GArrayDataBase<GFxTimelineDef::Frame,GAllocatorLH<GFxTimelineDef::Frame,264>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
#include "gfx_array_reserve.h"

extern "C" void sub_140d654e0(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x10, 0x108>(array, heapOwner, count);
}
