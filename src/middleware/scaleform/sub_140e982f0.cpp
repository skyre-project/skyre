// name: GArrayDataBase<unsigned int, GAllocatorGH<unsigned int, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.888; declared void GArrayDataBase<unsigned int,GAllocatorGH<unsigned int,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
#include "gfx_array_reserve.h"

extern "C" void sub_140e982f0(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveGlobalItems<0x4>(array, count);
}
