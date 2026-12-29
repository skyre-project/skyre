// name: bnet::ReceiveJob::~ReceiveJob  // src: GUESS (confidence: medium) (Destructor: releases refcounted/callback members at +0x2228..+0x2288, destroys sub-objects, tail-calls base dtor)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
// Destructor: releases refcounted/callback members at +0x2228..+0x2288, destroys sub-objects, tail-calls base dtor.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_141462410_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141462410_a {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0xC8];
    void* unkE8;  // E8
    unsigned char _pad_F0[0x8];
    unsigned char unkF8[0x80];          // F8  src: SHAPE (embedded object: address only)
    void* unk178;                       // 178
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
static_assert(sizeof(Struct_141462410_a) == 0x2290, "Struct_141462410_a layout");
}

extern "C" char DAT_141b1cda0[];
extern "C" char DAT_141b1cdf0[];
extern "C" char DAT_141b1ce00[];
extern "C" char DAT_141b1c8d8[];
extern "C" char DAT_141ae63e8[];

extern "C" void bnet_Subscription_Cancel(void* p);  // 141465bf0
extern "C" void bnet_SharedStateHolder_Release(void* p);  // 14146c0b0
extern "C" void bnet_Buffer_Close_61830(void* p);  // 141461830
extern "C" void bnet_JobShard_dtor_f9f20(void* p);  // 1412f9f20
extern "C" void bnet_CriticalSection_dtor();  // 1412ed480
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

extern "C" void sub_141462410(Struct_141462410_a* a) {
    a->unk00 = DAT_141b1cda0;
    a->unk18 = DAT_141b1cdf0;
    a->unk178 = DAT_141b1ce00;
    bnet_Subscription_Cancel(&a->unk178);
    volatile signed __int32* unk2288 = (volatile int*)a->unk2288;
    if (unk2288) {
        if (_InterlockedExchangeAdd((volatile long*)unk2288 + 2, -1) == 1) {
            (*(void (**)(volatile signed __int32*))(*(char**)unk2288 + 0))(unk2288);
            if (_InterlockedExchangeAdd((volatile long*)unk2288 + 3, -1) == 1)
                (*(void (**)(volatile signed __int32*))(*(char**)unk2288 + 8))(unk2288);
        }
    }
    void (*function)(void*) = *(void (**)(void*))(&a->unk2268);
    if (function)
        function(a->unk2260);
    a->unk2260 = 0;
    void (*release)(void*) = *(void (**)(void*))(&a->unk2250);
    if (release)
        release(a->unk2248);
    a->unk2248 = 0;
    bnet_SharedStateHolder_Release(&a->unk2228);
    bnet_Buffer_Close_61830(&a->unk1200);
    bnet_Buffer_Close_61830(&a->unk1D8);
    ((void (*)(void*))bnet_CriticalSection_dtor)(&a->unk1A0);
    a->unk178 = bnet_WebSocketJob_Interface_vftable;
    bnet_Subscription_Cancel(&a->unk178);
    CRT_EHVectorDestructorIterator(&a->unkF8, 0x40, 2, bnet_JobShard_dtor_f9f20);
    a->unkE8 = bnet_IProducerConsumerQueue_Job_vftable;
    return bnet_TaskList_dtor((void**)a);
}
