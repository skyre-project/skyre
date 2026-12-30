#include "global_names.h"
// name: bnet::Telemetry::EventOperation::EventOperation  // src: GUESS (confidence: medium) (constructs the object at a1 (vtables, embedded sub-objects, 0x38-byte heap block, virtual init on a3), returns a1)
// sub_14130c810: constructs the object at a1 (vtables, embedded sub-objects, 0x38-byte heap block, virtual init on a3), returns a1.

namespace {
// Struct_14130c810_unk148: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14130c810_unk148 {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
};
static_assert(sizeof(Struct_14130c810_unk148) == 0x80, "Struct_14130c810_unk148 layout");
}

namespace {
// Struct_14130c810_rdi: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of AsyncOperation, field names from there)
struct Struct_14130c810_rdi {
    void* vtbl;  // 00
    unsigned char _pad_8[0x8];
    void* proxy;                        // 10
    void* state;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_14130c810_rdi) == 0x28, "Struct_14130c810_rdi layout");
}

namespace {
// Struct_14130c810_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130c810_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0xC0];
    void* jobQueue;                        // E0  src: GUESS (medium)
    unsigned int unkE8;                 // E8
    unsigned char _pad_EC[0x4];
    unsigned char jobLists[0x30];          // F0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char asyncOperation[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk128;                       // 128
    unsigned char _pad_130[0x18];
    Struct_14130c810_unk148* callback;  // 148  src: GUESS (medium)
    unsigned char _pad_150[0x8];
    void* event;                       // 158  src: GUESS (medium)
    void* unk160;                       // 160
    unsigned int unk168;                // 168
    unsigned char _pad_16C[0x4];
};
static_assert(sizeof(Struct_14130c810_self) == 0x170, "Struct_14130c810_self layout");
}

namespace {
// Struct_14130c810_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130c810_v {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char criticalSection[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14130c810_v) == 0x18, "Struct_14130c810_v layout");
}
extern "C" char DAT_141ae8860[];
extern "C" char DAT_141ae88b0[];
extern "C" char DAT_141ae8830[];
extern "C" char DAT_141ae88c0[];
extern "C" char DAT_141ae8910[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae87c8[];
extern "C" char DAT_141ae90f0[];
extern "C" char DAT_141ae9140[];
extern "C" char DAT_141ae9150[];
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void bnet_TaskList_ctor(void*);  // 141382570
extern "C" void bnet_AsyncOperation_ctor(void*);  // 1413744b0
extern "C" void sub_14130f150(void*);
extern "C" void std_vector_ctor_09fe0(void*);  // 141309fe0
extern "C" void std_vector_dtor_0a340(void*);  // 14130a340
extern "C" void* bnet_CriticalSection_ctor(void* cs);  // 1412ed460
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4

extern "C" void* sub_14130c810(void* object /* src: GUESS (low) */, void* eventPtr /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    Struct_14130c810_self* self = (Struct_14130c810_self*)object;
    bnet_TaskList_ctor(object);
    self->vtbl = bnet_Composite_NonThreadSafe_vftable;
    self->unk18 = bnet_Composite_NonThreadSafe_vftable_for_IJobCollection;
    self->jobQueue = bnet_ProducerConsumerQueue_Job_NonThreadSafe_vftable;
    self->unkE8 = 0;
    EHVectorConstructorIterator(&self->jobLists, 0x18, 2, std_vector_ctor_09fe0, std_vector_dtor_0a340);
    self->vtbl = bnet_Sequence_NonThreadSafe_vftable;
    self->unk18 = bnet_Sequence_NonThreadSafe_vftable_for_IJobCollection;
    Struct_14130c810_rdi* rdi = (Struct_14130c810_rdi*)&self->asyncOperation;
    bnet_AsyncOperation_ctor(rdi);
    rdi->vtbl = bnet_impl_Observable_AsyncOperation_vftable;
    rdi->proxy = 0;
    Struct_14130c810_v* v = (Struct_14130c810_v*)g_bnet_ModDetails_dtor_pItem(0x38);
    v->refCount = 1;
    v->vtbl = bnet_impl_SharedMutex_vftable;
    bnet_CriticalSection_ctor(&v->criticalSection);
    rdi->state = v;
    rdi->unk20 = 0;
    self->vtbl = bnet_Telemetry_EventOperation_vftable;
    self->unk18 = bnet_Telemetry_EventOperation_vftable_for_IJobCollection;
    rdi->vtbl = bnet_Telemetry_EventOperation_vftable_for_Observable;
    (*(void (**)(void*, void*))(*(char**)callback + 0x18))(callback, &self->callback);
    self->event = *(void**)eventPtr;
    self->unk160 = 0;
    self->unk168 = 0;
    self->callback->unk78 = self->unk128;
    sub_14130f150(object);
    return object;
}
