// name: BSQueuedResourceCollection::ProcessRequest  // src: GUESS (confidence: medium) (CAS-locks a packed state word, runs stage handlers, recycles the node into the owner's free-slot rin)
// sub_140152b50 -- advance one queued-resource request through its lock-free state machine.
// `req` (param 2) carries a packed state word at +0xc:
//     bit 31 = busy/lock, bits 28..30 = stage, bit 27 = "pending-clear" flag, low bits = ticket.
//   * flag set                       -> CAS the flag off and finish
//   * stage 1 or 2 (try to lock)     -> take the lock (bit 31) with a CAS; if won, detach the node
//                                       (req+0x10), run the stage handler (stage 1: sub_140152e60, stage 2:
//                                       sub_140151e20 on the refcounted holder at req+0x20), post-process the
//                                       produced object (sub_140fc86e0), recycle the node into the owner's
//                                       lock-free free-slot ring (+0x168 pool, +0x8168 cursor) when it lives in
//                                       the pool, then CAS the state to stage 3 (done) or stage 5 (failed).
//   * stages 3..5 -> nothing to do; stage 6/0/7 spin (never reached in practice).
// Refcounts live in the high 20 bits of a dword at +0x10 of the holder (one ref = 0x1000).
#include "types/BSResourceOpenContext.h"
#include "polymorphic_object.h"
#include "types/BSResourceEntry.h"
#include "mem_tag_aligned_stl_free.h"
#include <intrin.h>

namespace {
// Struct_140152b50_pool: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140152b50_pool {
    unsigned char _pad_0[0x6000];
    unsigned char freeSlots[0x8];  // 6000  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140152b50_pool) == 0x6008, "Struct_140152b50_pool layout");
}

namespace {
// Struct_140152b50_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140152b50_owner {
    unsigned char _pad_0[0x160];
    void* streamLocation;                       // 160  src: GUESS (low)
    unsigned char requestPool[0x8000];       // 168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char freeTail[0x8];         // 8168  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140152b50_owner) == 0x8170, "Struct_140152b50_owner layout");
}

extern "C" {
int BSResource_ResolveQueuedRequest(void* owner, void* req, void* data, void* arg, void* outRef);
void BSTSmartPointer_CompareExchange_51e20(void* holderSlot, void* holdPtr, void* outRef);
void BSModelDB_DBTraits_Create(void* outRef, void* data, void* node, void* extra, void* slot);
void BSFixedString_Release(void* p);
__declspec(dllimport) void __stdcall Sleep(unsigned long ms);
}

typedef void (*DtorFn)(void*, int);

struct QObj {
    void** vt;
    char pad[8];
    volatile unsigned rc;
};  // vptr; refcount dword at +0x10

static __forceinline void QAddRef(QObj* o) {
    unsigned v = o->rc, old;
    do {
        unsigned exp = v;
        old = _InterlockedCompareExchange((volatile long*)&o->rc, exp + 0x1000, exp);
        v = old;
        if (old == exp) break;
    } while (true);
}
static __forceinline void QRelease(QObj* o) {
    unsigned v = o->rc, old, nv;
    for (;;) {
        unsigned exp = v;
        nv = exp - 0x1000;
        old = _InterlockedCompareExchange((volatile long*)&o->rc, nv, exp);
        v = old;
        if (old == exp) break;
    }
    if ((nv & 0xfffff000) == 0)
        (*(DtorFn*)o->vt)(o, 1);
}
struct QRef {
    QObj* p;
    QRef() : p(0) {}
    ~QRef() {
        if (p) QRelease(p);
    }
};

static __forceinline bool Cas32(volatile unsigned* addr, unsigned expected, unsigned desired, unsigned& observed) {
    observed = _InterlockedCompareExchange((volatile long*)addr, desired, expected);
    return observed == expected;
}

extern "C" void sub_140152b50(Struct_140152b50_owner* owner, BSResourceEntry* req) {
    volatile unsigned* state = (volatile unsigned int*)&req->refCount;
    unsigned s = *state;
    bool ok;
    do {
        unsigned stage;
        while (stage = s & 0x70000000, (s >> 27 & 1) == 0) {
            if (((stage + 0xf0000000u) & 0xefffffffu) == 0) {
                unsigned locked = s | 0x80000000;
                unsigned expected = s & 0x7fffffff;
                unsigned seen;
                bool won = Cas32(state, expected, locked, seen);
                s = seen;
                if (!won)
                    continue;

                QObj** slot = (QObj**)&req->loadRequest;
                BSResourceOpenContext* node = (BSResourceOpenContext*)*slot;  // src: GUESS (confidence: medium) (read off the code: node -> BSResourceOpenContext)
                *slot = 0;
                char* data = (char*)node->blockData;
                int result = 1;
                QRef res;
                if (stage == 0x10000000) {
                    result = BSResource_ResolveQueuedRequest(owner, req, data, owner->streamLocation, &res.p);
                } else {
                    QObj* p = (QObj*)req->resourceStream;
                    if (p) QAddRef(p);
                    QObj* hold = p;
                    BSTSmartPointer_CompareExchange_51e20(&req->resourceStream, &hold, &res.p);
                    if (p) {
                        unsigned v = p->rc, nv;
                        for (;;) {
                            unsigned exp = v, old;
                            nv = exp - 0x1000;
                            old = _InterlockedCompareExchange((volatile long*)&p->rc, nv, exp);
                            v = old;
                            if (old == exp) break;
                        }
                        if ((nv & 0xfffff000) == 0)
                            ((PolymorphicObject*)hold)->DeletingDtor(1);  // holder re-read: sub_140151e20 may swap it
                    }
                }
                if (res.p != 0) {
                    char* tmp = 0;
                    if (data == 0 &&
                        (*(char (**)(void*, void*))(*(char**)res.p + 0x50))(res.p, &tmp) != 0)
                        data = tmp;
                    BSModelDB_DBTraits_Create(&res.p, data, node, &req->loadedObject, slot);
                    result = 0;
                    BSFixedString_Release(&tmp);
                }
                if (res.p) {
                    QRelease(res.p);
                    res.p = 0;
                }

                Struct_140152b50_pool* pool = (Struct_140152b50_pool*)&owner->requestPool;
                if ((char*)node >= (char*)pool && (char*)node < (char*)&pool->freeSlots) {
                    BSFixedString_Release(&node->blockData);
                    unsigned idx = _InterlockedExchangeAdd((volatile long*)&owner->freeTail, 1);
                    volatile long long* cell = (volatile long long*)((char*)pool + (unsigned long long)idx * 8 + 0x6000);
                    unsigned spins = 0;
                    while (_InterlockedCompareExchange64(cell, (long long)node, 0) != 0) {
                        bool slow = spins > 9999;
                        if (!slow) spins++;
                        Sleep(slow);
                    }
                    _mm_mfence();
                }
                if (result == 0) {
                    unsigned exp = locked, seen2;
                    for (;;) {
                        unsigned nv = (exp & 0x7ffffff) | 0x38000000;
                        bool done = Cas32(state, exp, nv, seen2);
                        exp = seen2;
                        if (done) break;
                    }
                } else {
                    unsigned exp = *state, seen2;
                    for (;;) {
                        unsigned nv = (exp & 0x7ffffff) | 0x50000000;
                        bool done = Cas32(state, exp, nv, seen2);
                        exp = seen2;
                        if (done) break;
                    }
                }
                return;
            } else if (((stage + 0xd0000000u) & 0xcfffffffu) == 0 && stage != 0x60000000) {
                return;
            }
        }
        unsigned seen;
        ok = Cas32(state, s, s & 0xf7ffffff, seen);
        s = seen;
    } while (!ok);
}
