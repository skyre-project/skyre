// name: BSStripedQueue::DrainStripe  // src: GUESS (confidence: low) (CAS-advances rotating stripe index, spin-locks per-stripe head, pops nodes until empty, no named cal)
// sub_140fd82b0 - drain one stripe of a striped, spin-locked work queue.
// Atomically advances the rotating stripe index at +0x428 (CAS loop), then
// repeatedly takes the stripe's lock word (+0x128 + 0x18*idx, Sleep(0) while
// contended), pops the head node (next link at node+0x18, fixing the tail
// pointer at +0x138 when the list empties), drops the lock and hands the node
// to sub_140664eb0(this, node, idx) until the stripe is empty. Returns 0.
#include "types/Struct_140508860.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140fd82b0_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fd82b0_self_h {
    unsigned char _pad_0[0x128];
    unsigned char lanes[0x8];  // 128  src: GUESS (medium)
};
}

namespace {
// Struct_140fd82b0_self_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140fd82b0_self_el {
    int lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char head[0x8];           // 08  src: GUESS (medium)
    unsigned char tail[0x8];           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140fd82b0_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd82b0_head {
    unsigned char _pad_0[0x18];
    long long stripeHead;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140fd82b0_head) == 0x20, "Struct_140fd82b0_head layout");
}

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void BSResource_EntryDB_RemoveEntry_64eb0(void* self, void* node, int idx);  // 140664eb0

extern "C" char sub_140fd82b0(char* self) {
    volatile unsigned* stripeIdxPtr = (volatile unsigned*)(self + 0x428);  // src: GUESS (medium) rotating stripe index slot
    unsigned stripe;  // src: GUESS (medium) stripe index claimed by this call
    _m_prefetchw(stripeIdxPtr);
    // claim the next stripe; retry if another thread advanced the index first
    do {
        stripe = *stripeIdxPtr;
    } while (stripe != (unsigned)_InterlockedCompareExchange((volatile long*)stripeIdxPtr, (stripe + 1) & 0x1f, stripe));

    Struct_140508860* popped = 0;  // src: GUESS (medium) node popped from the stripe list
    s64* stripeHead = (s64*)&((Struct_140fd82b0_self_el*)((Struct_140fd82b0_self_h*)self)->lanes)[stripe].head[0];  // src: GUESS (medium) list head of this stripe
    char result;  // src: GUESS (high) 1 if a node was popped, 0 when empty
    for (;;) {
        // spin-acquire the stripe lock
        while (_InterlockedCompareExchange((volatile long*)&((Struct_140fd82b0_self_el*)((Struct_140fd82b0_self_h*)self)->lanes)[stripe], 1, 0))
            Sleep(0);
        _mm_mfence();
        Struct_140fd82b0_head* head = (Struct_140fd82b0_head*)(*stripeHead);  // src: GUESS (medium) current head node
        if (head) {
            popped = (Struct_140508860*)head;
            *stripeHead = head->stripeHead;
            result = 1;
            head->stripeHead = 0;
            if (!*stripeHead)
                *(long long**)&((Struct_140fd82b0_self_el*)((Struct_140fd82b0_self_h*)self)->lanes)[stripe].tail[0] = stripeHead;  // list emptied: reset tail
        } else {
            result = 0;
        }
        *(volatile long*)&((Struct_140fd82b0_self_el*)((Struct_140fd82b0_self_h*)self)->lanes)[stripe].lock = 0;  // release stripe lock
        _mm_mfence();
        if (!result)
            break;
        BSResource_EntryDB_RemoveEntry_64eb0(self, popped, stripe);
    }
    return result;
}
