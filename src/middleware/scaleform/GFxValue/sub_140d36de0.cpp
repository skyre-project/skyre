// name: GArrayDataBase<GASValue, GAllocatorLH<GASValue, 323>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967; declared void GArrayDataBase<GASValue,GAllocatorLH<GASValue,323>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
#include "gfx_array_reserve.h"

extern "C" void sub_140d36de0(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x20, 0x143>(array, heapOwner, count);
}
