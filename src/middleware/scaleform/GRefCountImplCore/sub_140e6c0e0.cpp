// name: GImageInfo::GImageInfo_WithSize  // src: GUESS (confidence: high) (constructor: sets GImageInfo's vtables, stores the image, the wanted width and height and a flag)
// sub_140e6c0e0 -- ctor of a ref-counted GFx object holding a ref-counted pointer (+0x28, AddRef'd), two ints
// (+0x30, +0x34) and a flag (+0x38): vtables 141a3fcb0 / 141a3fce8 (second base at +0x10), refcount 1, +0x20 = 1.
#include "types/Struct_140e6c7b0.h"
#include "types/GImageInfo.h"
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3fcb0[];
extern "C" char vtbl_141a3fce8[];

extern "C" GImageInfo* sub_140e6c0e0(GImageInfo* self, Struct_140e6c7b0* obj, int targetWidth /* src: GUESS (medium) */, int targetHeight /* src: GUESS (medium) */, char releaseFlag /* src: GUESS (medium) */) {
    *(void**)self = vtbl_1418ef390;
    self->RefCount = 1;
    self->pTexture = nullptr;
    *(void**)self = vtbl_141a3fcb0;
    self->__vftable_GTexture_ChangeHandler = vtbl_141a3fce8;
    if (obj) ++obj->unk08;
    *(void**)&self->pImage = obj;
    *(char*)&self->ReleaseImage = releaseFlag;
    self->TargetWidth = targetWidth;
    self->TargetHeight = targetHeight;
    self->TextureUsage = 1;
    return self;
}
