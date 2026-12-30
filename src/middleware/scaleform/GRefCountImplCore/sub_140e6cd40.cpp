// name: GImageInfo::SetTexture  // src: SCALEFORM_SDK (similar code, object vote 0.793; declared void GImageInfo::SetTexture(GTexture *))
// sub_140e6cd40: store two ints, release old ref at +0x18 (via vtbl), swap in new ptr a2.
#include "types/GImage.h"
#include "types/GTexture.h"
#include "types/GImageInfo.h"
#include <intrin.h>

namespace {
// Struct_140e6cd40_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e6cd40_a1_2 {
    unsigned char _pad_0[0x10];
    unsigned char changeHandler[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6cd40_a1_2) == 0x18, "Struct_140e6cd40_a1_2 layout");
}

namespace {
// Struct_140e6cd40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e6cd40_a1 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;                        // 28
    int unk30;                          // 30
    int unk34;                          // 34
};
static_assert(sizeof(Struct_140e6cd40_a1) == 0x38, "Struct_140e6cd40_a1 layout");
}
extern "C" __int64 GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" __int64 sub_140e6cd40(GImageInfo* self, GTexture* ptexture, int targetWidth, int targetHeight) {
    __int64 result = 0;
    self->TargetWidth = targetWidth;
    self->TargetHeight = targetHeight;
    if ((char*)self->pTexture != (char*)ptexture) {
        GImage* image = self->pImage;
        if (image)
            result = GRefCountNTSImpl_Release(image);
        self->pImage = 0;
        GTexture* texture = self->pTexture;
        if (texture)
            result = ((__int64 (*)(void*, void*))texture->vtbl->RemoveChangeHandler)(texture, ((Struct_140e6cd40_a1_2*)self)->changeHandler);
        if (ptexture) {
            ptexture->vtbl->AddChangeHandler(ptexture, ((Struct_140e6cd40_a1_2*)self)->changeHandler);
            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&ptexture->RefCount, 1);
        }
        GTexture* reloadedTexture = self->pTexture;
        if (reloadedTexture) {
            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&reloadedTexture->RefCount, -1);
            if ((int)result == 1)
                result = (__int64)reloadedTexture->vtbl->__vecDelDtor(reloadedTexture, 1);
        }
        self->pTexture = ptexture;
    }
    return result;
}
