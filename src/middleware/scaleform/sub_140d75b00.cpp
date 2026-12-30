// name: GWaitable::GWaitable_WithHandlers  // src: GUESS (confidence: medium) (constructor that makes the counted, locked array of wait handlers)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d75b00: allocate+init ref-counted node (0x30) with embedded CS object (0x48), register via sub_140d758e0.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d75b00_rbx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d75b00_rbx {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* handlerList;                        // 10  src: GUESS (low)
    void* gSemaphoreWaitableIncrementVtbl;                        // 18  src: GUESS (medium)
    void* waitObject;                        // 20  src: GUESS (medium)
    int count;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140d75b00_rbx) == 0x30, "Struct_140d75b00_rbx layout");
}

namespace {
// Struct_140d75b00_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d75b00_v7 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char lock[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d75b00_v7) == 0x28, "Struct_140d75b00_v7 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a2d3a8[];
extern "C" char DAT_141a2d440[];
extern "C" char DAT_141a2d468[];
extern "C" void sub_140d75f10(char* a);
extern "C" void GWaitable_AddWaitHandler(void* a, void* fn, void* ctx);  // 140d758e0
extern "C" void* GLock_ctor(void* cs, unsigned spin);  // 140d6eb10

extern "C" void* sub_140d75b00(void* self, int initialCount /* src: GUESS (medium) */) {
    GMemoryHeap* mm = GMemory_pGlobalHeap;
    Struct_140d75b00_rbx* rbx = (Struct_140d75b00_rbx*)mm->vtbl->Alloc_A(mm, 0x30, 0);
    if (!rbx)
        return rbx;
    *(void* volatile*)&rbx->vtbl = (void*)GRefCountImplCore_vftable;
    rbx->refCount = 1;
    rbx->vtbl = GWaitable_vftable;
    mm = GMemory_pGlobalHeap;
    Struct_140d75b00_v7* unk10 = (Struct_140d75b00_v7*)mm->vtbl->Alloc_A(mm, 0x48, 0);
    if (unk10) {
        unk10->unk08 = 0;
        unk10->unk10 = 0;
        unk10->unk18 = 0;
        GLock_ctor(&unk10->lock, 0);
        unk10->refCount = 1;
    } else {
        unk10 = 0;
    }
    rbx->handlerList = unk10;
    rbx->vtbl = GSemaphoreWaitableIncrement_vftable;
    rbx->waitObject = self;
    rbx->gSemaphoreWaitableIncrementVtbl = GSemaphoreWaitableIncrement_vftable_GAcquireInterface;
    rbx->count = initialCount;
    GWaitable_AddWaitHandler(self, (void*)sub_140d75f10, rbx);
    return rbx;
}
