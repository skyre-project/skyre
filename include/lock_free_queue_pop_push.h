// lock_free_queue_pop_push.h -- lock-free (hazard-slot) queue pop/push bodies shared by the h10 queue TUs.
#pragma once
#include "slots.h"
#include "mem_tag_ref_field_new_base.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

static __forceinline void rcRelease(RefObj* o) {
    if (_InterlockedExchangeAdd(&o->rc, -1) == 1)
        ((void(*)(RefObj*, int))((const RefCountedSlots_vtbl*)o->vtbl)->DeletingDtor)(o, 1);
}
static __forceinline void rcAcquire(RefObj* o) { _InterlockedIncrement(&o->rc); }

// Queue node: next @0, payload (ref-counted pointer) @8.
struct LFNode { LFNode* next; RefObj* data; };
// Queue: vtable @0, ..., head @8, tail @0x10.
struct LFQueue { void** vtbl; LFNode* head; LFNode* tail; };
struct LFQueueLimit : LFQueue { int maxFree; };   // 18  so many free nodes a thread keeps; src: GUESS (confidence: medium)
// Per-thread accessor: queue @0, hazard slots @8/@0x10, freecount @0x18, freelist @0x20.
struct LFHandle {
    LFQueue*  q;
    LFNode**  hz1;
    LFNode**  hz2;
    int       nFree;
    int       pad;
    LFNode*   freeList;
};

// Pop: returns true and stores the dequeued payload in *out, false when the queue is empty.
#define LF_POP_BODY(RECYCLE)                                                         \
    u32 spin = 0;                                                                    \
    _mm_lfence();                                                                    \
    for (;;) {                                                                       \
        LFNode* volatile head = h->q->head;                                          \
        *h->hz1 = head;                                                              \
        if (head == h->q->head) {                                                    \
            LFNode* tail = h->q->tail;                                               \
            LFNode* volatile next = head->next;                                      \
            *h->hz2 = next;                                                          \
            if (head == h->q->head) {                                                \
                if (next == 0 || head == tail) {                                     \
                    *h->hz1 = 0;                                                     \
                    RefObj* o = *out;                                                \
                    if (o) { *out = 0; rcRelease(o); }                               \
                    return false;                                                    \
                }                                                                    \
                RefObj* cur = *out;                                                  \
                RefObj* nd = head->data;                                             \
                if (cur != nd) {                                                     \
                    if (nd) rcAcquire(nd);                                           \
                    *out = nd;                                                       \
                    if (cur) rcRelease(cur);                                         \
                }                                                                    \
                RefObj* d = head->data;                                              \
                if (d) { head->data = 0; rcRelease(d); }                             \
                _mm_sfence();                                                        \
                bool ok = _InterlockedCompareExchange64(                             \
                              (volatile i64*)&h->q->head, (i64)next, (i64)head)      \
                          == (i64)head;                                              \
                _mm_mfence();                                                        \
                if (ok) {                                                            \
                    ((void(*)(LFQueue*))h->q->vtbl[3])(h->q);                        \
                    *h->hz1 = 0;\
                    *h->hz2 = 0;\
                    LFNode* hd = head;\
                    RefObj* d2 = hd->data;\
                    if (d2) { hd->data = 0; rcRelease(d2); }\
                    hd->data = (RefObj*)h->freeList;\
                    h->nFree = h->nFree + 1;\
                    h->freeList = hd;\
                    if (h->nFree == ((LFQueueLimit*)h->q)->maxFree) RECYCLE(h);\
                    return true;                                                     \
                }                                                                    \
            }                                                                        \
        }                                                                            \
        if (spin < 10000) { ++spin; Sleep(0); } else Sleep(1);                       \
    }
