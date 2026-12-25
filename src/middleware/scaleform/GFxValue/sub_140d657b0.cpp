// name: GArrayData::Resize_140d657b0  // src: GUESS (confidence: high) (the resize function of an array of GPtr<> to objects that one thread uses)
// Changes the size of an array of references; those at the end that fall away are released.
#include "gfx_array.h"

extern "C" void GArrayDataBase_GPtr_GFxSprite_Reserve(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140d504c0: Reserve

extern "C" void sub_140d657b0(gfx::ArrayData* self, void* heapOwner, size_t size) {
    gfx::ResizeOwningArray(self, heapOwner, size, GArrayDataBase_GPtr_GFxSprite_Reserve, [](void* object) { GRefCountNTSImpl_Release((gfx::ImageDesc*)object); });
}
