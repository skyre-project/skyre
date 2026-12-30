// name: bnet::RetryRequestTask::RetryRequestTask  // src: GUESS (confidence: medium) (Constructor: initialises vtables/locks/heap block at a1, copies a refcounted pair from a2, calls a5->vfunc(+0x18) on a1+0x1c0)
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructor: initialises vtables/locks/heap block at a1, copies a refcounted pair from a2, calls a5->vfunc(+0x18) on a1+0x1c0.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141421260_unk1C0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141421260_unk1C0 {
    unsigned char _pad_0[0x78];
    unsigned long long unk78;  // 78
};
static_assert(sizeof(Struct_141421260_unk1C0) == 0x80, "Struct_141421260_unk1C0 layout");
}

namespace {
// Struct_141421260_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141421260_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char shards[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141421260_p) == 0x18, "Struct_141421260_p layout");
}

namespace {
// Struct_141421260_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141421260_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* jobVtbl;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xC0];
    unsigned char sharedMutex[0x8];           // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char jobQueue[0x90];          // E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char asyncOperation[0x8];          // 178  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk180;          // 180
    unsigned long long unk188;          // 188
    void* operationLock;                       // 190  src: GUESS (low)
    unsigned long long unk198;          // 198
    unsigned long long session;          // 1A0  src: GUESS (medium)
    unsigned long long sessionControlBlock;          // 1A8  src: GUESS (medium)
    unsigned long long count;          // 1B0  src: GUESS (low)
    unsigned long long priority;          // 1B8  src: GUESS (medium)
    Struct_141421260_unk1C0* unk1C0;    // 1C0
};
static_assert(sizeof(Struct_141421260_self) == 0x1C8, "Struct_141421260_self layout");
}

namespace {
// Struct_141421260_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141421260_v11 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141421260_v11) == 0x18, "Struct_141421260_v11 layout");
}

extern "C" void bnet_TaskList_ctor(void* p);  // 141382570
extern "C" void bnet_SharedMutex_ctor(void* p);  // 1413821d0
extern "C" void bnet_AsyncOperation_ctor(void* p);  // 1413744b0
extern "C" void* bnet_CriticalSection_ctor(void* cs);  // 1412ed460
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void bnet_JobShard_ctor_f9660(void* p);  // 1412f9660
extern "C" void bnet_JobShard_dtor_f9f20(void* p);  // 1412f9f20

extern "C" char DAT_141ae6418[];
extern "C" char DAT_141ae6468[];
extern "C" char DAT_141ae64a8[];
extern "C" char DAT_141ae64f8[];
extern "C" char DAT_141ae6478[];
extern "C" char DAT_141b0d378[];
extern "C" char DAT_141b0d3c8[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae87c8[];
extern "C" char DAT_141b131e0[];
extern "C" char DAT_141b13230[];
extern "C" char DAT_141b13240[];
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" void* sub_141421260(void* task /* src: GUESS (medium) */, unsigned long long* session /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */, unsigned long long* priority /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    Struct_141421260_self* self = (Struct_141421260_self*)task;
    bnet_TaskList_ctor(self);
    self->vtbl = bnet_implComposite_ThreadSafe_vftable;
    self->jobVtbl = bnet_implComposite_ThreadSafe_vftable_for_IJobCollection;
    bnet_SharedMutex_ctor(&self->sharedMutex);
    self->vtbl = bnet_Composite_ThreadSafe_vftable;
    self->jobVtbl = bnet_Composite_ThreadSafe_vftable_for_IJobCollection;
    Struct_141421260_p* p = (Struct_141421260_p*)&self->jobQueue;
    p->vtbl = bnet_ProducerConsumerQueue_Job_ThreadSafe_vftable;
    p->count = 0;
    EHVectorConstructorIterator(&p->shards, 0x40, 2, bnet_JobShard_ctor_f9660, bnet_JobShard_dtor_f9f20);
    self->vtbl = DAT_141b0d378;
    self->jobVtbl = bnet_Sequence_ThreadSafe_vftable_for_IJobCollection;
    char* rdi = (char*)&self->asyncOperation;
    bnet_AsyncOperation_ctor(rdi);
    *(void**)rdi = bnet_impl_Observable_AsyncOperation_vftable;
    self->unk188 = 0;
    Struct_141421260_v11* unk190 = (Struct_141421260_v11*)g_bnet_ModDetails_dtor_pItem(0x38);
    unk190->refCount = 1;
    unk190->vtbl = bnet_impl_SharedMutex_vftable;
    bnet_CriticalSection_ctor(&unk190->lock);
    self->operationLock = unk190;
    self->unk198 = 0;
    self->vtbl = bnet_RetryRequestTask_vftable;
    self->jobVtbl = bnet_RetryRequestTask_vftable_for_IJobCollection;
    *(void**)rdi = bnet_RetryRequestTask_vftable_for_Observable;
    self->session = 0;
    self->sessionControlBlock = 0;
    unsigned long long weakBlock = session[1];
    if (weakBlock)
        _InterlockedIncrement((volatile long*)(weakBlock + 0xC));
    self->session = session[0];
    self->sessionControlBlock = session[1];
    self->count = count;
    self->priority = *priority;
    (*(void (**)(void*, void*))(*(char**)callback + 0x18))(callback, &self->unk1C0);
    self->unk1C0->unk78 = self->unk180;
    return task;
}
