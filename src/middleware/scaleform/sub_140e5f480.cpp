// name: GArrayDataBase<char, GAllocatorGH<char, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.798; declared void GArrayDataBase<char,GAllocatorGH<char,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
#include "gfx_array_reserve.h"

extern "C" void sub_140e5f480(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x4>(array, heapOwner, count);
}
