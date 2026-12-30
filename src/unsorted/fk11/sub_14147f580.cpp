// name: CreateServiceHandler  // src: GUESS (confidence: low) (allocates 0x2198 bytes, sets a vtable chain, initializes fields and a locked callback, returns the o)
// sub_14147f580: allocates and constructs a 0x2198-byte BNet/service handler object with scoped stream and SRW lock guards.
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14147f580_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147f580_v12 {
    unsigned char _pad_0[0x78];
    unsigned long long count;  // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_14147f580_v12) == 0x80, "Struct_14147f580_v12 layout");
}

namespace {
// Struct_14147f580_p90: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14147f580_p90 {
    unsigned char _pad_0[0x20];
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    void* slotA;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14147f580_p90) == 0x30, "Struct_14147f580_p90 layout");
}

namespace {
// Struct_14147f580_pC0: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14147f580_pC0 {
    unsigned char _pad_0[0x30];
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_14147f580_pC0) == 0x40, "Struct_14147f580_pC0 layout");
}

namespace {
// Struct_14147f580_mem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14147f580_mem {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    unsigned short unk18;  // 18
    unsigned char _pad_1A[0x6];
    unsigned long long totalSize;           // 20  src: GUESS (low)
    void* lockedState;                        // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    unsigned char lock[0x8];           // 38  src: GUESS (medium)
    void* unk40;                        // 40
    unsigned long long count;           // 48  src: GUESS (low)
    unsigned char _pad_50[0x18];
    unsigned long long limitA;           // 68  src: GUESS (low)
    unsigned long long limitB;           // 70  src: GUESS (low)
    unsigned long long limitC;           // 78  src: GUESS (low)
    unsigned long long unk80;           // 80
    unsigned long long limitD;           // 88  src: GUESS (low)
    unsigned char unk90[0x30];          // 90
    unsigned char unkC0[0x44];          // C0
    unsigned int unk104;                // 104
    unsigned long long unk108;          // 108
    unsigned long long unk110;          // 110
    unsigned long long unk118;          // 118
    unsigned long long unk120;          // 120
    unsigned char _pad_128[0x1000];
    unsigned long long unk1128;         // 1128
    unsigned long long unk1130;         // 1130
    unsigned long long unk1138;         // 1138
    unsigned long long unk1140;         // 1140
    unsigned long long unk1148;         // 1148
    unsigned char _pad_1150[0x1000];
    unsigned long long unk2150;  // 2150
};
static_assert(sizeof(Struct_14147f580_mem) == 0x2158, "Struct_14147f580_mem layout");
}

extern "C" void* bnet_SharedMutex_ctor(void* lock);  // 1413821d0
extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260
extern "C" void** bnet_Subscription_ctor(void** self);  // 141390450
extern "C" long long* bnet_Callback_MoveToHeap_65000(long long* callback, long long* result);  // 141465000
extern "C" void DestroyObject_86bd0(void*** a);  // 141486bd0

extern "C" char vtbl_141b1ca78[];
extern "C" char vtbl_141b20a08[];
extern "C" char vtbl_141b20a48[];
extern "C" char vtbl_141b20a88[];
extern "C" char vtbl_141b20ac8[];
extern "C" char vtbl_141b213a0[];

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);

namespace {

struct StackStream {
    void* vtbl;
    uint64_t unk08;
    char pad10[0x50];
    uint64_t unk60;
    uint64_t unk68;
    uint64_t unk70;
    void* buf;
    uint64_t unk80;
    uint8_t unk88[16];  // retail: movdqa [rsp+0xe0] with the struct at rsp+0x58 = +0x88 (an __m128i here was 16-aligned to +0x90)
    char unk98;  // retail: [rsp+0xf0] = +0x98
    char pad99[0x1FF];
    uint64_t unk298;  // retail: [rsp+0x2f0] = +0x298
    char unk2a0;  // retail: [rsp+0x2f8] = +0x2a0
    char pad2a1[7];

    __forceinline StackStream(uint64_t a6_val) {
        unk08 = a6_val;
        vtbl = vtbl_141b213a0;
        unk60 = 0xFFFFFFFFFFFFFFFFULL;
        unk70 = 0;
        buf = nullptr;
        _mm_storeu_si128(reinterpret_cast<__m128i*>(unk88), _mm_setzero_si128());
        unk98 = 0;
        unk80 = 0;
        unk298 = 0;
        unk2a0 = 0;
    }

    __forceinline ~StackStream() {
        if (buf) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(buf);
            }
            buf = nullptr;
            unk80 = 0;
            *reinterpret_cast<uint64_t*>(unk88) = 0;
        }
    }
};

struct CleanupGuard {
    void* target;
    void (*fn)(void***);

    __forceinline ~CleanupGuard() {
        if (fn) {
            fn(reinterpret_cast<void***>(target));
        }
    }
};

struct SharedLockGuard {
    void* lock;
    __forceinline SharedLockGuard(void* l) : lock(l) {
        if (lock) {
            reinterpret_cast<void (*)(void*)>(bnet_SharedMutex_lock_shared)(lock);
        }
    }
    __forceinline ~SharedLockGuard() {
        if (lock) {
            reinterpret_cast<void (*)(void*)>(bnet_SharedMutex_unlock_shared)(lock);
        }
    }
};

struct Sub28 {
    uint64_t a;
    uint64_t b;
    __forceinline Sub28(long long* fn_ctx) {
        bnet_Callback_MoveToHeap_65000(fn_ctx, reinterpret_cast<long long*>(this));
    }
    __forceinline ~Sub28() {
        _ReadWriteBarrier();
    }
};

struct Sub38 {
    void* lock;
    __forceinline Sub38() {
        bnet_SharedMutex_ctor(this);
    }
    __forceinline ~Sub38() {
        _ReadWriteBarrier();
    }
};

struct Sub40 {
    void* vtbl;
    uint64_t val48;
    char pad[0x18];
    __forceinline Sub40() {
        bnet_Subscription_ctor(&vtbl);
    }
    __forceinline ~Sub40() {
        _ReadWriteBarrier();
    }
};

struct Base1 {
    void* vtbl;
    uint64_t f08;
    uint16_t f10;
    uint16_t pad12[3];
    uint16_t f18;
    uint16_t pad1A[3];
    uint64_t f20;
    Sub28 sub28;
    Sub38 sub38;

    __forceinline Base1(uint64_t a5_val, long long* fn_ctx)
        : f08(0), f10(0), vtbl(vtbl_141b20a08), f18(0), f20(a5_val), sub28(fn_ctx), sub38() {}

    __forceinline ~Base1() {
        _ReadWriteBarrier();
    }
};

struct Base2 : Base1 {
    Sub40 sub40;

    __forceinline Base2(uint64_t a5_val, long long* fn_ctx)
        : Base1(a5_val, fn_ctx), sub40() {
        vtbl = vtbl_141b20a48;
    }

    __forceinline ~Base2() {
        _ReadWriteBarrier();
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_14147f580(
    u64 limitA /* src: GUESS (low) */,
    u64 limitB /* src: GUESS (low) */,
    u64 limitC /* src: GUESS (low) */,
    u64 limitD /* src: GUESS (low) */,
    u64* sizePtr /* src: GUESS (low) */,
    u64* streamPtr /* src: GUESS (low) */) {
    Struct_14147f580_mem* mem = (Struct_14147f580_mem*)g_bnet_ModDetails_dtor_pItem(0x2198);

    static_assert(offsetof(StackStream, unk98) == 0x98 && offsetof(StackStream, unk298) == 0x298, "StackStream layout");
    StackStream stream(*streamPtr);
    CleanupGuard guard{&stream, &DestroyObject_86bd0};

    s64 fn_ctx = reinterpret_cast<long long>(vtbl_141b1ca78);

    mem->unk08 = 0;
    mem->unk10 = 0;
    mem->vtbl = vtbl_141b20a08;
    mem->unk18 = 0;
    mem->totalSize = *sizePtr;

    new ((char*)&mem->lockedState) Sub28(&fn_ctx);
    void* lock_ptr = new ((char*)&mem->lock) Sub38();

    mem->vtbl = vtbl_141b20a48;
    new ((char*)&mem->unk40) Sub40();

    mem->vtbl = vtbl_141b20a88;
    mem->unk40 = vtbl_141b20ac8;
    mem->limitA = limitA;
    mem->limitB = limitB;
    mem->limitC = limitC;
    mem->unk80 = 0;
    mem->limitD = limitD;

    Struct_14147f580_p90* slotA = (Struct_14147f580_p90*)&mem->unk90;
    slotA->unk20 = 0;
    slotA->unk24 = 2;
    slotA->slotA = slotA;

    Struct_14147f580_pC0* pC0 = (Struct_14147f580_pC0*)&mem->unkC0;
    pC0->unk30 = 0;
    pC0->unk34 = 3;
    pC0->unk38 = pC0;

    mem->unk104 = 0;
    mem->unk108 = 0;
    mem->unk110 = 0;
    mem->unk118 = 0;
    mem->unk120 = 0;
    mem->unk1128 = 0;
    mem->unk1130 = 0;
    mem->unk1138 = 0;
    mem->unk1140 = 0;
    mem->unk1148 = 0;
    mem->unk2150 = 0;

    uint64_t savedCount = mem->count;
    {
        SharedLockGuard lck(lock_ptr);
        Struct_14147f580_v12* lockedState = (Struct_14147f580_v12*)mem->lockedState;
        if (lockedState) {
            lockedState->count = savedCount;
        }
    }

    return mem;
}
