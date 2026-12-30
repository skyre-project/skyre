// name: BSResourceManager::ProcessPendingSlot  // src: GUESS (confidence: low) (claims slot via CAS on state word, runs sub_140bc4800, publishes result, swaps the current-slot poin)
// sub_140bc7980 -- state-machine step: claim a pending slot, run it, publish the result
#include "types/Struct_140546ee0.h"
#include "polymorphic_object.h"
#include "types/BSResource__Stream.h"
#include "types/Struct_140bc6940.h"
#include "types/BSResourceCacheEntry.h"
#include <intrin.h>

namespace {
// Struct_140bc7980_unk168: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bc7980_unk168 {
    unsigned char _pad_0[0x8000];
    unsigned char writeIndex[0x8];  // 8000  src: GUESS (medium)
};
}

namespace {
// Struct_140bc7980_poolBase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bc7980_poolBase {
    unsigned char _pad_0[0x6000];
    unsigned char freeSlots[0x8];  // 6000  src: GUESS (medium)
};
}

namespace {
// Struct_140bc7980_mgr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc7980_mgr_2 {
    unsigned char _pad_0[0x168];
    unsigned char pool[0x8];  // 168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc7980_mgr_2) == 0x170, "Struct_140bc7980_mgr_2 layout");
}

namespace {
// Struct_140bc7980_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc7980_mgr {
    unsigned char _pad_0[0x160];
    void* unk160;  // 160
};
static_assert(sizeof(Struct_140bc7980_mgr) == 0x168, "Struct_140bc7980_mgr layout");
}

// Opaque_140bc7980_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc7980_target;

extern "C" {
__declspec(dllimport) void __stdcall Sleep(unsigned long ms);
void BSFixedString_Release(void* p);
unsigned BSQueuedResourceCollection_FindOrLoadResource(void* a1, void* a3, void* a2, void* a4, void** out);
void BShkbHkxDB_DBTraits_Create(void* out, void* s, void* a5, void* p28, void* p10);
void BSResource_DecRefAndRelease(void* p);
}

namespace {
typedef unsigned long long u64;
struct RC {
    void** vt;
    long long pad;
    volatile long rc;
};
__forceinline void addref(RC* p) {
    long o = p->rc, e;
    do {
        e = o;
        o = _InterlockedCompareExchange(&p->rc, e + 0x1000, e);
    } while (o != e);
}
__forceinline void release(RC* p) {
    long o = p->rc, e, n;
    do {
        e = o;
        n = e - 0x1000;
        o = _InterlockedCompareExchange(&p->rc, n, e);
    } while (o != e);
    if ((n & 0xFFFFF000) == 0) ((PolymorphicObject*)p)->DeletingDtor(1);
}
struct Guard {
    RC* p;
    __forceinline Guard() : p(0) {}
    __forceinline ~Guard() {
        if (p) release(p);
    }
};
struct Out36 {
    void* v;
    __forceinline Out36() : v(0) {}
    __forceinline ~Out36() { BSFixedString_Release(&v); }
};
typedef bool (*VF50)(void*, void*);
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned sub_140bc7980(Struct_140bc7980_mgr* mgr /* src: GUESS (medium) (offset 0x160 pool, 0x168 handle table) */,
                                  Opaque_140bc7980_target* target /* src: GUESS (medium) (may be null, passed on as result source) */,
                                  BSResourceCacheEntry* slot /* src: GUESS (medium) (+0xC state word, +0x10 handle, +0x20 ref) */,
                                  Struct_140bc6940** cur /* src: GUESS (medium) (slot currently published here) */,
                                  Struct_140546ee0* ctx /* src: GUESS (low) (forwarded to sub_140bc4800) */) {
    Opaque_140bc7980_target* currentTarget = target;
    int state = slot->refCount;  // src: GUESS (medium) (status word read from slot)
    unsigned r = 0;
    unsigned spins = 0;  // src: GUESS (medium) (spin counter before Sleep backoff)
    int stateBits;  // src: GUESS (medium) (state word masked to top nibble)
    unsigned claimWord;  // src: GUESS (medium) (state word with claim bit set)
    Guard g;
    for (;;) {
        for (;;) {
            stateBits = state & 0x70000000;
            if (stateBits == 0) break;
            if (stateBits == 0x50000000) break;
            if (stateBits == 0x20000000) break;
            if (stateBits == 0x10000000) break;
            if (((stateBits - 0x30000000) & 0xEFFFFFFF) == 0) goto L42;
            if (stateBits == 0x70000000) {
                if (spins >= 0x2710)
                    Sleep(1);
                else {
                    ++spins;
                    Sleep(0);
                }
                state = slot->refCount;
                currentTarget = target;
            }
            _ReadWriteBarrier();
        }
        {
            RC* oldStream = (RC*)slot->stream;
            RC* newStream = g.p;
            if (newStream != oldStream) {
                if (newStream) addref(newStream);
                slot->stream = newStream;
                if (oldStream) release(oldStream);
            }
        }
        if (!g.p) {
            BSQueuedResourceCollection_FindOrLoadResource(mgr, slot, target, mgr->unk160, (void**)&g.p);
            if (!g.p) {
                r = 1;
                goto L42;
            }
        }
        claimWord = (state & 0x7FFFFFF) | 0xA0000000;
        {
            int cmp = state & 0x7FFFFFFF;
            int casObserved = _InterlockedCompareExchange((volatile long*)&slot->refCount, claimWord, cmp);
            bool ok = (cmp == casObserved);
            state = casObserved;
            if (ok) break;
        }
    }
    {
        Out36 nameHolder;
        u64 prevHandle = (u64)slot->poolSlot;  // src: GUESS (medium) (handle previously held by slot)
        if (prevHandle) {
            slot->poolSlot = 0;
            u64 poolBase = (u64)((Struct_140bc7980_mgr_2*)mgr)->pool;  // src: GUESS (medium) (handle table base)
            if (prevHandle >= poolBase && prevHandle < poolBase + 0x6000) {
                BSFixedString_Release((void*)&((Struct_140546ee0*)prevHandle)->name);
                unsigned releaseSpins = 0;
                u64 poolSlotAddr = poolBase + 8ull * (unsigned)_InterlockedExchangeAdd((volatile long*)&((Struct_140bc7980_unk168*)poolBase)->writeIndex[0], 1);
                while (_InterlockedCompareExchange64((volatile long long*)&((Struct_140bc7980_poolBase*)poolSlotAddr)->freeSlots[0], prevHandle, 0)) {
                    unsigned long s;
                    if (releaseSpins >= 0x2710)
                        s = 1;
                    else {
                        ++releaseSpins;
                        s = 0;
                    }
                    Sleep(s);
                }
                _mm_mfence();
            }
        }
        void* resolvedTarget = target;
        if (!target && ((bool (*)(void*, void*))(*(const BSResource__Stream_vtbl**)g.p)->DoGetName)(g.p, &nameHolder.v))  // class: RECORDED (receiver seen in the original game)
            resolvedTarget = nameHolder.v;
        BShkbHkxDB_DBTraits_Create(&g.p, resolvedTarget, ctx, &slot->havokObject, &slot->poolSlot);
        unsigned finalState = 0x38000000;
        if (((stateBits - 0x10000000) & 0xEFFFFFFF) != 0)
            finalState = 0x30000000;
        unsigned priorState, vv = claimWord;
        do {
            priorState = vv;
            vv = _InterlockedCompareExchange((volatile long*)&slot->refCount, finalState | (vv & 0x7FFFFFF), vv);
        } while (vv != priorState);
    }
L42: {
    Struct_140bc6940* previousCurrent = *cur;  // src: GUESS (confidence: low) (read off the code: previousCurrent -> Struct_140bc6940)
    if ((void*)slot != previousCurrent) {
        *(void**)cur = slot;
        BSResource_DecRefAndRelease(previousCurrent);
    }
}
    return r;
}
