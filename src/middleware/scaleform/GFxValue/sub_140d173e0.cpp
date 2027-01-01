// name: GArrayDataBase<GASPagedStack<GPtr<GASFunctionObject>, 32>::Page *, GAllocatorLH<GASPagedStack<GPtr<GASFunctionObject>, 32>::Page *, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (called from a matched function 0.967; declared void GArrayDataBase<GASPagedStack<GPtr<GASFunctionObject>,32>::Page *,GAllocatorLH<GASPagedStack<GPtr<GASFunctionObject>,32>::Page *,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
#include "gfx_array_reserve.h"

extern "C" void sub_140d173e0(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x8>(array, heapOwner, count);
}
