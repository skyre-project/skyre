// name: GRenderTargetImplNode::~GRenderTargetImplNode  // src: GUESS (confidence: medium) (frees the change handlers and takes the target out of the renderer's list)
// Destructor-like teardown: reset vptr, release v1 via global dispatch, unlink list node, final vptr.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411a3dc0_s_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1411a3dc0_s::unk10; class not known)
struct Struct_1411a3dc0_s_unk10 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1411a3dc0_s_unk10) == 0x10, "Struct_1411a3dc0_s_unk10 layout");
}

namespace {
// Struct_1411a3dc0_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a3dc0_s {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    Struct_1411a3dc0_s_unk10* unk10;    // 10
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    unsigned char unk28;  // 28
    unsigned char _pad_29[0x7];
    void* ownedRows;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1411a3dc0_s) == 0x38, "Struct_1411a3dc0_s layout");
}
extern "C" char DAT_141ab9528[];
extern "C" char DAT_141ab9490[];
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_1411a3dc0(Struct_1411a3dc0_s* self) {
    Struct_1411a3dc0_s* s = self;
    void** ownedRows = (void**)s->ownedRows;
    s->unk00 = DAT_141ab9528;
    if (ownedRows && s->unk28) {
        GMemoryHeap* g = GMemory_pGlobalHeap;
        g->vtbl->Free(g, *ownedRows);
        g = GMemory_pGlobalHeap;
        g->vtbl->Free(g, ownedRows);
    }
    if (s->unk18) {
        s->unk10->unk08 = s->unk18;
        *(void**)s->unk18 = s->unk10;
        s->unk10 = 0;
        s->unk18 = 0;
    }
    s->unk00 = GRenderTarget_vftable;
    return GRenderTarget_vftable;
}
