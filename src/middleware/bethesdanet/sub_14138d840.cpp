// name: bnet::NotificationRequest::New  // src: GUESS (confidence: low) (Allocates and constructs a 0x80-byte refcounted object from a timestamp-like source and a shared-pointer pair)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates and constructs a 0x80-byte refcounted object from a timestamp-like source and a shared-pointer pair.
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14138d840_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14138d840_p {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    long long unk18;                    // 18
    unsigned long long unk20;           // 20
    void* unk28;                        // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned char unk50[0x28];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk78;                // 78
    unsigned char _pad_79[0x7];
};
static_assert(sizeof(Struct_14138d840_p) == 0x80, "Struct_14138d840_p layout");
}

namespace {
// Struct_14138d840_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14138d840_v6 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14138d840_v6) == 0xC, "Struct_14138d840_v6 layout");
}

namespace {
// Struct_14138d840_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14138d840_v7 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14138d840_v7) == 0xC, "Struct_14138d840_v7 layout");
}

extern "C" void** bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(void** self);  // 1412ed570
extern "C" void* (*DAT_143356368)(size_t);
extern "C" char DAT_141b00598[];
extern "C" char DAT_141ae7a98[];
extern "C" char DAT_141ae7aa0[];
extern "C" long long DAT_1433513f0;

extern "C" void* sub_14138d840(long long* seconds /* src: GUESS (medium) */, void** sessionPair /* src: GUESS (medium) */) {
    Struct_14138d840_p* p = (Struct_14138d840_p*)g_bnet_ModDetails_dtor_pItem(0x80);
    long long unk18 = 0x3B9ACA00LL * *seconds;
    p->unk08 = 0;
    p->unk10 = 0;
    p->unk00 = DAT_141b00598;
    p->unk18 = unk18;
    p->unk20 = 0;
    p->unk28 = bnet_Operation_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_OperationCount, 1);
    p->unk28 = bnet_Operation_vftable;
    p->unk30 = 0;
    p->unk38 = 0;
    Struct_14138d840_v6* sessionBlock = (Struct_14138d840_v6*)sessionPair[2];
    if (sessionBlock)
        _InterlockedIncrement((volatile long*)&sessionBlock->unk08);
    *(void**)&p->unk30 = sessionPair[1];
    *(void**)&p->unk38 = sessionPair[2];
    p->unk40 = 0;
    p->unk48 = 0;
    Struct_14138d840_v7* runnerBlock = (Struct_14138d840_v7*)sessionPair[4];
    if (runnerBlock)
        _InterlockedIncrement((volatile long*)&runnerBlock->unk08);
    *(void**)&p->unk40 = sessionPair[3];
    *(void**)&p->unk48 = sessionPair[4];
    bnet_AsyncOperationProxy_AsyncOperationProxy_Empty((void**)&p->unk50);
    p->unk78 = 0;
    return p;
}
