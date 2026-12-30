// name: GImageInfo::SetImage  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.857; declared void GImageInfo::SetImage(GImage *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e6cbe0: store new ref-counted value at +0x28 (releasing old via sub_140cf3270), then notify +0x18 object's vfunc +0x30 result to +0x10 callback.
#include "types/GTexture.h"
#include "types/GImageInfo.h"
#include "types/GImage.h"

namespace {
// Struct_140e6cbe0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e6cbe0_self_2 {
    unsigned char _pad_0[0x10];
    void* changeHandler;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6cbe0_self_2) == 0x18, "Struct_140e6cbe0_self_2 layout");
}

namespace {
// Struct_140e6cbe0_v7: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e6cbe0_v7 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e6cbe0_v7) == 0x18, "Struct_140e6cbe0_v7 layout");
}

namespace {
// Struct_140e6cbe0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e6cbe0_self {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140e6cbe0_self) == 0x30, "Struct_140e6cbe0_self layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" void sub_140e6cbe0(GImageInfo* imageInfo, GImage* pimage) {
    GImageInfo* self = imageInfo;
    if (pimage)
        ++pimage->RefCount;
    void* image = self->pImage;
    if (image)
        GRefCountNTSImpl_Release(image);
    self->pImage = pimage;
    GTexture* texture = (GTexture*)self->pTexture;
    if (texture) {
        void** changeHandler = &(((Struct_140e6cbe0_self_2*)self)->changeHandler);
        Struct_140e6cbe0_v7* unk10 = (Struct_140e6cbe0_v7*)(((Struct_140e6cbe0_self_2*)self)->changeHandler);
        void* textureImage = texture->vtbl->GetRenderer(texture);
        (*(void (**)(void*, void*))unk10->unk10)(changeHandler, textureImage);
    }
}
