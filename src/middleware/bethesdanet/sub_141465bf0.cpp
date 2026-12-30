// name: bnet::Subscription::Cancel_141465bf0  // src: GUESS (confidence: medium) (Locks owner/child critical sections, unlinks a node, releases a refcounted object via vtable and optional callback)
// locals: src: GUESS (confidence: medium) (named from their use)
// Locks owner/child critical sections, unlinks a node, releases a refcounted object via vtable and optional callback.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141465bf0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465bf0_result {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141465bf0_result) == 0x18, "Struct_141465bf0_result layout");
}

namespace {
// Struct_141465bf0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465bf0_v5 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141465bf0_v5) == 0x18, "Struct_141465bf0_v5 layout");
}

namespace {
// Struct_141465bf0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465bf0_v7 {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141465bf0_v7) == 0x10, "Struct_141465bf0_v7 layout");
}

namespace {
// Struct_141465bf0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465bf0_a1 {
    unsigned char _pad_0[0x10];
    char* subscribers;                        // 10  src: GUESS (low)
    char* sharedState;                        // 18  src: GUESS (medium)
    void* subscriberKey;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141465bf0_a1) == 0x28, "Struct_141465bf0_a1 layout");
}

namespace {
// Struct_141465bf0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465bf0_v4 {
    void* unk00;                        // 00
    char* sharedState;                        // 08  src: GUESS (low)
    void* subscriberKey;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141465bf0_v4) == 0x18, "Struct_141465bf0_v4 layout");
}

extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_141465bf0(Struct_141465bf0_a1* subscription) {
    Struct_141465bf0_result* result = (Struct_141465bf0_result*)subscription->sharedState;
    unsigned int r = 0;
    if (result) {
        char* unk10 = (char*)&result->lock;
        ((void (*)(void*))bnet_CriticalSection_Lock)(unk10);
        Struct_141465bf0_v4* subscribers = (Struct_141465bf0_v4*)subscription->subscribers;
        if (subscribers) {
            Struct_141465bf0_v5* unk08 = (Struct_141465bf0_v5*)subscribers->sharedState;
            char* guardAddr;
            if (unk08) {
                guardAddr = (char*)&unk08->lock;
                ((void (*)(void*))bnet_CriticalSection_Lock)(guardAddr);
            } else {
                guardAddr = (char*)0x10;
            }
            subscribers->subscriberKey = subscription->subscriberKey;
            subscribers->unk00 = 0;
            if (unk08)
                ((void (*)(void*))bnet_CriticalSection_Unlock)(guardAddr);
        }
        ((void (*)(void*))bnet_CriticalSection_Unlock)(unk10);
        Struct_141465bf0_v7* unk18 = (Struct_141465bf0_v7*)subscription->sharedState;
        long old = _InterlockedExchangeAdd((long*)&unk18->refCount, -1);
        r = old - 1;
        if (old <= 1) {
            if (unk18) {
                (*(void* (**)(void*, int))(unk18->vtbl))(unk18, 0);
                if (g_bnet_ModDetails_dtor_pItem) {
                    void* f = g_bnet_ModDetails_dtor_ptr;
                    if (f) {
                        ((void* (*)(void*))f)(unk18);
                    }
                }
            }
        }
        subscription->sharedState = 0;
    }
    return r;
}
