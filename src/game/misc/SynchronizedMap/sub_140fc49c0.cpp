// name: SynchronizedMap::FindInBucket  // src: GUESS (confidence: medium) (hazard-pointer Michael-list walk over a bucket, unlinks and retires deleted nodes, dispatches key ma)
// sub_140fc49c0 -- lock-free hash-set bucket search (Michael list with hazard pointers):
// walk the bucket's marked-pointer chain publishing hazard pointers (mfence after each),
// restart when a link changes underneath, physically unlink logically deleted nodes
// (CAS on the predecessor link) and retire them (release their payload, push on the
// retire list, scan when the threshold is reached). On a key match (vfunc 12) tail-calls
// the table's found handler (vfunc 13); returns false at the end of the chain.
#include "polymorphic_object.h"
#include "types/BSTaskManager.h"
#include <intrin.h>

// Opaque_140fc49c0_k: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc49c0_k;

// Opaque_140fc49c0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc49c0_key;
extern "C" void BSSynchronizedMap_PruneStaleNodes(void*);  // 140fc5de0

namespace {
typedef unsigned long long uptr;
struct Payload {
    void** vtbl;
    volatile long rc;
};
struct LNode {
    void* key;                          // +0x00
    Payload* payload;                   // +0x08 (also retire link)
    uptr next;                          // +0x10 marked
};
struct Table {
    void** vtbl;
    char pad8[0x10];
    uptr* buckets;                      // +0x18
    int retireLimit;                    // +0x20
};
struct Ctx {
    Table* table;
    volatile uptr* hpNext;              // +0x08
    volatile uptr* hpCur;               // +0x10
    volatile uptr* hpPrev;              // +0x18
    volatile uptr* prev;                // +0x20
    volatile uptr cur;                  // +0x28
    volatile uptr next;                 // +0x30
    LNode* retired;                     // +0x38
    int retiredCount;                   // +0x40
};
__forceinline LNode* N(uptr p) { return (LNode*)(p & ~1ull); }
}

extern "C" bool sub_140fc49c0(Ctx* c /* src: GUESS (medium) */, unsigned bucket /* src: GUESS (medium) */, Opaque_140fc49c0_key* key /* src: GUESS (medium) */) {
    volatile uptr* head = &c->table->buckets[bucket];  // src: GUESS (medium)
    volatile uptr expect;  // src: GUESS (low)
retry:
    do {
        c->prev = head;
        c->cur = *c->prev;
        *c->hpCur = c->cur & ~1ull;
        _mm_mfence();
        expect = c->cur & ~1ull;
        expect = expect & ~1ull;
    } while (*c->prev != expect);
    for (;;) {
        if (!(c->cur & ~1ull)) return false;
        c->next = N(c->cur)->next;
        *c->hpNext = c->next & ~1ull;
        _mm_mfence();
        if (c->next != N(c->cur)->next) goto retry;
        Opaque_140fc49c0_k* k = (Opaque_140fc49c0_k*)N(c->cur)->key;  // src: GUESS (low)
        expect = c->cur & ~1ull;
        expect = expect & ~1ull;
        if (*c->prev != expect) goto retry;
        if (!(c->next & 1)) {
            Table* t = c->table;  // src: GUESS (medium)
            if (((bool (*)(void*, void*, void*))(*(const BSTaskManager_vtbl**)t)->vfC)(t, k, key))
                return ((bool (*)(void*, void*, void*))(*(const BSTaskManager_vtbl**)c->table)->vfD)(c->table, k, key);
            c->prev = &N(c->cur)->next;
            *c->hpPrev = c->cur & ~1ull;
            _mm_mfence();
        } else {
            volatile uptr succ = c->next & ~1ull;  // src: GUESS (low)
            succ = succ & ~1ull;
            bool ok = (uptr)_InterlockedCompareExchange64((volatile long long*)c->prev, succ,
                                                          expect) == expect;  // src: GUESS (medium)
            _mm_mfence();
            if (!ok) goto retry;
            LNode* n = N(c->cur);  // src: GUESS (medium)
            if (Payload* p = n->payload) {  // src: GUESS (medium)
                n->payload = nullptr;
                if (_InterlockedExchangeAdd(&p->rc, -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
            }
            n->payload = (Payload*)c->retired;
            ++c->retiredCount;
            c->retired = n;
            if (c->retiredCount == c->table->retireLimit) BSSynchronizedMap_PruneStaleNodes(c);
        }
        c->cur = c->next;
        *c->hpCur = c->next & ~1ull;
        _mm_mfence();
    }
}
