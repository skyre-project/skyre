// name: BSResourceDeferredQueue::Flush  // src: GUESS (confidence: low) (drains a striped spin-locked queue at this+0xd0 in two passes; flag selects a single-pass path)
// sub_140bc7f40 - flush the striped work queue embedded at this+0xd0.
// flag == 0: just forwards to the single-pass drain sub_140bc7e30. Otherwise
// runs two passes of the same drain (advance rotating stripe index at +0x158 by
// CAS, spin-lock the stripe, pop nodes via the next link at node+0x18 and hand
// each to sub_140bc87e0(queue, node, idx)) so entries queued while draining
// the first pass are also picked up.
#include "types/BSResourceCacheEntry.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140bc7f40_queue_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bc7f40_queue_h {
    unsigned char _pad_0[0x128];
    unsigned char lanes[0x8];  // 128  src: GUESS (medium)
};
}

namespace {
// Struct_140bc7f40_queue_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140bc7f40_queue_el {
    int lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char head[0x8];           // 08  src: GUESS (medium)
    unsigned char tail[0x8];           // 10  src: GUESS (medium)
};
}
struct BSResourceCacheEntry;

namespace {
// Struct_140bc7f40_first: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc7f40_first {
    unsigned char _pad_0[0x18];
    long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc7f40_first) == 0x20, "Struct_140bc7f40_first layout");
}

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" char DrainStripedWorkQueue(void* queue);  // 140bc7e30
extern "C" long long BSResource_EntryDB_RemoveEntry_c87e0(void* queue, BSResourceCacheEntry* node, int idx);  // 140bc87e0

extern "C" char sub_140bc7f40(char* self /* src: GUESS (medium) queue owner */, char flag /* src: GUESS (medium) nonzero selects two-pass drain */) {
    char* queue = self + 0xd0;  // src: GUESS (high) embedded queue at this+0xd0
    if (!flag)
        return DrainStripedWorkQueue(queue);

    s64 pass = 2;  // two drain passes; second catches entries queued during the first
    char popped;  // src: GUESS (medium) whether the last pop found a node
    do {
        volatile unsigned* stripeIdx = (volatile unsigned*)(queue + 0x158);  // src: GUESS (high) rotating stripe index
        unsigned idx;  // src: GUESS (high) current stripe number
        _m_prefetchw(stripeIdx);
        do {
            idx = *stripeIdx;
        } while (idx != (unsigned)_InterlockedCompareExchange((volatile long*)stripeIdx, (idx - 1) & 1, idx));

        BSResourceCacheEntry* node = 0;  // src: GUESS (high) popped entry
        s64* head = (s64*)&((Struct_140bc7f40_queue_el*)((Struct_140bc7f40_queue_h*)queue)->lanes)[idx].head[0];  // src: GUESS (medium) stripe list head
        for (;;) {
            // spin-lock the stripe
            while (_InterlockedCompareExchange((volatile long*)&((Struct_140bc7f40_queue_el*)((Struct_140bc7f40_queue_h*)queue)->lanes)[idx], 1, 0))
                Sleep(0);
            _mm_mfence();
            Struct_140bc7f40_first* first = (Struct_140bc7f40_first*)(*head);  // src: GUESS (medium) first node in the stripe
            if (first) {
                node = (BSResourceCacheEntry*)first;
                *head = first->next;
                popped = 1;
                first->next = 0;
                if (!*head)
                    *(long long**)&((Struct_140bc7f40_queue_el*)((Struct_140bc7f40_queue_h*)queue)->lanes)[idx].tail[0] = head;  // src: GUESS (medium) tail pointer reset when list empties
            } else {
                popped = 0;
            }
            // release the stripe lock
            *(volatile long*)&((Struct_140bc7f40_queue_el*)((Struct_140bc7f40_queue_h*)queue)->lanes)[idx].lock = 0;
            _mm_mfence();
            if (!popped)
                break;
            BSResource_EntryDB_RemoveEntry_c87e0(queue, node, idx);
        }
        --pass;
    } while (pass);
    return popped;  // src: GUESS (low)
}
