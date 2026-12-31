// lock_free_queue_push.h -- lock-free queue push body (FN set by the including TU).
#include "lock_free_queue_pop_push.h"
#include "slots.h"

struct LFNew : MMObj { LFNode* next; RefObj* data; LFNew() { next = 0; data = 0; } };

extern "C" void FN(LFHandle* h, RefObj** in) {
    AutoMemContext tag(MC_CORE_TASK);
    LFNew* node = new LFNew();
    *h->hz1 = (LFNode*)node;
    u32 spin = 0;
    RefObj* old = node->data;
    if (old) {
        node->data = 0;
        rcRelease(old);
    }
    _mm_lfence();
    for (;;) {
        LFNode* volatile tail = h->q->tail;
        *h->hz2 = tail;
        if (tail == h->q->tail && tail->next == 0 && tail == h->q->tail) {
            bool ok = _InterlockedCompareExchange64((volatile i64*)&tail->next, (i64)node, 0) == 0;
            _mm_mfence();
            if (ok) {
                LFNode* t = tail;
                RefObj* cur = t->data;
                RefObj* nw = *in;
                if (cur != nw) {
                    if (nw) rcAcquire(nw);
                    t->data = nw;
                    if (cur) rcRelease(cur);
                }
                _mm_sfence();
                ((void(*)(LFQueue*))((const LockFreeQueueSlots_vtbl*)h->q->vtbl)->Slot_02)(h->q);
                _InterlockedCompareExchange64((volatile i64*)&h->q->tail, (i64)node, (i64)tail);
                _mm_mfence();
                *h->hz1 = 0;
                *h->hz2 = 0;
                return;
            }
        }
        if (spin < 10000) { ++spin; Sleep(0); } else Sleep(1);
    }
}
