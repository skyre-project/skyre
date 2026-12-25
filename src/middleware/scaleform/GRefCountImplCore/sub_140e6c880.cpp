// name: GImageInfo::GetTexture  // src: SCALEFORM_SDK (slot 5 of GImageInfo's vtable in the GFx 3.3.94 library; makes the texture for a renderer from the image)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e6c880: lazy (re)bind of the ref-counted resource at a1+0x18 from the source object a2 (vtable +0x10),
// then initialise it from the key at a1+0x10 (vtable +0x10 / resource vtable +0x50); on failure the resource is
// released (virtual dtor with delete flag 1) and cleared; on success with a1+0x38 set the cache at a1+0x28 is dropped.
#include "types/GTexture.h"
#include "types/GImageInfo.h"
#include <intrin.h>

namespace {
// Struct_140e6c880_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e6c880_unk10 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e6c880_unk10) == 0x18, "Struct_140e6c880_unk10 layout");
}

extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" long long sub_140e6c880(GImageInfo* self, char* prenderer) {
    long long result = (long long)self->pTexture;
    if (!result && self->pImage) {
        long long newTexture = (*(long long (**)(void*))(*(char**)prenderer + 0x10))(prenderer);
        GTexture* texture = self->pTexture;
        long long reloadedTexture = newTexture;
        if (texture && _InterlockedExchangeAdd((volatile long*)&texture->RefCount, -1) == 1)
            texture->vtbl->__vecDelDtor(texture, 1);
        *(long long*)&self->pTexture = reloadedTexture;
        if (reloadedTexture) {
            unsigned char created = (*(unsigned char (**)(void*, void*))((Struct_140e6c880_unk10*)self->__vftable_GTexture_ChangeHandler)->unk10)(&self->__vftable_GTexture_ChangeHandler, prenderer);
            GTexture* currentTexture = self->pTexture;
            if (created) {
                currentTexture->vtbl->AddChangeHandler(currentTexture, &self->__vftable_GTexture_ChangeHandler);
                reloadedTexture = (long long)self->pTexture;
            } else {
                if (currentTexture && _InterlockedExchangeAdd((volatile long*)&currentTexture->RefCount, -1) == 1)
                    currentTexture->vtbl->__vecDelDtor(currentTexture, 1);
                self->pTexture = 0;
                reloadedTexture = 0;
            }
        }
        if (reloadedTexture && self->ReleaseImage != 0) {
            void* image = self->pImage;
            if (image) GRefCountNTSImpl_Release(image);
            self->pImage = 0;
        }
        return (long long)self->pTexture;
    }
    return result;
}
