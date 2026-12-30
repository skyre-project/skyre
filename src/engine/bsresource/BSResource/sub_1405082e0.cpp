// name: BSResource::DrainStripedQueue  // src: GUESS (confidence: low) (rotates stripe index via CAS, spin-locks per-stripe lock word, pops linked-list head, loops until em)
// sub_1405082e0 - drain one stripe of a striped, spin-locked work queue.
// Atomically advances the rotating stripe index at +0x158 (CAS loop), then
// repeatedly takes the stripe's lock word (+0x128 + 0x18*idx, Sleep(0) while
// contended), pops the head node (next link at node+0x18, fixing the tail
// pointer at +0x138 when the list empties), drops the lock and hands the node
// to sub_1405099e0(this, node, idx) until the stripe is empty. Returns 0.
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1405082e0_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405082e0_self_h {
    unsigned char _pad_0[0x128];
    unsigned char lanes[0x8];  // 128  src: GUESS (medium)
};
}

namespace {
// Struct_1405082e0_self_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1405082e0_self_el {
    int lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char head[0x8];           // 08  src: GUESS (medium)
    unsigned char tail[0x8];           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1405082e0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405082e0_node {
    unsigned char _pad_0[0x18];
    long long stripeHead;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1405082e0_node) == 0x20, "Struct_1405082e0_node layout");
}

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void BSTScatterTable_TryRemoveNode(void* self, void* node, int idx);  // 1405099e0

extern "C" char sub_1405082e0(char* self) {
    volatile unsigned* stripeIndexPtr = (volatile unsigned*)(self + 0x158);  // src: GUESS (medium)
    unsigned stripe;  // src: GUESS (medium)
    _m_prefetchw(stripeIndexPtr);
    do {
        stripe = *stripeIndexPtr;
    } while (stripe != (unsigned)_InterlockedCompareExchange((volatile long*)stripeIndexPtr, (stripe - 1) & 1, stripe));

    Struct_1405082e0_node* node = 0;
    s64* stripeHead = (s64*)&((Struct_1405082e0_self_el*)((Struct_1405082e0_self_h*)self)->lanes)[stripe].head[0];  // src: GUESS (medium)
    char result;
    for (;;) {
        // Spin until the stripe's lock word is acquired.
        while (_InterlockedCompareExchange((volatile long*)&((Struct_1405082e0_self_el*)((Struct_1405082e0_self_h*)self)->lanes)[stripe], 1, 0))
            Sleep(0);
        _mm_mfence();
        Struct_1405082e0_node* popped = (Struct_1405082e0_node*)(*stripeHead);  // src: GUESS (medium)
        if (popped) {
            node = popped;
            *stripeHead = popped->stripeHead;
            result = 1;
            popped->stripeHead = 0;
            // List became empty: tail pointer must point back at the head slot.
            if (!*stripeHead)
                *(long long**)&((Struct_1405082e0_self_el*)((Struct_1405082e0_self_h*)self)->lanes)[stripe].tail[0] = stripeHead;
        } else {
            result = 0;
        }
        *(volatile long*)&((Struct_1405082e0_self_el*)((Struct_1405082e0_self_h*)self)->lanes)[stripe].lock = 0;
        _mm_mfence();
        if (!result)
            break;
        BSTScatterTable_TryRemoveNode(self, node, stripe);
    }
    return result;
}
