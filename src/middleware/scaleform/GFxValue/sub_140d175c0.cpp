// name: GArrayDataBase<GASWithStackEntry,GAllocatorLH_POD<GASWithStackEntry,323>,GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.967))
#include "gfx_array_reserve.h"

extern "C" void sub_140d175c0(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x10, 0x143>(array, heapOwner, count);
}
