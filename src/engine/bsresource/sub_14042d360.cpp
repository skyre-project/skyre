// name: BSResource::ProcessNextQueueStripe  // src: GUESS (confidence: low) (CAS-rotates stripe index at +0x158, spin-locks that stripe, pops nodes until empty, then dispatches )
// sub_14042d360 - drain one stripe of a striped, spin-locked work queue.
// Atomically advances the rotating stripe index at +0x158 (CAS loop), then
// repeatedly takes the stripe's lock word (+0x128 + 0x18*idx, Sleep(0) while
// contended), pops the head node (next link at node+0x18, fixing the tail
// pointer at +0x138 when the list empties), drops the lock and hands the node
// to sub_14042f210(this, node, idx) until the stripe is empty. Returns 0.
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14042d360_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14042d360_self_h {
    unsigned char _pad_0[0x128];
    unsigned char lanes[0x8];  // 128  src: GUESS (medium)
};
}

namespace {
// Struct_14042d360_self_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14042d360_self_el {
    int lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char head[0x8];           // 08  src: GUESS (medium)
    unsigned char tail[0x8];           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14042d360_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042d360_node {
    unsigned char _pad_0[0x18];
    long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042d360_node) == 0x20, "Struct_14042d360_node layout");
}

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void BSResource_EntryDB_ReleaseEntry_2f210(void* self /* src: GUESS (high) */, void* node /* src: GUESS (high) */, int idx /* src: GUESS (high) */);  // 14042f210

extern "C" char sub_14042d360(char* self /* src: GUESS (high) */) {
    // Stripe index cursor lives at +0x158; CAS-advance it to the next stripe.
    volatile unsigned* pidx = (volatile unsigned*)(self + 0x158);  // src: GUESS (medium)
    unsigned idx;  // src: GUESS (medium)
    _m_prefetchw(pidx);
    do {
        idx = *pidx;
    } while (idx != (unsigned)_InterlockedCompareExchange((volatile long*)pidx, (idx - 1) & 1, idx));

    Struct_14042d360_node* node = 0;  // src: GUESS (medium)
    // Head pointer of the selected stripe's list.
    s64* head = (s64*)&((Struct_14042d360_self_el*)((Struct_14042d360_self_h*)self)->lanes)[idx].head[0];  // src: GUESS (medium)
    char hasNode;  // src: GUESS (medium)
    for (;;) {
        // Spin on the stripe lock word.
        while (_InterlockedCompareExchange((volatile long*)&((Struct_14042d360_self_el*)((Struct_14042d360_self_h*)self)->lanes)[idx], 1, 0))
            Sleep(0);
        _mm_mfence();
        Struct_14042d360_node* popped = (Struct_14042d360_node*)(*head);  // src: GUESS (medium)
        if (popped) {
            node = popped;
            *head = popped->next;
            hasNode = 1;
            popped->next = 0;
            // List became empty: the tail pointer must point back at the head slot.
            if (!*head)
                *(long long**)&((Struct_14042d360_self_el*)((Struct_14042d360_self_h*)self)->lanes)[idx].tail[0] = head;
        } else {
            hasNode = 0;
        }
        // Release the stripe lock.
        *(volatile long*)&((Struct_14042d360_self_el*)((Struct_14042d360_self_h*)self)->lanes)[idx].lock = 0;
        _mm_mfence();
        if (!hasNode)
            break;
        BSResource_EntryDB_ReleaseEntry_2f210(self, node, idx);
    }
    return hasNode;  // src: GUESS (low)
}
