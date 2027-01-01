// name: GArrayDataBase<GPtr<GFxMovieDefImpl>, GAllocatorLH<GPtr<GFxMovieDefImpl>, 264>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967; declared void GArrayDataBase<GPtr<GFxMovieDefImpl>,GAllocatorLH<GPtr<GFxMovieDefImpl>,264>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
#include "gfx_array_reserve.h"

extern "C" void sub_140d82030(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x8, 0x108>(array, heapOwner, count);
}
