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
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_1411a3dc0_s_unk10* prev;    // 10  src: GUESS (medium)
    void* next;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned char ownsRows;  // 28  src: GUESS (medium)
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
    s->vtbl = DAT_141ab9528;
    if (ownedRows && s->ownsRows) {
        GMemoryHeap* g = GMemory_pGlobalHeap;
        g->vtbl->Free(g, *ownedRows);
        g = GMemory_pGlobalHeap;
        g->vtbl->Free(g, ownedRows);
    }
    if (s->next) {
        s->prev->unk08 = s->next;
        *(void**)s->next = s->prev;
        s->prev = 0;
        s->next = 0;
    }
    s->vtbl = GRenderTarget_vftable;
    return GRenderTarget_vftable;
}
