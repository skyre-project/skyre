// name: GArrayBase<GArrayData<GPtr<GFxSprite>, GAllocatorLH<GPtr<GFxSprite>, 326>, GArrayDefaultPolicy> >::RemoveAt  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.852; declared void GArrayBase<GArrayData<GPtr<GFxSprite>,GAllocatorLH<GPtr<GFxSprite>,326>,GArrayDefaultPolicy> >::RemoveAt(unsigned __int64))
// Takes one sprite out of the list and releases it; the sprites behind it move up.
#include "gfx_array.h"

extern "C" void GArrayData_Resize_657b0(gfx::ArrayData* self, void* heapOwner, size_t size);  // 140d657b0: Resize

extern "C" void sub_140d64e40(gfx::ArrayData* self, size_t index) {
    if (self->size == 1) {
        GArrayData_Resize_657b0(self, self, 0);
        return;
    }
    gfx::RemoveItem<void*>(self, index, [](void** sprite) {
        if (*sprite)
            GRefCountNTSImpl_Release((gfx::ImageDesc*)*sprite);
    });
}
