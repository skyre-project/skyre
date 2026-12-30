// name: ReleasePooledNodeRef  // src: GUESS (confidence: medium) (CAS-decrements refcount at node+0xc, pushes node to a spin-locked pool bucket when it hits the free )
// sub_14024dc20 -- release one reference on a pooled node (same shape as sub_14020c650 with pool DAT_1431a4fb0):
// state word at +0xc; if 0x30000001 CAS to 0x40000000 and push the node (links at +0x18) onto bucket
// ((pool->+0x4f8 + 0x1f)&0x1f) + 0x15 (24-byte buckets) under a spin lock (Sleep(0) while contended); otherwise CAS the
// state down by one until it sticks.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14024dc20_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14024dc20_self {
    unsigned char _pad_0[0x18];
    char* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14024dc20_self) == 0x20, "Struct_14024dc20_self layout");
}

namespace {
// Struct_14024dc20_pool: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024dc20_pool {
    unsigned char _pad_0[0x4F8];
    unsigned int queueIndex;  // 4F8  src: GUESS (low)
};
static_assert(sizeof(Struct_14024dc20_pool) == 0x4FC, "Struct_14024dc20_pool layout");
}
extern "C" char* DAT_1431a4fb0;
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);

namespace {
struct Bucket {
    volatile long lock;
    long pad;
    char* head;
    char** tail;
};  // 24 bytes
}

extern "C" void sub_14024dc20(NiRefObject* self /* src: GUESS (high) */) {
    if (!self) return;
    Struct_14024dc20_pool* pool = (Struct_14024dc20_pool*)g_BSTSingletonSDMBase_QInstancePtr_pinstanceS;  // src: GUESS (medium) pool object global
    // state word lives at +0xc (the header's _pad0C slot), read and CAS'd in place
    long old = *(volatile long*)&self->unk0C;  // src: GUESS (medium) current state word
    for (;;) {
        long exp = old;  // src: GUESS (high) expected value for the CAS
        if (exp == 0x30000001) {
            old = _InterlockedCompareExchange((volatile long*)&self->unk0C, 0x40000000, exp);
            if (old == exp) break;
        } else {
            old = _InterlockedCompareExchange((volatile long*)&self->unk0C, exp - 1, exp);
            if (old == exp) return;
        }
    }
    Bucket* b = (Bucket*)pool + ((unsigned long long)((pool->queueIndex + 0x1fu) & 0x1fu) + 0x15);  // src: GUESS (medium) target bucket
    bool got = _InterlockedCompareExchange(&b->lock, 1, 0) == 0;  // src: GUESS (high) spin lock acquired
    while (!got) {
        Sleep(0);
        got = _InterlockedCompareExchange(&b->lock, 1, 0) == 0;
    }
    _mm_mfence();
    *(char**)b->tail = (char*)self;
    b->tail = &((Struct_14024dc20_self*)self)->next;
    b->lock = 0;
    _mm_mfence();
}
