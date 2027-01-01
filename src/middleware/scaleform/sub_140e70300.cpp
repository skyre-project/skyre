// name: GArrayDataBase<GRenderer::BitmapDesc,GAllocatorLH<GRenderer::BitmapDesc,194>,GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (matching code (stage gap, score 0.967))
#include "gfx_array_reserve.h"

extern "C" void sub_140e70300(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x24, 0xc2>(array, heapOwner, count);
}
