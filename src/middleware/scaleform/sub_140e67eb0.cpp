// name: GArrayDataBase<bool, GAllocatorGH<bool, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.966; declared void GArrayDataBase<bool,GAllocatorGH<bool,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
#include "gfx_array_reserve.h"

extern "C" void sub_140e67eb0(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveGlobalItems<0x1>(array, count);
}
