// name: GArrayData<GPtr<FuncTreeItem>>::Resize  // src: GUESS (confidence: high) (uses the Reserve function of this array)
// Changes the size of an array of references; those at the end that fall away are released.
#include "gfx_array.h"

extern "C" void GArrayDataBase_GPtr_GAllocatorLH_GArrayConstPolicy_Reserve(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140deb3a0: Reserve
extern "C" void RefCountImpl_Release(void* object);  // 140cf3250: Release

extern "C" void sub_140deb590(gfx::ArrayData* self, void* heapOwner, size_t size) {
    gfx::ResizeOwningArray(self, heapOwner, size, GArrayDataBase_GPtr_GAllocatorLH_GArrayConstPolicy_Reserve, RefCountImpl_Release);
}
