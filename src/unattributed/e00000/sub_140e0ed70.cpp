// name: GArrayDataBase<GPtr<GFxTextureGlyph>, GAllocatorGH<GPtr<GFxTextureGlyph>, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.888; declared void GArrayDataBase<GPtr<GFxTextureGlyph>,GAllocatorGH<GPtr<GFxTextureGlyph>,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
#include "gfx_array_reserve.h"

extern "C" void sub_140e0ed70(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveGlobalItems<0x8>(array, count);
}
