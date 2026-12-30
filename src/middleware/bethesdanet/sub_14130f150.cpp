// name: bnet::Telemetry::EventOperation::Start  // src: GUESS (confidence: low) (loads the certificate when needed, marks the network and starts the first request)
// Reconstructed sub_14130f150
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_14130f150_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130f150_dst {
    unsigned char _pad_0[0x90];
    unsigned long long unk90;           // 90
    unsigned char unk98[0x210];         // 98  src: SHAPE (embedded object: address only)
    unsigned char unk2A8[0x8];          // 2A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14130f150_dst) == 0x2B0, "Struct_14130f150_dst layout");
}

namespace {
// Struct_14130f150_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130f150_a1 {
    unsigned char _pad_0[0x148];
    char* state;  // 148  src: GUESS (low)
    unsigned char _pad_150[0x10];
    int progress;                         // 160  src: GUESS (medium)
    float progressStep;                       // 164  src: GUESS (medium)
    unsigned char pendingCount[0x8];          // 168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14130f150_a1) == 0x170, "Struct_14130f150_a1 layout");
}

namespace {
// Struct_14130f150_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130f150_mgr {
    unsigned char _pad_0[0xB571];
    unsigned char isStopping;  // B571  src: GUESS (low)
};
static_assert(sizeof(Struct_14130f150_mgr) == 0xB572, "Struct_14130f150_mgr layout");
}

extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" bool bnet_Engine_LoadCertificate(char* self);  // 1412fddf0
extern "C" void bnet_UserRegistry_NotifyAll(void** functional);  // 141304e40
extern "C" void DestroyObject_0f0f0(void*** a);  // 14130f0f0

extern "C" char off_141AE9278[];
extern "C" float DAT_141b5be28;

namespace {
struct FunctorHolder {
    void*** ptr;
    void (*dtor)(void***);
    ~FunctorHolder() {
        if (dtor) dtor(ptr);
    }
};

struct TempObj {
    uint64_t f0;
    uint64_t len1;
    char buf1[520];
    uint64_t len2;
    char buf2[520];
    ~TempObj() {}
};
}

extern "C" void sub_14130f150(Struct_14130f150_a1* a1) {
    a1->progress = 0;
    int32_t count = 0;

    bnet_Engine_LoadCertificate(*(char**)(bnet_GetGlobalContext() + 0x1a70));
    _InterlockedExchange8((volatile char*)(*(uintptr_t*)(bnet_GetGlobalContext() + 0x1a70) + 0xda20), 0);
    _InterlockedExchange8((volatile char*)(*(uintptr_t*)(bnet_GetGlobalContext() + 0x1a70) + 0xda21), 0);

    Struct_14130f150_mgr* mgr = (Struct_14130f150_mgr*)*(uintptr_t*)(bnet_GetGlobalContext() + 0x1a70);
    if (!mgr->isStopping) {
        struct Capture {
            void* vtbl;
            char* self;
            int32_t* pCount;
            uint64_t pad[11];
        } cap;
        cap.vtbl = off_141AE9278;
        cap.self = (char*)a1;
        cap.pCount = &count;

        {
            FunctorHolder fh;
            fh.ptr = (void***)&cap;
            fh.dtor = DestroyObject_0f0f0;
            bnet_UserRegistry_NotifyAll((void**)&fh);
        }

        int32_t c = count;
        if (c == 0) {
            *(uint64_t*)((uintptr_t)a1->state + 0x88) = 0;
            TempObj tmp;
            tmp.f0 = ~0ULL;
            tmp.len1 = 0;
            tmp.buf1[0] = 0;
            tmp.len2 = 0;
            tmp.buf2[0] = 0;

            Struct_14130f150_dst* dst = (Struct_14130f150_dst*)a1->state;
            dst->unk90 = ~0ULL;
            *(uint64_t*)((char*)&dst->unk98 + 8) = 0;
            *(char*)((char*)&dst->unk98 + 0x10) = 0;
            FixedString_Append_8baf0((char*)&dst->unk98, tmp.buf1, 0);

            tmp.len1 = 0;
            tmp.buf1[0] = 0;
            *(uint64_t*)((char*)&dst->unk2A8 + 8) = 0;
            *(char*)((char*)&dst->unk2A8 + 0x10) = 0;
            FixedString_Append_8baf0((char*)&dst->unk2A8, tmp.buf2, tmp.len2);
            c = count;
        } else {
            a1->progressStep = kFloat_1_copy10 / (float)c;
        }
        _InterlockedExchange((volatile long*)&a1->pendingCount, c);
    }
}
