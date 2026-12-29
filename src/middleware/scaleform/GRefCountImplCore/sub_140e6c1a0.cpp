// name: GImageInfo::GImageInfo  // src: GUESS (confidence: high) (constructor: the base GImageInfoBaseImpl, then GImageInfo's vtables; stores the image)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e6c1a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e6c1a0_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    void* unk28;                        // 28
    int unk30;                          // 30
    int unk34;                          // 34
    char unk38;                         // 38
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
    self->unk00 = GRefCountImplCore_vftable;
    self->unk00 = GImageInfoBaseImpl_vftable;
    self->unk10 = GImageInfoBaseImpl_vftable_GTexture_ChangeHandler;
    self->unk08 = 1;
    if (ptexture)
        _InterlockedExchangeAdd(ptexture + 2, 1);
    *(volatile long**)&self->unk18 = ptexture;
    if (ptexture)
        (*(void (**)(void*, void*))(*(char**)ptexture + 0x50))((void*)ptexture, &self->unk10);
    self->unk20 = 1;
    self->unk00 = GImageInfo_vftable;
    self->unk10 = GImageInfo_vftable_GTexture_ChangeHandler;
    self->unk28 = 0;
    self->unk30 = targetWidth;
    self->unk34 = targetHeight;
    self->unk38 = 0;
    return self;
}
