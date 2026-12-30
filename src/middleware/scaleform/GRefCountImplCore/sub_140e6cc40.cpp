// name: GImageInfo::SetImage  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.810; declared void GImageInfo::SetImage(GImage *,unsigned int,unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// Stores two dwords, bumps a2 refcount, swaps ptr at +0x28 (releasing old), then virtual get/set via +0x18/+0x10.
#include "types/GTexture.h"
#include "types/GImageInfo.h"
#include "types/GImage.h"

namespace {
// Struct_140e6cc40_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e6cc40_self_2 {
    unsigned char _pad_0[0x10];
    void* changeHandler;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6cc40_self_2) == 0x18, "Struct_140e6cc40_self_2 layout");
}

namespace {
// Struct_140e6cc40_v8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e6cc40_v8 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e6cc40_v8) == 0x18, "Struct_140e6cc40_v8 layout");
}

namespace {
// Struct_140e6cc40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e6cc40_self {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    void* unk28;                        // 28
    int unk30;                          // 30
    int unk34;                          // 34
};
static_assert(sizeof(Struct_140e6cc40_self) == 0x38, "Struct_140e6cc40_self layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" void sub_140e6cc40(GImageInfo* imageInfo, GImage* pimage, int targetWidth, int targetHeight) {
    GImageInfo* self = imageInfo;
    self->TargetWidth = targetWidth;
    self->TargetHeight = targetHeight;
    if (pimage)
        ++pimage->RefCount;
    void* old = self->pImage;
    if (old)
        GRefCountNTSImpl_Release(old);
    self->pImage = pimage;
    GTexture* texture = (GTexture*)self->pTexture;
    if (texture) {
        Struct_140e6cc40_v8* unk10 = (Struct_140e6cc40_v8*)(((Struct_140e6cc40_self_2*)self)->changeHandler);
        void* textureImage = texture->vtbl->GetRenderer(texture);
        (*(void (**)(void*, void*))unk10->unk10)(&(((Struct_140e6cc40_self_2*)self)->changeHandler), textureImage);
    }
}
