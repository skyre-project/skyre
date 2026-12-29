// name: GImageInfo::GImageInfo  // src: GUESS (confidence: high) (constructor: the base GImageInfoBaseImpl, then GImageInfo's vtables; stores the image)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e6c1a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GImageInfo at the same offsets
struct Struct_140e6c1a0_a1 {
    void* __vftable;                        // 00
    int RefCount;                          // 08
    unsigned char _pad_C[0x4];
    void* __vftable_GTexture_ChangeHandler;                        // 10
    void* pTexture;                        // 18
    int TextureUsage;                          // 20
    unsigned char _pad_24[0x4];
    void* pImage;                        // 28
    int TargetWidth;                          // 30
    int TargetHeight;                          // 34
    char ReleaseImage;                         // 38
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_140e6c1a0_a1) == 0x40, "Struct_140e6c1a0_a1 layout");
}
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3fc60[];
extern "C" char DAT_141a3fc98[];
extern "C" char DAT_141a3fcb0[];
extern "C" char DAT_141a3fce8[];

extern "C" void* sub_140e6c1a0(Struct_140e6c1a0_a1* self, volatile long* ptexture /* src: GUESS (medium) */, int targetWidth /* src: GUESS (medium) */, int targetHeight /* src: GUESS (medium) */) {
    self->__vftable = GRefCountImplCore_vftable;
    self->__vftable = GImageInfoBaseImpl_vftable;
    self->__vftable_GTexture_ChangeHandler = GImageInfoBaseImpl_vftable_GTexture_ChangeHandler;
    self->RefCount = 1;
    if (ptexture)
        _InterlockedExchangeAdd(ptexture + 2, 1);
    *(volatile long**)&self->pTexture = ptexture;
    if (ptexture)
        (*(void (**)(void*, void*))(*(char**)ptexture + 0x50))((void*)ptexture, &self->__vftable_GTexture_ChangeHandler);
    self->TextureUsage = 1;
    self->__vftable = GImageInfo_vftable;
    self->__vftable_GTexture_ChangeHandler = GImageInfo_vftable_GTexture_ChangeHandler;
    self->pImage = 0;
    self->TargetWidth = targetWidth;
    self->TargetHeight = targetHeight;
    self->ReleaseImage = 0;
    return self;
}
