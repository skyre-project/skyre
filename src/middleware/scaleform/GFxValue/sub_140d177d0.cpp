// name: GArrayData<GPtr<...>>::Resize_140d177d0  // src: GUESS (confidence: high) (the Resize of an array of references to objects of the garbage collector)
// Changes the number of references; those that fall away are given up.
#include "gfx_array.h"
#include "gfx_gc.h"

extern "C" void GArrayDataBase_GPtr_GASLocalFrame_Reserve(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140d17480: Reserve

extern "C" void sub_140d177d0(gfx::ArrayData* self, void* heapOwner, size_t size) {
    gfx::ResizeOwningArray(self, heapOwner, size, GArrayDataBase_GPtr_GASLocalFrame_Reserve, gfx::ReleaseCollected);
}
