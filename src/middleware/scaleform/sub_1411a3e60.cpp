// name: GTextureImplNode::~GTextureImplNode  // src: GUESS (confidence: medium) (frees the change handlers and takes the texture out of the renderer's list)
// Teardown: resets vtable, optional virtual notify via global, unlinks list node at +0x10/+0x18; returns base vtable.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411a3e60_self_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1411a3e60_self::unk10; class not known)
struct Struct_1411a3e60_self_unk10 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1411a3e60_self_unk10) == 0x10, "Struct_1411a3e60_self_unk10 layout");
}

namespace {
// Struct_1411a3e60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a3e60_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    Struct_1411a3e60_self_unk10* unk10;  // 10
    void* unk18;                         // 18
    unsigned char _pad_20[0x8];
    char unk28;  // 28
    unsigned char _pad_29[0x7];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_1411a3e60_self) == 0x38, "Struct_1411a3e60_self layout");
}
extern "C" char DAT_141ab94c8[];
extern "C" char DAT_141ab9430[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_1411a3e60(Struct_1411a3e60_self* target /* src: GUESS (low) */) {
    Struct_1411a3e60_self* self = target;
    void** unk30 = (void**)self->unk30;
    self->unk00 = DAT_141ab94c8;
    if (unk30 && self->unk28) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *unk30);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk30);
    }
    if (self->unk18) {
        self->unk10->unk08 = self->unk18;
        *(void**)self->unk18 = self->unk10;
        self->unk10 = 0;
        self->unk18 = 0;
    }
    self->unk00 = GTexture_vftable;
    return GTexture_vftable;
}
