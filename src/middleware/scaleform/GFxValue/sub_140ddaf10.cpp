// name: GArrayDataBase<GASActionBufferData *,GAllocatorLH<GASActionBufferData *,258>,GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.967))
#include "gfx_array_reserve.h"

extern "C" void sub_140ddaf10(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x8, 0x102>(array, heapOwner, count);
}
