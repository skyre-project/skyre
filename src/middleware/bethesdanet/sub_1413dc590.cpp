// name: bnet::HttpTransport::HttpTransport  // src: GUESS (confidence: medium) (constructor for a 0x200-byte object (vtables, critical-section record, owned pointers); returns this)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413dc590: constructor for a 0x200-byte object (vtables, critical-section record, owned pointers); returns this.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413dc590_rdi: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of AsyncOperation, field names from there)
struct Struct_1413dc590_rdi {
    void* vtbl;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long proxy;  // 10
};
static_assert(sizeof(Struct_1413dc590_rdi) == 0x18, "Struct_1413dc590_rdi layout");
}

namespace {
// Struct_1413dc590_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413dc590_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* jobVtbl;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xC0];
    void* jobQueueVtbl;                        // E0  src: GUESS (medium)
    unsigned int jobCount;                 // E8  src: GUESS (low)
    unsigned char _pad_EC[0x4];
    unsigned char jobQueues[0x30];          // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char asyncOperation[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk128;          // 128
    unsigned char _pad_130[0x8];
    char* sharedMutex;                       // 138  src: GUESS (medium)
    unsigned long long unk140;          // 140
    void* thirdVtbl;                       // 148  src: GUESS (low)
    unsigned long long unk150;          // 150
    unsigned long long unk158;          // 158
    unsigned short unk160;              // 160
    unsigned char _pad_162[0x6];
    char* unk168;                       // 168
    unsigned long long unk170;          // 170
    unsigned char _pad_178[0x8];
    void* unk180;                       // 180
    void* unk188;                       // 188
    unsigned long long unk190;          // 190
    unsigned long long unk198;          // 198
    unsigned char timings[0x60];         // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk200;               // 200
    unsigned char _pad_201[0x7];
};
static_assert(sizeof(Struct_1413dc590_self) == 0x208, "Struct_1413dc590_self layout");
}

namespace {
// Struct_1413dc590_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413dc590_v10 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413dc590_v10) == 0x18, "Struct_1413dc590_v10 layout");
}

extern "C" void bnet_TaskList_ctor(void* self);  // 141382570
extern "C" void EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void std_vector_ctor_09fe0(void* self);  // 141309fe0
extern "C" void std_vector_dtor_0a340(void* self);  // 14130a340
extern "C" void bnet_AsyncOperation_ctor(void* self);  // 1413744b0
extern "C" void bnet_HttpTimings_ctor(void* self);  // 14140bae0
extern "C" void* bnet_CriticalSection_ctor(void* cs);  // 1412ed460
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" char DAT_141ae8860[];
extern "C" char DAT_141ae88b0[];
extern "C" char DAT_141ae8830[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae87c8[];
extern "C" char DAT_141afbfb0[];
extern "C" char DAT_141afc000[];
extern "C" char DAT_141b0c6d8[];
extern "C" char DAT_141b0c750[];
extern "C" char DAT_141b0c760[];
extern "C" char DAT_141b0c788[];

extern "C" void* sub_1413dc590(Struct_1413dc590_self* self, unsigned long long* source /* src: GUESS (medium) */, void* a3, void* a4, unsigned long long* a5) {
    bnet_TaskList_ctor(self);
    self->vtbl = bnet_Composite_NonThreadSafe_vftable;
    self->jobVtbl = bnet_Composite_NonThreadSafe_vftable_for_IJobCollection;
    self->jobQueueVtbl = bnet_ProducerConsumerQueue_Job_NonThreadSafe_vftable;
    self->jobCount = 0;
    EHVectorConstructorIterator(&self->jobQueues, 0x18, 2, std_vector_ctor_09fe0, std_vector_dtor_0a340);
    self->vtbl = DAT_141afbfb0;
    self->jobVtbl = DAT_141afc000;
    Struct_1413dc590_rdi* rdi = (Struct_1413dc590_rdi*)&self->asyncOperation;
    bnet_AsyncOperation_ctor(rdi);
    rdi->vtbl = bnet_impl_Observable_AsyncOperation_vftable;
    rdi->proxy = 0;
    Struct_1413dc590_v10* unk138 = (Struct_1413dc590_v10*)g_bnet_ModDetails_dtor_pItem(0x38);
    unk138->refCount = 1;
    unk138->vtbl = bnet_impl_SharedMutex_vftable;
    bnet_CriticalSection_ctor(&unk138->lock);
    self->sharedMutex = (char*)unk138;
    self->unk140 = 0;
    self->vtbl = DAT_141b0c6d8;
    self->jobVtbl = DAT_141b0c750;
    rdi->vtbl = DAT_141b0c760;
    self->thirdVtbl = DAT_141b0c788;
    self->unk150 = 0;
    self->unk158 = 0;
    self->unk160 = 0;
    *(unsigned long long*)&self->unk168 = source[0];
    self->unk170 = source[1];
    source[0] = 0;
    source[1] = 0;
    self->unk180 = a3;
    self->unk188 = a4;
    self->unk190 = 0;
    self->unk198 = *a5;
    bnet_HttpTimings_ctor(&self->timings);
    self->unk200 = 0;
    {
        char* obj = self->unk168;
        (*(void (**)(void*, unsigned long long))(*(char**)obj + 0x40))(obj, self->unk128);
    }
    {
        char* obj = self->unk168;
        long long r = (*(long long (**)(void*))(*(char**)obj + 0x50))(obj);
        _InterlockedExchange64((volatile long long*)&self->unk190, r);
    }
    return self;
}
