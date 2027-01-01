// name: GArrayDataBase<GPtr<GFxMovieDataDef>,GAllocatorGH<GPtr<GFxMovieDataDef>,2>,GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (matching code (stage gap, score 0.888))
#include "gfx_array_reserve.h"

extern "C" void sub_140e2f290(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveGlobalItems<0x8>(array, count);
}
