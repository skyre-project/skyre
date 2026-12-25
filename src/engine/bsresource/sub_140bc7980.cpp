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
    unsigned char unk8000[0x8];  // 8000
};
}

namespace {
// Struct_140bc7980_poolBase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bc7980_poolBase {
    unsigned char _pad_0[0x6000];
    unsigned char unk6000[0x8];  // 6000
};
}

namespace {
// Struct_140bc7980_mgr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc7980_mgr_2 {
    unsigned char _pad_0[0x168];
    unsigned char unk168[0x8];  // 168  src: SHAPE (embedded object: address only)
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

extern "C" unsigned sub_140bc7980(Struct_140bc7980_mgr* mgr /* src: GUESS (medium) (offset 0x160 pool, 0x168 handle table) */,
                                  Opaque_140bc7980_target* target /* src: GUESS (medium) (may be null, passed on as result source) */,
                                  BSResourceCacheEntry* slot /* src: GUESS (medium) (+0xC state word, +0x10 handle, +0x20 ref) */,
                                  Struct_140bc6940** cur /* src: GUESS (medium) (slot currently published here) */,
                                  Struct_140546ee0* ctx /* src: GUESS (low) (forwarded to sub_140bc4800) */) {
    Opaque_140bc7980_target* v6 = target;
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
                v6 = target;
            }
            _ReadWriteBarrier();
        }
        {
            RC* v12 = (RC*)slot->stream;
            RC* v13 = g.p;
            if (v13 != v12) {
                if (v13) addref(v13);
                slot->stream = v13;
                if (v12) release(v12);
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
            int v21 = _InterlockedCompareExchange((volatile long*)&slot->refCount, claimWord, cmp);
            bool ok = (cmp == v21);
            state = v21;
            if (ok) break;
        }
    }
    {
        Out36 v36;
        u64 prevHandle = (u64)slot->unk10;  // src: GUESS (medium) (handle previously held by slot)
        if (prevHandle) {
            slot->unk10 = 0;
            u64 poolBase = (u64)((Struct_140bc7980_mgr_2*)mgr)->unk168;  // src: GUESS (medium) (handle table base)
            if (prevHandle >= poolBase && prevHandle < poolBase + 0x6000) {
                BSFixedString_Release((void*)&((Struct_140546ee0*)prevHandle)->unk10);
                unsigned v24 = 0;
                u64 v25 = poolBase + 8ull * (unsigned)_InterlockedExchangeAdd((volatile long*)&((Struct_140bc7980_unk168*)poolBase)->unk8000[0], 1);
                while (_InterlockedCompareExchange64((volatile long long*)&((Struct_140bc7980_poolBase*)v25)->unk6000[0], prevHandle, 0)) {
                    unsigned long s;
                    if (v24 >= 0x2710)
                        s = 1;
                    else {
                        ++v24;
                        s = 0;
                    }
                    Sleep(s);
                }
                _mm_mfence();
            }
        }
        void* v27 = target;
        if (!target && ((bool (*)(void*, void*))(*(const BSResource__Stream_vtbl**)g.p)->DoGetName)(g.p, &v36.v))  // class: RECORDED (receiver seen in the original game)
            v27 = v36.v;
        BShkbHkxDB_DBTraits_Create(&g.p, v27, ctx, &slot->havokObject, &slot->unk10);
        unsigned v28 = 0x38000000;
        if (((stateBits - 0x10000000) & 0xEFFFFFFF) != 0)
            v28 = 0x30000000;
        unsigned v29, vv = claimWord;
        do {
            v29 = vv;
            vv = _InterlockedCompareExchange((volatile long*)&slot->refCount, v28 | (vv & 0x7FFFFFF), vv);
        } while (vv != v29);
    }
L42: {
    Struct_140bc6940* v30 = *cur;  // src: GUESS (confidence: low) (read off the code: v30 -> Struct_140bc6940)
    if ((void*)slot != v30) {
        *(void**)cur = slot;
        BSResource_DecRefAndRelease(v30);
    }
}
    return r;
}
