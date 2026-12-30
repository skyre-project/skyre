// name: bnet::StreamTask::StreamTask  // src: GUESS (confidence: medium) (Constructs the large object at a1: sets vtables, builds sub-objects, allocates a 0x38 block, moves a2 payload, then calls vfunc+0x40)
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructs the large object at a1: sets vtables, builds sub-objects, allocates a 0x38 block, moves a2 payload, then calls vfunc+0x40.
#include "global_names.h"  // global names

namespace {
// Struct_14137a4f0_d: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of AsyncOperation, field names from there)
struct Struct_14137a4f0_d {
    void* vtbl;  // 00
    unsigned char _pad_8[0x8];
    void* proxy;                        // 10
    void* state;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_14137a4f0_d) == 0x28, "Struct_14137a4f0_d layout");
}

namespace {
// Struct_14137a4f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137a4f0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* compositeNonThreadSafeVtbl;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xC0];
    void* jobQueue;                        // E0  src: GUESS (medium)
    unsigned int unkE8;                 // E8
    unsigned char _pad_EC[0x4];
    unsigned char jobLists[0x30];          // F0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char asyncOperation[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk128;                       // 128
    unsigned char _pad_130[0x18];
    void* unk148;                       // 148
    void* unk150;                       // 150
    void* unk158;                       // 158
    unsigned short unk160;              // 160
    unsigned char _pad_162[0x6];
    void* callback;                       // 168  src: GUESS (medium)
    void* callbackDeleter;                       // 170  src: GUESS (medium)
    unsigned char _pad_178[0x8];
    unsigned long long unk180;          // 180
    unsigned long long unk188;          // 188
    unsigned long long unk190;          // 190
    unsigned long long unk198;          // 198
    void* unk1A0;                       // 1A0
    unsigned char timings[0x60];         // 1A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk208;               // 208
    unsigned char _pad_209[0x7];
};
static_assert(sizeof(Struct_14137a4f0_self) == 0x210, "Struct_14137a4f0_self layout");
}

namespace {
// Struct_14137a4f0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137a4f0_v11 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char criticalSection[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14137a4f0_v11) == 0x18, "Struct_14137a4f0_v11 layout");
}
extern "C" char DAT_141ae8860[];
extern "C" char DAT_141ae88b0[];
extern "C" char DAT_141ae8830[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae87c8[];
extern "C" char DAT_141afbfb0[];
extern "C" char DAT_141afc000[];
extern "C" char DAT_141afc010[];
extern "C" char DAT_141afc088[];
extern "C" char DAT_141afc098[];
extern "C" char DAT_141afc0c0[];
extern "C" void bnet_TaskList_ctor(void*);  // 141382570
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void std_vector_ctor_09fe0(void*);  // 141309fe0
extern "C" void std_vector_dtor_0a340(void*);  // 14130a340
extern "C" void bnet_AsyncOperation_ctor(void*);  // 1413744b0
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void* bnet_CriticalSection_ctor(void* cs);  // 1412ed460
extern "C" void bnet_HttpTimings_ctor(void*);  // 14140bae0

extern "C" void* sub_14137a4f0(void* task /* src: GUESS (medium) */, void** callbackRef /* src: GUESS (medium) */, unsigned long long a3, unsigned long long a4, unsigned long long a5, void** a6) {
    Struct_14137a4f0_self* self = (Struct_14137a4f0_self*)task;
    bnet_TaskList_ctor(task);
    self->vtbl = bnet_Composite_NonThreadSafe_vftable;
    self->compositeNonThreadSafeVtbl = bnet_Composite_NonThreadSafe_vftable_for_IJobCollection;
    self->jobQueue = bnet_ProducerConsumerQueue_Job_NonThreadSafe_vftable;
    self->unkE8 = 0;
    EHVectorConstructorIterator(&self->jobLists, 0x18, 2, std_vector_ctor_09fe0, std_vector_dtor_0a340);
    self->vtbl = DAT_141afbfb0;
    self->compositeNonThreadSafeVtbl = DAT_141afc000;
    Struct_14137a4f0_d* d = (Struct_14137a4f0_d*)&self->asyncOperation;
    bnet_AsyncOperation_ctor(d);
    d->vtbl = bnet_impl_Observable_AsyncOperation_vftable;
    d->proxy = 0;
    Struct_14137a4f0_v11* unk18 = (Struct_14137a4f0_v11*)g_bnet_ModDetails_dtor_pItem(0x38);
    unk18->refCount = 1;
    unk18->vtbl = bnet_impl_SharedMutex_vftable;
    bnet_CriticalSection_ctor(&unk18->criticalSection);
    d->state = unk18;
    d->unk20 = 0;
    self->vtbl = DAT_141afc010;
    self->compositeNonThreadSafeVtbl = DAT_141afc088;
    d->vtbl = DAT_141afc098;
    self->unk148 = DAT_141afc0c0;
    self->unk150 = 0;
    self->unk158 = 0;
    self->unk160 = 0;
    self->callback = callbackRef[0];
    self->callbackDeleter = callbackRef[1];
    callbackRef[0] = 0;
    callbackRef[1] = 0;
    self->unk180 = a3;
    self->unk188 = a4;
    self->unk190 = a5;
    self->unk198 = a5;
    self->unk1A0 = *a6;
    bnet_HttpTimings_ctor(&self->timings);
    self->unk208 = 0;
    void* o = self->callback;
    (*(void (**)(void*, void*))(*(char**)o + 0x40))(o, self->unk128);
    return task;
}
