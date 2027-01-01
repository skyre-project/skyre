// name: GArrayDataBase<GPtr<GFxResource>, GAllocatorGH<GPtr<GFxResource>, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.888; declared void GArrayDataBase<GPtr<GFxResource>,GAllocatorGH<GPtr<GFxResource>,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
#include "gfx_array_reserve.h"

extern "C" void sub_140d080c0(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveGlobalItems<0x8>(array, count);
}
