// name: BSResource::DrainStripeQueue  // src: GUESS (confidence: low) (rotates stripe index via CAS, pops nodes under per-stripe spin lock, hands each to sub_1411773d0 unt)
// sub_141176670 - drain one stripe of a striped, spin-locked work queue.
// Atomically advances the rotating stripe index at +0x158 (CAS loop), then
// repeatedly takes the stripe's lock word (+0x128 + 0x18*idx, Sleep(0) while
// contended), pops the head node (next link at node+0x18, fixing the tail
// pointer at +0x138 when the list empties), drops the lock and hands the node
// to sub_1411773d0(this, node, idx) until the stripe is empty. Returns 0.
#include "types/Struct_1411760b0.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_141176670_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141176670_self_h {
    unsigned char _pad_0[0x128];
    unsigned char lanes[0x8];  // 128  src: GUESS (medium)
};
}

namespace {
// Struct_141176670_self_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_141176670_self_el {
    int lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char head[0x8];           // 08  src: GUESS (medium)
    unsigned char tail[0x8];           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_141176670_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141176670_head {
    unsigned char _pad_0[0x18];
    long long stripeHead;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_141176670_head) == 0x20, "Struct_141176670_head layout");
}

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void BSResource_EntryDBBase_BSResource_EntryDBTraits_ReleaseEntry(void* self, void* node, int idx);  // 1411773d0

extern "C" char sub_141176670(char* self) {
    // stripe index lives at +0x158; advance it with a CAS loop
    volatile unsigned* stripeIdxPtr = (volatile unsigned*)(self + 0x158);  // src: GUESS (low)
    unsigned stripe;  // src: GUESS (high) (CAS-advanced stripe index)
    _m_prefetchw(stripeIdxPtr);
    do {
        stripe = *stripeIdxPtr;
    } while (stripe != (unsigned)_InterlockedCompareExchange((volatile long*)stripeIdxPtr, (stripe - 1) & 1, stripe));

    Struct_1411760b0* node = 0;  // src: GUESS (high) (popped queue node)
    // queue head pointer for this stripe
    s64* stripeHead = (s64*)&((Struct_141176670_self_el*)((Struct_141176670_self_h*)self)->lanes)[stripe].head[0];  // src: GUESS (high) (head pointer of stripe queue)
    char popped;  // src: GUESS (medium) (1 if a node was popped)
    for (;;) {
        // spin on the stripe's lock word
        while (_InterlockedCompareExchange((volatile long*)&((Struct_141176670_self_el*)((Struct_141176670_self_h*)self)->lanes)[stripe], 1, 0))
            Sleep(0);
        _mm_mfence();
        Struct_141176670_head* head = (Struct_141176670_head*)(*stripeHead);  // src: GUESS (high) (current head node)
        if (head) {
            node = (Struct_1411760b0*)head;
            *stripeHead = head->stripeHead;
            popped = 1;
            head->stripeHead = 0;
            // list emptied: point the tail at the head slot
            if (!*stripeHead)
                *(long long**)&((Struct_141176670_self_el*)((Struct_141176670_self_h*)self)->lanes)[stripe].tail[0] = stripeHead;
        } else {
            popped = 0;
        }
        // release the stripe lock
        *(volatile long*)&((Struct_141176670_self_el*)((Struct_141176670_self_h*)self)->lanes)[stripe].lock = 0;
        _mm_mfence();
        if (!popped)
            break;
        BSResource_EntryDBBase_BSResource_EntryDBTraits_ReleaseEntry(self, node, stripe);
    }
    return popped;  // src: GUESS (low)
}
