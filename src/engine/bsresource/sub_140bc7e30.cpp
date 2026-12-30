// name: DrainStripedWorkQueue  // src: GUESS (confidence: medium) (CAS-rotates stripe index at +0x158, spin-locks per-stripe, pops list heads, calls sub_140bc87e0 per )
// sub_140bc7e30 - drain one stripe of a striped, spin-locked work queue.
// Atomically advances the rotating stripe index at +0x158 (CAS loop), then
// repeatedly takes the stripe's lock word (+0x128 + 0x18*idx, Sleep(0) while
// contended), pops the head node (next link at node+0x18, fixing the tail
// pointer at +0x138 when the list empties), drops the lock and hands the node
// to sub_140bc87e0(this, node, idx) until the stripe is empty. Returns 0.
#include "types/BSResourceCacheEntry.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140bc7e30_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bc7e30_self_h {
    unsigned char _pad_0[0x128];
    unsigned char lanes[0x8];  // 128  src: GUESS (medium)
};
}

namespace {
// Struct_140bc7e30_self_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140bc7e30_self_el {
    int lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char head[0x8];           // 08  src: GUESS (medium)
    unsigned char tail[0x8];           // 10  src: GUESS (medium)
};
}
struct BSResourceCacheEntry;

namespace {
// Struct_140bc7e30_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc7e30_head {
    unsigned char _pad_0[0x18];
    long long stripeHead;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140bc7e30_head) == 0x20, "Struct_140bc7e30_head layout");
}

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" long long BSResource_EntryDB_RemoveEntry_c87e0(void* self, BSResourceCacheEntry* node, int idx);  // 140bc87e0: known name: BSResource::EntryDB::RemoveEntry

extern "C" char sub_140bc7e30(char* self) {
    volatile unsigned* stripeIdxPtr = (volatile unsigned*)(self + 0x158);  // src: GUESS (medium) (rotating index field at +0x158)
    unsigned stripe;  // src: GUESS (medium) (current stripe index claimed from the rotating index)
    _m_prefetchw(stripeIdxPtr);
    // Claim the next stripe: flip the index with a CAS loop so concurrent callers don't collide.
    do {
        stripe = *stripeIdxPtr;
    } while (stripe != (unsigned)_InterlockedCompareExchange((volatile long*)stripeIdxPtr, (stripe - 1) & 1, stripe));

    BSResourceCacheEntry* node = 0;  // src: GUESS (medium) (node popped from the stripe list)
    s64* stripeHead = (s64*)&((Struct_140bc7e30_self_el*)((Struct_140bc7e30_self_h*)self)->lanes)[stripe].head[0];  // src: GUESS (medium) (head link of this stripe)
    char hadNode;  // src: GUESS (medium) (whether a node was popped this pass)
    for (;;) {
        // Spin on the stripe lock word until we own it.
        while (_InterlockedCompareExchange((volatile long*)&((Struct_140bc7e30_self_el*)((Struct_140bc7e30_self_h*)self)->lanes)[stripe], 1, 0))
            Sleep(0);
        _mm_mfence();
        Struct_140bc7e30_head* head = (Struct_140bc7e30_head*)(*stripeHead);  // src: GUESS (medium) (current list head)
        if (head) {
            node = (BSResourceCacheEntry*)head;
            *stripeHead = head->stripeHead;
            hadNode = 1;
            head->stripeHead = 0;
            // List emptied: point the tail pointer back at the head link.
            if (!*stripeHead)
                *(long long**)&((Struct_140bc7e30_self_el*)((Struct_140bc7e30_self_h*)self)->lanes)[stripe].tail[0] = stripeHead;
        } else {
            hadNode = 0;
        }
        // Release the stripe lock.
        *(volatile long*)&((Struct_140bc7e30_self_el*)((Struct_140bc7e30_self_h*)self)->lanes)[stripe].lock = 0;
        _mm_mfence();
        if (!hadNode)
            break;
        BSResource_EntryDB_RemoveEntry_c87e0(self, node, stripe);
    }
    return hadNode;  // src: GUESS (low)
}
