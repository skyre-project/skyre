// name: bnet::ChunkRequest::ChunkRequest  // src: GUESS (confidence: medium) (constructor of a bethesda.net async-request object (multiple-inheritance: vtables at +0x00, +0x18, +0x120; embedded sub-objects at +0xe0, +0xf0[2 x 0x18]))
// sub_141470200: constructor of a bethesda.net async-request object (multiple-inheritance: vtables at +0x00, +0x18,
// +0x120; embedded sub-objects at +0xe0, +0xf0[2 x 0x18], +0x148). Copies the two shared-pointer pairs from a2, takes
// ownership of a4's pair, stamps a nanosecond timestamp, creates the worker task (sub_141425410) and registers it
// with the +0x18 sub-object (sub_141382d60).
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141470200_unk170: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141470200_unk170 {
    unsigned char _pad_0[0x78];
    long long unk78;  // 78
};
static_assert(sizeof(Struct_141470200_unk170) == 0x80, "Struct_141470200_unk170 layout");
}

namespace {
// Struct_141470200_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141470200_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0xC0];
    void* unkE0;                        // E0
    int unkE8;                          // E8
    unsigned char _pad_EC[0x4];
    unsigned char unkF0[0x30];          // F0  src: SHAPE (embedded object: address only)
    void* unk120;                       // 120
    long long unk128;                   // 128
    long long unk130;                   // 130
    char* unk138;                       // 138
    long long unk140;                   // 140
    unsigned char unk148[0x28];         // 148  src: SHAPE (embedded object: address only)
    long long unk170;                   // 170
    long long unk178;                   // 178
    long long unk180;                   // 180
    long long unk188;                   // 188
    char unk190;                        // 190
    unsigned char _pad_191[0x3];
    int unk194;                         // 194
    char unk198;                        // 198
    unsigned char _pad_199[0x7];
    long long unk1A0;  // 1A0
};
static_assert(sizeof(Struct_141470200_a1) == 0x1A8, "Struct_141470200_a1 layout");
}

namespace {
// Struct_141470200_cs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141470200_cs {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141470200_cs) == 0x18, "Struct_141470200_cs layout");
}

namespace {
// Struct_141470200_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141470200_sub {
    void* unk00;                        // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
};
static_assert(sizeof(Struct_141470200_sub) == 0x28, "Struct_141470200_sub layout");
}

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void (*DAT_143356370)(void*);
extern "C" long long DAT_1433513f0;

extern "C" char vtbl_141ae8860[], vtbl_141ae88b0[], vtbl_141ae8830[], vtbl_141ae88c0[], vtbl_141ae8910[];
extern "C" char vtbl_141ae8920[], vtbl_141ae87c8[], vtbl_141b1e0f0[], vtbl_141b1e140[], vtbl_141b1e150[];
extern "C" char vtbl_141ae7a98[], vtbl_141ae7aa0[], vtbl_141b1e198[], vtbl_141ae7b00[];

extern "C" void bnet_TaskList_ctor(void* self);  // 141382570
extern "C" void std_vector_ctor_09fe0();  // 141309fe0
extern "C" void std_vector_dtor_0a340();  // 14130a340
extern "C" void EHVectorConstructorIterator(void* p, unsigned long long size, long long count, void (*ctor)(), void (*dtor)());  // 1415a7fc4
extern "C" void bnet_AsyncOperation_ctor(void* self);  // 1413744b0
extern "C" void bnet_CriticalSection_ctor(void* cs);  // 1412ed460
extern "C" char* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" long long crt_Query_perf_frequency();  // 1415a6eea: _Query_perf_frequency
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4: _Query_perf_counter
extern "C" void* ListenOperation_ctor(void* mem, void* a, void* b, void* c, void* params);  // 141425410
extern "C" void DestroyObject_71050();  // 141471050
extern "C" void bnet_DeleteObject_8be50();  // 14138be50
extern "C" void bnet_TaskList_AddTask(void* self, void* pair);  // 141382d60

namespace {
// Task parameter block built on the stack: a std::function-like holder (vtable, callable ptr, invoker) followed by a
// zero-initialised 0x2c0-byte state area owning an optional heap buffer.
struct TaskParams {
    void* vt;                           // +0x00
    void* callable;                     // +0x08
    void (*invoke)();                   // +0x10
    void* cvt;                          // +0x18 inline callable: vtable
    void* owner;                        // +0x20 inline callable: owner object
    char pad28[0x50];
    long long minusOne;                 // +0x78
    long long z80;                      // +0x80
    long long z88;                      // +0x88
    void* buf;                          // +0x90 owned buffer
    long long bufEnd;                   // +0x98
    long long z100[2];                  // +0xa0
    char b110;                          // +0xb0
    char pad[0x2b0 - 0xb1];
    long long z2b0;                     // +0x2b0
    char b2b8;                          // +0x2b8
    char tail[7];

    explicit TaskParams(void* o) {
        owner = o;
        cvt = vtbl_141b1e198;
        callable = &cvt;
        invoke = DestroyObject_71050;
        minusOne = -1;
        z88 = 0;
        buf = 0;
        bufEnd = 0;
        z100[0] = 0;
        z100[1] = 0;
        b110 = 0;
        z2b0 = 0;
        b2b8 = 0;
        vt = vtbl_141ae7b00;
    }
    ~TaskParams() {
        if (buf) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(buf);
            buf = 0;
            bufEnd = 0;
        }
        if (invoke)
            ((void (*)(void*))invoke)(callable);
    }
};
}

extern "C" char* sub_141470200(Struct_141470200_a1* a1, long long* a2, int a3, long long* a4) {
    bnet_TaskList_ctor(a1);
    a1->unk00 = vtbl_141ae8860;
    a1->unk18 = vtbl_141ae88b0;
    a1->unkE0 = vtbl_141ae8830;
    a1->unkE8 = 0;
    EHVectorConstructorIterator(&a1->unkF0, 0x18, 2, std_vector_ctor_09fe0, std_vector_dtor_0a340);
    a1->unk00 = vtbl_141ae88c0;
    a1->unk18 = vtbl_141ae8910;
    bnet_AsyncOperation_ctor(&a1->unk120);
    a1->unk120 = vtbl_141ae8920;
    a1->unk130 = 0;
    Struct_141470200_cs* cs = (Struct_141470200_cs*)g_bnet_ModDetails_dtor_pItem(0x38);
    cs->unk08 = 1;
    cs->unk00 = vtbl_141ae87c8;
    bnet_CriticalSection_ctor(&cs->unk10);
    a1->unk138 = (char*)cs;
    a1->unk140 = 0;
    a1->unk00 = vtbl_141b1e0f0;
    a1->unk18 = vtbl_141b1e140;
    a1->unk120 = vtbl_141b1e150;

    Struct_141470200_sub* sub = (Struct_141470200_sub*)&a1->unk148;
    sub->unk00 = vtbl_141ae7a98;
    _InterlockedExchangeAdd64(&g_bnet_OperationCount, 1);
    sub->unk00 = vtbl_141ae7aa0;
    sub->unk08 = 0;
    sub->unk10 = 0;
    if (a2[2])
        _InterlockedIncrement((volatile long*)(a2[2] + 8));
    sub->unk08 = a2[1];
    sub->unk10 = a2[2];
    sub->unk18 = 0;
    sub->unk20 = 0;
    if (a2[4])
        _InterlockedIncrement((volatile long*)(a2[4] + 8));
    sub->unk18 = a2[3];
    sub->unk20 = a2[4];
    a1->unk170 = a4[0];
    a1->unk178 = a4[1];
    a4[0] = 0;
    a4[1] = 0;

    long long mgr = *(long long*)(bnet_GetGlobalContext() + 0x1A70);
    a1->unk180 = mgr ? mgr + 8 : 0;
    a1->unk188 = *(long long*)(bnet_GetGlobalContext() + 0x1A70) + 0x6B0;
    a1->unk190 = 0;
    a1->unk194 = a3;
    a1->unk198 = 0;
    long long freq = crt_Query_perf_frequency();
    long long counter = crt_Query_perf_counter();
    a1->unk1A0 = 1000000000LL * (counter / freq) + 1000000000LL * (counter % freq) / freq;
    ((Struct_141470200_unk170*)a1->unk170)->unk78 = a1->unk128;

    long long v18 = 0;
    long long ctx = a1->unk180;
    void* mem = g_bnet_ModDetails_dtor_pItem(0x368);
    void* task;
    {
        TaskParams params(((char*)a1));
        task = ListenOperation_ctor(mem, sub, (void*)ctx, &v18, &params);
    }
    struct {
        void* t;
        void (*f)();
    } pair;
    pair.t = task;
    pair.f = bnet_DeleteObject_8be50;
    bnet_TaskList_AddTask(&a1->unk18, &pair);
    return (char*)a1;
}
