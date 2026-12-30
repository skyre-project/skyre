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
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_1411a3e60_self_unk10* prev;  // 10  src: GUESS (medium)
    void* next;                         // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    char ownsRows;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
    void* rowTable;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a3e60_self) == 0x38, "Struct_1411a3e60_self layout");
}
extern "C" char DAT_141ab94c8[];
extern "C" char DAT_141ab9430[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_1411a3e60(Struct_1411a3e60_self* target /* src: GUESS (low) */) {
    Struct_1411a3e60_self* self = target;
    void** unk30 = (void**)self->rowTable;
    self->vtbl = DAT_141ab94c8;
    if (unk30 && self->ownsRows) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *unk30);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk30);
    }
    if (self->next) {
        self->prev->unk08 = self->next;
        *(void**)self->next = self->prev;
        self->prev = 0;
        self->next = 0;
    }
    self->vtbl = GTexture_vftable;
    return GTexture_vftable;
}
