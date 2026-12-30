// name: GThread::GThread  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.688, 1 matched callees agree; declared GThread::GThread(int (__cdecl*)(GThread *,void *),void *,unsigned __int64,int,GThread::ThreadState))
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructs object at a1 (vtable setup, base init via sub_140d74900, field stores, optional virtual call at vtbl+0x28); returns a1.
#include "types/GThread.h"
#include "global_names.h"

namespace {
// Struct_140e13850_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e13850_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e13850_unk00) == 0x30, "Struct_140e13850_unk00 layout");
}

namespace {
// Struct_140e13850_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e13850_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* gThreadVtbl;                        // 18  src: GUESS (medium)
    long long threadFunction;                    // 20  src: GUESS (medium)
    long long userHandle;                    // 28  src: GUESS (low)
    int threadFlags;                          // 30  src: GUESS (medium)
    int suspendCount;                          // 34  src: GUESS (medium)
    long long stackSize;                    // 38  src: GUESS (low)
    int processor;                          // 40  src: GUESS (low)
    int priority;                          // 44  src: GUESS (medium)
    long long threadHandle;                    // 48  src: GUESS (medium)
    int exitCode;                          // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140e13850_self) == 0x58, "Struct_140e13850_self layout");
}
extern "C" void** GWaitable_ctor(void** self, char flag);  // 140d74900
extern "C" char DAT_141a3dc80[];
extern "C" char DAT_141a3dcb8[];

extern "C" void* sub_140e13850(GThread* thread, long long threadFunction, long long userHandle, long long stackSize, int processor, int initialState) {
    Struct_140e13850_self* self = (Struct_140e13850_self*)thread;
    long long unk20 = threadFunction;
    GWaitable_ctor((void**)thread, 1);
    self->vtbl = GThread_vftable;
    self->gThreadVtbl = GThread_vftable_GAcquireInterface;
    self->threadFlags = 0;
    self->threadHandle = 0;
    self->exitCode = 0;
    self->suspendCount = 0;
    self->processor = processor;
    self->stackSize = stackSize;
    self->priority = 3;
    self->threadFunction = unk20;
    self->userHandle = userHandle;
    if (initialState)
        (*(void (**)(void*))((Struct_140e13850_unk00*)self->vtbl)->unk28)(self);
    return self;
}
