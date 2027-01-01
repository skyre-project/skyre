// name: GArrayDataBase<`anonymous namespace'::Range,GAllocatorGH<`anonymous namespace'::Range,2>,GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (matching code (stage gap, score 0.888))
#include "gfx_array_reserve.h"

extern "C" void sub_140e1edd0(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveGlobalItems<0x4>(array, count);
}
