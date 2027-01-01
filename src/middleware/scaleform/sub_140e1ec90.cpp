// name: GArrayDataBase<GFxFontResource::DisposeHandler *,GAllocatorGH<GFxFontResource::DisposeHandler *,2>,GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.888))
#include "gfx_array_reserve.h"

extern "C" void sub_140e1ec90(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveGlobalItems<0x8>(array, count);
}
