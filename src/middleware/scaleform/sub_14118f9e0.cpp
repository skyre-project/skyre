// name: GArrayData<GPtr<...>>::Resize_14118f9e0  // src: GUESS (confidence: high) (the Resize of an array of references)
// Changes the number of references; those that fall away are given up.
#include "gfx_array.h"

namespace {
struct SharedObject {
    void** vtbl;                        // 00
    volatile long refCount;             // 08
};
}  // namespace

extern "C" void GArrayDataBase_Reserve_8_8f6a0(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 14118f6a0: Reserve

static __forceinline void ReleaseObject(void* pointer) {
    auto* object = (SharedObject*)pointer;
    if (_InterlockedExchangeAdd(&object->refCount, -1) == 1)
        ((void (*)(SharedObject*, int))object->vtbl[0])(object, 1);  // deletes itself
}

extern "C" void sub_14118f9e0(gfx::ArrayData* self, void* heapOwner, size_t size) {
    gfx::ResizeOwningArray(self, heapOwner, size, GArrayDataBase_Reserve_8_8f6a0, ReleaseObject);
}
