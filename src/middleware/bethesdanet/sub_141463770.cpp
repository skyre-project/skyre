// name: bnet::WebSocketJobFull::`scalar deleting destructor'  // src: GUESS (confidence: medium) (Destructor-style teardown of a large object at 0x141463770; frees self when (flag & 1))
// Destructor-style teardown of a large object at 0x141463770; frees self when (flag & 1).
#include <windows.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_141463770_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141463770_self {
    char* unk00;  // 00
    unsigned char _pad_8[0x10];
    char* unk18;  // 18
    unsigned char _pad_20[0xC8];
    char* unkE8;  // E8
    unsigned char _pad_F0[0x8];
    unsigned char unkF8[0x80];          // F8  src: SHAPE (embedded object: address only)
    char* unk178;                       // 178
    unsigned char _pad_180[0x20];
    unsigned char unk1A0[0x38];         // 1A0  src: SHAPE (embedded object: address only)
    unsigned char unk1D8[0x1028];       // 1D8  src: SHAPE (embedded object: address only)
    unsigned char unk1200[0x1028];      // 1200  src: SHAPE (embedded object: address only)
    unsigned char unk2228[0x20];        // 2228  src: SHAPE (embedded object: address only)
    void* unk2248;                      // 2248
    unsigned char unk2250[0x10];        // 2250  src: SHAPE (embedded object: address only)
    void* unk2260;                      // 2260
    unsigned char unk2268[0x20];        // 2268  src: SHAPE (embedded object: address only)
    void* unk2288;                      // 2288
};
static_assert(sizeof(Struct_141463770_self) == 0x2290, "Struct_141463770_self layout");
}

extern "C" char DAT_141b1cda0[];
extern "C" char DAT_141b1cdf0[];
extern "C" char DAT_141b1ce00[];
extern "C" char DAT_141b1c8d8[];
extern "C" char DAT_141ae63e8[];

extern "C" void bnet_CriticalSection_dtor();  // 1412ed480
extern "C" void bnet_JobShard_dtor_f9f20(void* p);  // 1412f9f20
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void* bnet_Buffer_Close_61830(void** self);  // 141461830
extern "C" unsigned long long bnet_Subscription_Cancel(void* p);  // 141465bf0
extern "C" void bnet_SharedStateHolder_Release(void** self);  // 14146c0b0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

extern "C" void* sub_141463770(void* a1, char flags) {
    Struct_141463770_self* self = (Struct_141463770_self*)a1;
    self->unk00 = DAT_141b1cda0;
    self->unk18 = DAT_141b1cdf0;
    self->unk178 = DAT_141b1ce00;
    bnet_Subscription_Cancel(&self->unk178);

    volatile long* unk2288 = (volatile long*)self->unk2288;
    if (unk2288) {
        if (_InterlockedExchangeAdd(unk2288 + 2, -1) == 1) {
            (*(void (**)(void*))(*(char**)unk2288))((void*)unk2288);
            if (_InterlockedExchangeAdd(unk2288 + 3, -1) == 1)
                (*(void (**)(void*))(*(char**)unk2288 + 8))((void*)unk2288);
        }
    }

    void (*f1)(void*) = *(void (**)(void*))(&self->unk2268);
    if (f1)
        f1(self->unk2260);
    self->unk2260 = 0;

    void (*f2)(void*) = *(void (**)(void*))(&self->unk2250);
    if (f2)
        f2(self->unk2248);
    self->unk2248 = 0;

    bnet_SharedStateHolder_Release((void**)&self->unk2228);
    bnet_Buffer_Close_61830((void**)&self->unk1200);
    bnet_Buffer_Close_61830((void**)&self->unk1D8);
    DeleteCriticalSection((LPCRITICAL_SECTION) & *(unsigned char*)&self->unk1A0);
    self->unk178 = bnet_WebSocketJob_Interface_vftable;
    bnet_Subscription_Cancel(&self->unk178);
    CRT_EHVectorDestructorIterator(&self->unkF8, 0x40, 2, bnet_JobShard_dtor_f9f20);
    self->unkE8 = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor((void**)self);
    if ((flags & 1) != 0)
        operator_delete_sized(a1, 0x2290);
    return a1;
}
