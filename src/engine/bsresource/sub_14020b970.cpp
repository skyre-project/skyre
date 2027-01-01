// name: BSModelDB::DemandEntry  // src: GUESS (confidence: medium) (claims or waits for the entry, creates its model through the model database traits now, returns the entry)
// sub_14020b970 -- resolve/load-once state machine on an entry's flag word (obj+0xc): spin while another thread holds it, otherwise claim it (0xa0000000), swap the cached ref (obj+0x20), build the payload via sub_140152e60/sub_140fc86e0, return the old pooled block to the lock-free pool, publish the final state, then replace *out with obj and release the local ref.
#include "types/Struct_14020b970.h"
#include "polymorphic_object.h"
#include "types/BSResource__Stream.h"
#include "types/BSResourceEntry.h"
#include "types/BSResourceOpenContext.h"
#include <intrin.h>

namespace {
// Struct_14020b970_unk168: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14020b970_unk168 {
    unsigned char _pad_0[0x8000];
    unsigned char recycleIndex[0x8];  // 8000  src: GUESS (medium)
};
}

namespace {
// Struct_14020b970_poolBase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14020b970_poolBase {
    unsigned char _pad_0[0x6000];
    unsigned char recycleRing[0x8];  // 6000  src: GUESS (medium)
};
}
struct BSResourceOpenContext;

namespace {
// Struct_14020b970_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020b970_self {
    unsigned char _pad_0[0x168];
    unsigned char requestPool[0x8];  // 168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14020b970_self) == 0x170, "Struct_14020b970_self layout");
}

namespace {
// Struct_14020b970_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020b970_outRef {
    void* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020b970_outRef) == 0x8, "Struct_14020b970_outRef layout");
}
extern "C" __declspec(dllimport) void Sleep(unsigned long);
extern "C" unsigned long long BSResource_ResolveQueuedRequest(void*, void*, const void*, void*, void*);  // 140152e60
extern "C" void BSModelDB_DBTraits_Create(void*, const char*, BSResourceOpenContext*, void*, void*);  // 140fc86e0
extern "C" void BSModelDB_ReleaseEntry(void*);  // 14020c650
extern "C" void BSFixedString_Release(void*);  // 140eb1100

namespace {
struct RefObj {
    void** vt;
    char pad[8];
    volatile long rc;
};

__forceinline void addRef(RefObj* r) {
    long old = r->rc, prev;
    do {
        prev = old;
        old = _InterlockedCompareExchange(&r->rc, prev + 0x1000, prev);
    } while (old != prev);
}
__forceinline void release(RefObj* r) {
    long old = r->rc, prev, nw;
    do {
        prev = old;
        nw = old - 0x1000;
        old = _InterlockedCompareExchange(&r->rc, nw, prev);
    } while (old != prev);
    if ((nw & 0xfffff000) == 0) ((PolymorphicObject*)r)->DeletingDtor(1);
}
struct Tmp {
    void* p;
    ~Tmp() { BSFixedString_Release(this); }
};
}

extern "C" unsigned int sub_14020b970(Struct_14020b970* self, void* ctx /* src: GUESS (low) */, BSResourceEntry* obj, Struct_14020b970_outRef* outRef /* src: GUESS (medium) */, BSResourceOpenContext* extra /* src: GUESS (low) */) {  // src: GUESS (confidence: low) (read off the code: self -> Struct_14020b970)
    volatile long* flagWord = (volatile long*)&obj->refCount;  // src: GUESS (high)
    long flagVal = *flagWord;  // src: GUESS (low)
    unsigned int ret = 0;  // src: GUESS (medium)
    unsigned int spinCount = 0;  // src: GUESS (medium)
    RefObj* cachedRef = 0;  // src: GUESS (medium)
    unsigned int state;  // src: GUESS (medium)
    long claimedVal;  // src: GUESS (medium)
    for (;;) {
        for (;;) {
            state = flagVal & 0x70000000;
            if (state == 0 || state == 0x50000000 || state == 0x20000000 || state == 0x10000000) break;
            if (((state - 0x30000000) & 0xefffffff) == 0) goto done;
            if (state == 0x70000000) {
                // another thread holds the entry: back off, then re-read the flags
                if (spinCount >= 10000) {
                    Sleep(1);
                } else {
                    ++spinCount;
                    Sleep(0);
                }
                flagVal = *flagWord;
            }
        }
        {
            RefObj* oldRef = (RefObj*)obj->resourceStream;  // src: GUESS (medium)
            if (cachedRef != oldRef) {
                if (cachedRef) addRef(cachedRef);
                obj->resourceStream = cachedRef;
                if (oldRef) release(oldRef);
            }
        }
        if (!cachedRef) {
            BSResource_ResolveQueuedRequest(self, obj, ctx, self->unk160, &cachedRef);
            if (!cachedRef) {
                ret = 1;
                goto done;
            }
        }
        claimedVal = (flagVal & 0x7ffffff) | 0xa0000000;
        {
            long expected = flagVal & 0x7fffffff;  // src: GUESS (medium)
            long got = _InterlockedCompareExchange(flagWord, claimedVal, expected);
            bool ok = expected == got;  // src: GUESS (medium)
            flagVal = got;
            if (ok) break;
        }
    }
    {
        Tmp tmp;
        tmp.p = 0;
        void** blkSlot = &obj->loadRequest;  // src: GUESS (medium)
        unsigned long long blkPtr = (unsigned long long)*blkSlot;  // src: GUESS (medium)
        if (blkPtr) {
            *blkSlot = 0;
            unsigned long long poolBase = (unsigned long long)((Struct_14020b970_self*)self)->requestPool;  // src: GUESS (medium)
            if (blkPtr >= poolBase && blkPtr < poolBase + 0x6000) {
                BSFixedString_Release((void*)(blkPtr + 0x10));
                unsigned int tries = 0;  // src: GUESS (medium)
                unsigned int idx = _InterlockedExchangeAdd((volatile long*)&((Struct_14020b970_unk168*)poolBase)->recycleIndex[0], 1);  // src: GUESS (medium)
                unsigned long long slot = poolBase + 8ull * idx;  // src: GUESS (medium)
                while (_InterlockedCompareExchange64((volatile long long*)&((Struct_14020b970_poolBase*)slot)->recycleRing[0], blkPtr, 0)) {
                    unsigned long ms;  // src: GUESS (low)
                    if (tries >= 10000) {
                        ms = 1;
                    } else {
                        ++tries;
                        ms = 0;
                    }
                    Sleep(ms);
                }
                _mm_mfence();
            }
        }
        void* payload = ctx;  // src: GUESS (medium)
        if (!ctx && ((bool (*)(void*, void*))(*(const BSResource__Stream_vtbl**)cachedRef)->DoGetName)(cachedRef, &tmp)) payload = tmp.p;  // class: RECORDED (receiver seen in the original game)
        BSModelDB_DBTraits_Create(&cachedRef, (const char*)payload, extra, &obj->loadedObject, &obj->loadRequest);
        unsigned int newState = (((state - 0x10000000) & 0xefffffff) != 0) ? 0x30000000u : 0x38000000u;  // src: GUESS (medium)
        long c = claimedVal, c0;  // src: GUESS (medium)
        do {
            c0 = c;
            c = _InterlockedCompareExchange(flagWord, (c0 & 0x7ffffff) | newState, c0);
        } while (c != c0);
    }
done: {
    BSResourceEntry* old = (BSResourceEntry*)outRef->entry;  // src: GUESS (medium)
    if (obj != old) {
        outRef->entry = obj;
        BSModelDB_ReleaseEntry(old);
    }
}
    if (cachedRef) release(cachedRef);
    return ret;  // src: GUESS (low)
}
