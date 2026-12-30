// name: BSStripedWorkQueue::Drain  // src: GUESS (confidence: medium) (striped spin-lock queue pop loop)
// sub_140513df0 - drain one stripe of a striped, spin-locked work queue.
// Atomically advances the rotating stripe index at +0x158 (CAS loop), then
// repeatedly takes the stripe's lock word (+0x128 + 0x18*idx, Sleep(0) while
// contended), pops the head node (next link at node+0x18, fixing the tail
// pointer at +0x138 when the list empties), drops the lock and hands the node
// to sub_140514e60(this, node, idx) until the stripe is empty. Returns 0.
#include "types/Struct_140514060.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140513df0_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140513df0_self_h {
    unsigned char _pad_0[0x128];
    unsigned char lanes[0x8];  // 128  src: GUESS (medium)
};
}

namespace {
// Struct_140513df0_self_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140513df0_self_el {
    int lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char head[0x8];           // 08  src: GUESS (medium)
    unsigned char tail[0x8];           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140513df0_front: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140513df0_front {
    unsigned char _pad_0[0x18];
    long long listHead;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140513df0_front) == 0x20, "Struct_140513df0_front layout");
}

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void HashSet_RetireNode(void* self, void* node, int idx);  // 140514e60

extern "C" char sub_140513df0(char* self) {
    volatile unsigned* stripeIndex = (volatile unsigned*)(self + 0x158);  // src: GUESS (high) (rotating index at +0x158)
    unsigned stripe;  // src: GUESS (high) (CAS-advanced stripe index)
    _m_prefetchw(stripeIndex);
    do {
        stripe = *stripeIndex;
    } while (stripe != (unsigned)_InterlockedCompareExchange((volatile long*)stripeIndex, (stripe - 1) & 1, stripe));

    Struct_140514060* item = 0;  // src: GUESS (medium) (node popped from the stripe list)
    s64* listHead = (s64*)&((Struct_140513df0_self_el*)((Struct_140513df0_self_h*)self)->lanes)[stripe].head[0];  // src: GUESS (medium) (head pointer of the stripe list)
    char popped;  // src: GUESS (medium) (1 when a node was popped)
    for (;;) {
        while (_InterlockedCompareExchange((volatile long*)&((Struct_140513df0_self_el*)((Struct_140513df0_self_h*)self)->lanes)[stripe], 1, 0))
            Sleep(0);
        _mm_mfence();
        Struct_140513df0_front* front = (Struct_140513df0_front*)(*listHead);  // src: GUESS (medium) (current head node)
        if (front) {
            item = (Struct_140514060*)front;
            *listHead = front->listHead;
            popped = 1;
            front->listHead = 0;
            if (!*listHead)
                *(long long**)&((Struct_140513df0_self_el*)((Struct_140513df0_self_h*)self)->lanes)[stripe].tail[0] = listHead;
        } else {
            popped = 0;
        }
        *(volatile long*)&((Struct_140513df0_self_el*)((Struct_140513df0_self_h*)self)->lanes)[stripe].lock = 0;
        _mm_mfence();
        if (!popped)
            break;
        HashSet_RetireNode(self, item, stripe);
    }
    return popped;  // src: GUESS (low)
}
