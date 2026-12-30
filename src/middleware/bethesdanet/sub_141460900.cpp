// name: bnet::WebSocketJob::WebSocketJob  // src: GUESS (confidence: medium) (constructor: the task list base, the vtables 141ae8860 and 141ae88b0, the buffers and the shared arguments)
// Reconstruct sub_141460900
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141460900_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141460900_ref {
    unsigned char _pad_0[0x8];
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141460900_ref) == 0x10, "Struct_141460900_ref layout");
}

namespace {
// Struct_141460900_unk168: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141460900_unk168 {
    unsigned char _pad_0[0x78];
    unsigned long long unk78;  // 78
};
static_assert(sizeof(Struct_141460900_unk168) == 0x80, "Struct_141460900_unk168 layout");
}

namespace {
// Struct_141460900_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141460900_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* jobVtbl;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xC0];
    void* jobQueueVtbl;                        // E0  src: GUESS (medium)
    unsigned int jobCount;                 // E8  src: GUESS (low)
    unsigned char _pad_EC[0x4];
    unsigned char jobQueues[0x30];          // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* subscription;                       // 120  src: GUESS (medium)
    unsigned long long unk128;          // 128
    unsigned char _pad_130[0x18];
    unsigned char unk148;  // 148
    unsigned char _pad_149[0x7];
    unsigned long long timeout;          // 150  src: GUESS (low)
    unsigned long long unk158;          // 158
    unsigned long long sharedControlBlock;          // 160  src: GUESS (low)
    Struct_141460900_unk168* unk168;    // 168
    unsigned char _pad_170[0x8];
    unsigned long long options;          // 178  src: GUESS (medium)
    unsigned char host[0x120];        // 180  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char url[0x120];        // 2A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short port;              // 3C0  src: GUESS (low)
    unsigned char _pad_3C2[0x6];
    unsigned long long textBegin;          // 3C8  src: GUESS (low)
    unsigned long long textEnd;          // 3D0  src: GUESS (low)
    unsigned long long textCapacity;          // 3D8  src: GUESS (low)
    unsigned long long textLength;          // 3E0  src: GUESS (low)
    unsigned char inlineText;               // 3E8  src: GUESS (low)
    unsigned char _pad_3E9[0x5DF];
    unsigned long long pairsBegin;          // 9C8  src: GUESS (low)
    unsigned long long pairsEnd;          // 9D0  src: GUESS (low)
    unsigned long long pairsCapacity;          // 9D8  src: GUESS (low)
    unsigned long long pairCount;          // 9E0  src: GUESS (low)
    unsigned char _pad_9E8[0x600];
    unsigned long long unkFE8;          // FE8
    unsigned int unkFF0;                // FF0
    unsigned char _pad_FF4[0x4];
};
static_assert(sizeof(Struct_141460900_a1) == 0xFF8, "Struct_141460900_a1 layout");
}

extern "C" char* std_vector_ctor_09fe0(char* a);  // 141309fe0
extern "C" void std_vector_dtor_0a340();  // 14130a340
extern "C" void* bnet_TaskList_ctor(void* self);  // 141382570
extern "C" void** bnet_Subscription_ctor(void** self);  // 141390450
extern "C" unsigned long long* FixedString_60_FixedString_Move(unsigned long long* dest, unsigned long long* other);  // 1414603d0
extern "C" void* FixedString_ctor_605e0(void* self, void* text);  // 1414605e0
extern "C" void* FixedString_Assign_Wide_6c3c0(void* dest, uint64_t source, uint64_t wideCount);  // 14146c3c0
extern "C" unsigned long long FixedVector_push_back_6e250(long long* self, void* item);  // 14146e250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4

extern "C" char vtbl_141ae8830[];
extern "C" char vtbl_141ae8860[];
extern "C" char vtbl_141ae88b0[];
extern "C" char vtbl_141ae88c0[];
extern "C" char vtbl_141ae8910[];
extern "C" char vtbl_141b1cbb8[];
extern "C" char vtbl_141b1cc08[];
extern "C" char vtbl_141b1cc18[];

extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct StrBuf {
    uint64_t p0;
    uint64_t p1;
    uint64_t p2;
    uint64_t p3;
    uint8_t b4;
    uint8_t pad[7];
};

struct PairBuf {
    unsigned long long k[12];
    unsigned long long v[12];
};
}

extern "C" void* sub_141460900(
    Struct_141460900_a1* self,
    uint64_t timeout /* src: GUESS (low) */,
    uint64_t* shared /* src: GUESS (low) */,
    void* text /* src: GUESS (medium) */,
    uint16_t port /* src: GUESS (low) */,
    void* urlText /* src: GUESS (medium) */,
    uint64_t* a7,
    uint64_t* options /* src: GUESS (low) */,
    void* callbacks /* src: GUESS (low) */) {
    bnet_TaskList_ctor(self);
    self->vtbl = vtbl_141ae8860;
    self->jobVtbl = vtbl_141ae88b0;
    self->jobQueueVtbl = vtbl_141ae8830;
    self->jobCount = 0;
    EHVectorConstructorIterator(&self->jobQueues, 0x18, 2, (void(__cdecl*)(void*))std_vector_ctor_09fe0, (void(__cdecl*)(void*))std_vector_dtor_0a340);
    self->vtbl = vtbl_141ae88c0;
    self->jobVtbl = vtbl_141ae8910;
    bnet_Subscription_ctor(&self->subscription);
    self->vtbl = vtbl_141b1cbb8;
    self->jobVtbl = vtbl_141b1cc08;
    self->subscription = vtbl_141b1cc18;
    self->unk148 = 0;
    self->timeout = timeout;
    self->unk158 = 0;
    self->sharedControlBlock = 0;

    uint64_t ctrl = shared[1];
    if (ctrl) {
        _InterlockedIncrement((volatile long*)(ctrl + 8));
    }
    self->unk158 = shared[0];
    self->sharedControlBlock = shared[1];

    (*(void (**)(void*, void*))(*(char**)callbacks + 0x18))(callbacks, &self->unk168);
    self->options = *options;

    FixedString_ctor_605e0(&self->host, text);
    FixedString_ctor_605e0(&self->url, urlText);

    self->port = port;
    self->textBegin = 0;
    self->textEnd = 0;
    self->textCapacity = 0;
    self->textLength = 0;
    self->inlineText = 0;
    _ReadWriteBarrier();
    self->textEnd = self->textBegin;

    self->pairsBegin = 0;
    self->pairsEnd = 0;
    self->pairsCapacity = 0;
    self->pairCount = 0;
    self->unkFE8 = 0;
    self->unkFF0 = 0;

    self->unk168->unk78 = self->unk128;

    uint64_t* cur = (uint64_t*)a7[0];
    uint64_t* end = cur + a7[1] * 4;
    if (cur != end) {
        do {
            StrBuf s2;
            s2.p0 = 0;
            s2.p2 = 0;
            s2.p3 = 0;
            s2.b4 = 0;
            s2.p1 = 0;
            FixedString_Assign_Wide_6c3c0(&s2, cur[2], cur[3]);

            StrBuf s1;
            s1.p0 = 0;
            s1.p2 = 0;
            s1.p3 = 0;
            s1.b4 = 0;
            s1.p1 = 0;
            FixedString_Assign_Wide_6c3c0(&s1, cur[0], cur[1]);

            PairBuf pair;
            FixedString_60_FixedString_Move(pair.k, (unsigned long long*)&s1);
            FixedString_60_FixedString_Move(pair.v, (unsigned long long*)&s2);
            FixedVector_push_back_6e250((long long*)&self->pairsBegin, &pair);

            void (*freeFn)(void*) = g_bnet_ModDetails_dtor_ptr;
            if (pair.v[0]) {
                if (g_bnet_ModDetails_dtor_pItem && freeFn) {
                    freeFn((void*)pair.v[0]);
                    freeFn = g_bnet_ModDetails_dtor_ptr;
                }
                pair.v[0] = 0;
                pair.v[1] = 0;
                pair.v[2] = 0;
            }
            if (pair.k[0]) {
                if (g_bnet_ModDetails_dtor_pItem && freeFn) {
                    freeFn((void*)pair.k[0]);
                    freeFn = g_bnet_ModDetails_dtor_ptr;
                }
                pair.k[0] = 0;
                pair.k[1] = 0;
                pair.k[2] = 0;
            }
            if (s1.p0) {
                if (g_bnet_ModDetails_dtor_pItem && freeFn) {
                    freeFn((void*)s1.p0);
                    freeFn = g_bnet_ModDetails_dtor_ptr;
                }
                s1.p0 = 0;
                s1.p1 = 0;
                s1.p2 = 0;
            }
            if (s2.p0) {
                if (g_bnet_ModDetails_dtor_pItem && freeFn) {
                    freeFn((void*)s2.p0);
                }
            }
            cur += 4;
        } while (cur != end);
    }

    Struct_141460900_ref* ref = (Struct_141460900_ref*)shared[1];
    if (ref) {
        if (_InterlockedExchangeAdd((volatile long*)&ref->useCount, -1) == 1) {
            (*(void (**)(void*))(*(char**)ref + 0x00))(ref);
            if (_InterlockedExchangeAdd((volatile long*)&ref->weakCount, -1) == 1) {
                (*(void (**)(void*))(*(char**)ref + 0x08))(ref);
            }
        }
    }

    return self;
}
