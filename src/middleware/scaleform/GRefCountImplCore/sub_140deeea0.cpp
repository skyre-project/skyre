// name: GArrayDataBase<GFxScale9GridInfo::ImgAdjust, GAllocatorGH<GFxScale9GridInfo::ImgAdjust, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.859; declared void GArrayDataBase<GFxScale9GridInfo::ImgAdjust,GAllocatorGH<GFxScale9GridInfo::ImgAdjust,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
#include "gfx_array_reserve.h"

extern "C" void sub_140deeea0(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveGlobalItems<0x28>(array, count);
}
