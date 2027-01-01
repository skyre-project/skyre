// name: GArrayDataBase<GFxStaticTextSnapshotData::CharRef, GAllocatorLH<GFxStaticTextSnapshotData::CharRef, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967; declared void GArrayDataBase<GFxStaticTextSnapshotData::CharRef,GAllocatorLH<GFxStaticTextSnapshotData::CharRef,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
#include "gfx_array_reserve.h"

extern "C" void sub_140e0a320(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x10>(array, heapOwner, count);
}
