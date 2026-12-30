// name: GSemaphoreWaitableIncrement::GSemaphoreWaitableIncrement  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.724, 2 matched callees agree; declared GSemaphoreWaitableIncrement::GSemaphoreWaitableIncrement(GSemaphore *,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d74830: ctor-style init; sets vtables, allocates and inits a 0x48-byte CS-bearing object, registers a callback via sub_140d758e0.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d74830_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d74830_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* handlerList;                        // 10  src: GUESS (low)
    void* gSemaphoreWaitableIncrementVtbl;                        // 18  src: GUESS (medium)
    void* waitObject;                        // 20  src: GUESS (medium)
    int waitValue;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140d74830_self) == 0x30, "Struct_140d74830_self layout");
}

namespace {
// Struct_140d74830_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d74830_v6 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char lock[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d74830_v6) == 0x28, "Struct_140d74830_v6 layout");
}
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a2d3a8[];
extern "C" char DAT_141a2d440[];
extern "C" char DAT_141a2d468[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* GLock_ctor(void* cs, unsigned spin);  // 140d6eb10
extern "C" void GWaitable_AddWaitHandler(void* a, void* fn, void* self);  // 140d758e0
extern "C" void sub_140d75f10(char* a);

extern "C" void* sub_140d74830(Struct_140d74830_self* waitable /* src: GUESS (medium) */, void* object /* src: GUESS (low) */, int waitValue /* src: GUESS (medium) */) {
    Struct_140d74830_self* self = waitable;
    self->vtbl = GRefCountImplCore_vftable;
    self->refCount = 1;
    self->vtbl = GWaitable_vftable;
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    Struct_140d74830_v6* unk10 = (Struct_140d74830_v6*)obj->vtbl->Alloc_A(obj, 0x48, 0);
    if (unk10) {
        unk10->unk08 = 0;
        unk10->unk10 = 0;
        unk10->unk18 = 0;
        GLock_ctor(&unk10->lock, 0);
        unk10->refCount = 1;
    } else {
        unk10 = 0;
    }
    self->handlerList = unk10;
    self->vtbl = GSemaphoreWaitableIncrement_vftable;
    self->waitObject = object;
    self->gSemaphoreWaitableIncrementVtbl = GSemaphoreWaitableIncrement_vftable_GAcquireInterface;
    self->waitValue = waitValue;
    GWaitable_AddWaitHandler(object, (void*)&sub_140d75f10, waitable);
    return waitable;
}
