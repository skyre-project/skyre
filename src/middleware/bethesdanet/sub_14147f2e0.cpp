// name: bnet::ReceiveOperation::New  // src: GUESS (confidence: medium) (allocates and constructs a 0x2198-byte object using a stack factory functor)
// sub_14147f2e0: allocates and constructs a 0x2198-byte object using a stack factory functor
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_14147f2e0_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14147f2e0_obj_2 {
    unsigned char vtbl[0x28];          // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char callback[0x20];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk48[0xD8];          // 48  src: SHAPE (embedded object: address only)
    unsigned char unk120[0x1028];       // 120  src: SHAPE (embedded object: address only)
    unsigned char unk1148[0x8];         // 1148  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14147f2e0_obj_2) == 0x1150, "Struct_14147f2e0_obj_2 layout");
}

namespace {
// Struct_14147f2e0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147f2e0_obj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char timeout[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char callback[0x10];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char lock[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char subscription[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk48[0x20];          // 48  src: SHAPE (embedded object: address only)
    unsigned char socket[0x8];           // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char onConnect[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char onReceive[0x8];           // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char session[0x8];           // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char onClose[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk90[0x30];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x44];          // C0  src: SHAPE (embedded object: address only)
    unsigned char unk104[0x4];          // 104  src: SHAPE (embedded object: address only)
    unsigned char unk108[0x8];          // 108  src: SHAPE (embedded object: address only)
    unsigned char unk110[0x8];          // 110  src: SHAPE (embedded object: address only)
    unsigned char unk118[0x8];          // 118  src: SHAPE (embedded object: address only)
    unsigned char unk120[0x1008];       // 120  src: SHAPE (embedded object: address only)
    unsigned char unk1128[0x8];         // 1128  src: SHAPE (embedded object: address only)
    unsigned char unk1130[0x8];         // 1130  src: SHAPE (embedded object: address only)
    unsigned char unk1138[0x8];         // 1138  src: SHAPE (embedded object: address only)
    unsigned char unk1140[0x8];         // 1140  src: SHAPE (embedded object: address only)
    unsigned char unk1148[0x1008];      // 1148  src: SHAPE (embedded object: address only)
    unsigned char unk2150[0x8];         // 2150  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14147f2e0_obj) == 0x2158, "Struct_14147f2e0_obj layout");
}

namespace {
// Struct_14147f2e0_p90: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147f2e0_p90 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x4];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk24[0x4];           // 24  src: SHAPE (embedded object: address only)
    unsigned char head[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14147f2e0_p90) == 0x30, "Struct_14147f2e0_p90 layout");
}

namespace {
// Struct_14147f2e0_pC0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147f2e0_pC0 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x4];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk34[0x4];           // 34  src: SHAPE (embedded object: address only)
    unsigned char head[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14147f2e0_pC0) == 0x40, "Struct_14147f2e0_pC0 layout");
}

namespace {
// Struct_14147f2e0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147f2e0_v14 {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14147f2e0_v14) == 0x80, "Struct_14147f2e0_v14 layout");
}

extern "C" void* bnet_SharedMutex_ctor(void* lock);  // 1413821d0
extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260
extern "C" void** bnet_Subscription_ctor(void** self);  // 141390450
extern "C" long long* bnet_Callback_MoveToHeap_65000(long long* callback, long long* result);  // 141465000
extern "C" void DestroyObject_86c10(void*** a);  // 141486c10

extern "C" char vtbl_141b1ca78[];
extern "C" char vtbl_141b20a08[];
extern "C" char vtbl_141b20a48[];
extern "C" char vtbl_141b20a88[];
extern "C" char vtbl_141b20ac8[];
extern "C" char vtbl_141b212e0[];

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);

namespace {

struct StackFunctor {
    void* vtbl;                         // +0x00 (rsp+0x40)
    void* target;                       // +0x08 (rsp+0x48)
    void (*cleanup)(void***);           // +0x10 (rsp+0x50)
    void* inner_vtbl;                   // +0x18 (rsp+0x58)
    uint64_t arg7_val;                  // +0x20 (rsp+0x60)
    char pad28[0x50];                   // +0x28..+0x77 (rsp+0x68..0xb7)
    uint64_t minus_one;                 // +0x78 (rsp+0xb8)
    uint64_t pad80;                     // +0x80 (rsp+0xc0)
    uint64_t field88;                   // +0x88 (rsp+0xc8)
    void* buf;                          // +0x90 (rsp+0xd0)
    uint64_t field98;                   // +0x98 (rsp+0xd8)
    __m128i fieldA0;                    // +0xA0 (rsp+0xe0)
    char byteB0;                        // +0xB0 (rsp+0xf0)
    char padB1[0x1ff];                  // +0xB1..+0x2AF (rsp+0xf1..0x2ef)
    uint64_t field2B0;                  // +0x2B0 (rsp+0x2f0)
    char byte2B8;                       // +0x2B8 (rsp+0x2f8)

    __forceinline StackFunctor(uint64_t a7) {
        inner_vtbl = vtbl_141b212e0;
        arg7_val = a7;
        target = &inner_vtbl;
        cleanup = &DestroyObject_86c10;
        minus_one = ~0ULL;
        field88 = 0;
        buf = nullptr;
        fieldA0 = _mm_setzero_si128();
        byteB0 = 0;
        field98 = 0;
        field2B0 = 0;
        byte2B8 = 0;
        vtbl = vtbl_141b1ca78;
    }

    __forceinline ~StackFunctor() {
        if (buf) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(buf);
            }
            buf = nullptr;
            field98 = 0;
            *reinterpret_cast<uint64_t*>(&fieldA0) = 0;
        }
        if (cleanup) {
            cleanup(reinterpret_cast<void***>(target));
        }
    }
};

struct LockGuard {
    void* lock;
    __forceinline explicit LockGuard(void* l) : lock(l) {
        if (lock) {
            reinterpret_cast<void (*)(void*)>(&bnet_SharedMutex_lock_shared)(lock);
        }
    }
    __forceinline ~LockGuard() {
        if (lock) {
            reinterpret_cast<void (*)(void*)>(&bnet_SharedMutex_unlock_shared)(lock);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_14147f2e0(
    uint64_t socket /* src: GUESS (low) */,
    uint64_t onConnect /* src: GUESS (low) */,
    uint64_t onReceive /* src: GUESS (low) */,
    uint64_t onClose /* src: GUESS (low) */,
    uint64_t* sessionRef /* src: GUESS (low) */,
    uint64_t* timeoutRef /* src: GUESS (low) */,
    uint64_t* callback /* src: GUESS (low) */) {
    Struct_14147f2e0_obj* obj = (Struct_14147f2e0_obj*)g_bnet_ModDetails_dtor_pItem(0x2198);
    StackFunctor functor(*callback);
    uint64_t v_a5 = *sessionRef;

    *(uint64_t*)&obj->unk08 = 0;
    *(uint16_t*)&obj->unk10 = 0;
    *reinterpret_cast<void**>((char*)((Struct_14147f2e0_obj_2*)obj)->vtbl) = vtbl_141b20a08;
    *(uint16_t*)&obj->unk18 = 0;
    *(uint64_t*)&obj->timeout = *timeoutRef;

    bnet_Callback_MoveToHeap_65000(reinterpret_cast<long long*>(&functor), reinterpret_cast<long long*>((char*)&obj->callback));
    bnet_SharedMutex_ctor(&obj->lock);
    *reinterpret_cast<void**>((char*)((Struct_14147f2e0_obj_2*)obj)->vtbl) = vtbl_141b20a48;
    bnet_Subscription_ctor(reinterpret_cast<void**>((char*)&obj->subscription));

    *reinterpret_cast<void**>((char*)((Struct_14147f2e0_obj_2*)obj)->vtbl) = vtbl_141b20a88;
    *(void**)&obj->subscription = vtbl_141b20ac8;
    *(uint64_t*)&obj->socket = socket;
    *(uint64_t*)&obj->onConnect = onConnect;
    *(uint64_t*)&obj->onReceive = onReceive;
    *(uint64_t*)&obj->session = v_a5;
    *(uint64_t*)&obj->onClose = onClose;

    Struct_14147f2e0_p90* listNode = (Struct_14147f2e0_p90*)&obj->unk90;
    *(uint32_t*)&listNode->unk20 = 0;
    *(uint32_t*)&listNode->unk24 = 2;
    *(void**)&listNode->head = listNode;

    Struct_14147f2e0_pC0* pC0 = (Struct_14147f2e0_pC0*)&obj->unkC0;
    *(uint32_t*)&pC0->unk30 = 0;
    *(uint32_t*)&pC0->unk34 = 3;
    *(void**)&pC0->head = pC0;

    *(uint32_t*)&obj->unk104 = 0;
    *(uint64_t*)&obj->unk108 = 0;
    *(uint64_t*)&obj->unk110 = 0;
    *(uint64_t*)&obj->unk118 = 0;
    *reinterpret_cast<uint64_t*>((char*)((Struct_14147f2e0_obj_2*)obj)->unk120) = 0;
    *(uint64_t*)&obj->unk1128 = 0;
    *(uint64_t*)&obj->unk1130 = 0;
    *(uint64_t*)&obj->unk1138 = 0;
    *(uint64_t*)&obj->unk1140 = 0;
    *reinterpret_cast<uint64_t*>((char*)((Struct_14147f2e0_obj_2*)obj)->unk1148) = 0;
    *(uint64_t*)&obj->unk2150 = 0;

    uint64_t taskId = *reinterpret_cast<uint64_t*>((char*)((Struct_14147f2e0_obj_2*)obj)->unk48);
    {
        LockGuard guard((char*)&obj->lock);
        Struct_14147f2e0_v14* shared = (Struct_14147f2e0_v14*)*reinterpret_cast<char**>((char*)((Struct_14147f2e0_obj_2*)obj)->callback);
        if (shared) {
            *(uint64_t*)&shared->unk78 = taskId;
        }
    }

    return obj;
}
