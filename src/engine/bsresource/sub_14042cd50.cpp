// name: BSResourceManager::AcquireResourceSlot  // src: GUESS (confidence: medium) (spin-waits on slot state word, takes refcounted handle, opens entry via sub_140427a20 at slot+0x28)
#include "types/Struct_14042d8f0.h"
#include "polymorphic_object.h"
#include "types/BSResource__Stream.h"
#include "types/Struct_140427d10.h"
#include "types/Struct_14042cd50.h"
#include "types/Struct_140428120.h"
#include <intrin.h>

namespace {
// Struct_14042cd50_poolBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042cd50_poolBase {
    unsigned char _pad_0[0x2000];
    unsigned char recycleRing[0x1000];      // 2000  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int recycleIndex;                        // 3000  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042cd50_poolBase) == 0x3004, "Struct_14042cd50_poolBase layout");
}

namespace {
// Struct_14042cd50_slotAddr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042cd50_slotAddr {
    unsigned char _pad_0[0x2000];
    long long pending;  // 2000  src: GUESS (low)
};
static_assert(sizeof(Struct_14042cd50_slotAddr) == 0x2008, "Struct_14042cd50_slotAddr layout");
}

namespace {
// Struct_14042cd50_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14042cd50_mgr {
    unsigned char _pad_0[0x168];
    unsigned char requestPool[0x8];  // 168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14042cd50_mgr) == 0x170, "Struct_14042cd50_mgr layout");
}

namespace {
struct Struct_14042cd50_ref;
}
namespace {
// Struct_14042cd50_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042cd50_slot {
    unsigned char _pad_0[0xC];
    int stateWord;                          // 0C  src: GUESS (low)
    char* pending;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    Struct_14042cd50_ref* ref;        // 20  src: GUESS (medium)
    unsigned char resource[0x1];           // 28 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_14042cd50_slot) == 0x30, "Struct_14042cd50_slot layout");
struct Struct_14042cd50_ref;
// Struct_14042cd50_ref_vtbl: the vtable of Struct_14042cd50_ref as this function uses it (slot 0xA at +0x50); src: SHAPE (class not known)
struct Struct_14042cd50_ref_vtbl {
    unsigned char _pad_0[0x50];
    char (*unk50)(Struct_14042cd50_ref* self, void* out);  // 50
};
// Struct_14042cd50_ref: a record only this function uses (the refcounted resource object: vtable, count at +0x10 in 0x1000 steps); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_14042cd50_ref {
    Struct_14042cd50_ref_vtbl* unk00;  // 00
    unsigned char _pad_8[0x8];
    volatile long refCount;  // 10  refcount (0x1000 steps)  src: GUESS (medium)
};
}
#include "skd_ints.h"
extern "C" unsigned int BSResource_EntryDB_BSFaceGenDB_TRI_DBTraits_OpenEntryStream(void* a1, void* key, const char* createArg, void* x, void* outp);  // 14042e280
extern "C" void BSResource_Entry_DecRef(void* old);  // 14042f1b0
extern "C" void BSFaceGenDB_TRI_DBTraits_Create(void* pp, const char* a2, void* a5, void* slot);  // 140427a20
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);

namespace {
__forceinline void RefAdd(volatile long* p) {
    long v = *p;
    long w;
    do {
        w = v;
        v = _InterlockedCompareExchange(p, v + 0x1000, v);
    } while (v != w);
}
__forceinline void RefRelease(char* p) {
    volatile long* rc = (volatile long*)(p + 0x10);
    long v = *rc;
    long w, n;
    do {
        w = v;
        n = v - 0x1000;
        v = _InterlockedCompareExchange(rc, n, v);
    } while (v != w);
    if ((n & 0xFFFFF000) == 0)
        ((PolymorphicObject*)p)->DeletingDtor(1);
}
struct Ptr35 {
    char* p;
    Ptr35() : p(0) {}
    ~Ptr35() {
        if (p) RefRelease(p);
    }
};
struct H34 {
    void* p;
    H34() : p(0) {}
    ~H34() { BSFixedString_Release(this); }
};
}

// name: sub_14042cd50  // src: GUESS (confidence: low) (spin-acquire of a resource slot, refcounted handle)
extern "C" unsigned sub_14042cd50(Struct_14042cd50* mgr /* src: GUESS (medium) */, char* owner /* src: GUESS (low) */,
                                  Struct_14042cd50_slot* slot /* src: GUESS (medium) */, Struct_140427d10* outSlot /* src: GUESS (medium) */,
                                  Struct_140428120* ctx /* src: GUESS (low) */) {
    long stateWord = slot->stateWord;  // src: GUESS (medium)
    unsigned result = 0;  // src: GUESS (medium)
    Ptr35 refHolder;  // src: GUESS (medium)
    unsigned spinCount = 0;  // src: GUESS (medium)
    unsigned stateBits;  // src: GUESS (medium)
    unsigned newState;  // src: GUESS (medium)
    long prevState;  // src: GUESS (medium)
    for (;;) {
        for (;;) {
            stateBits = (unsigned)stateWord & 0x70000000u;
            if (stateBits == 0 || stateBits == 0x50000000 || stateBits == 0x20000000 || stateBits == 0x10000000)
                break;
            if (((stateBits - 0x30000000) & 0xEFFFFFFF) == 0)
                goto L41;
            if (stateBits == 0x70000000) {
                if (spinCount >= 0x2710) {
                    Sleep(1);
                    stateWord = slot->stateWord;
                } else {
                    ++spinCount;
                    Sleep(0);
                    stateWord = slot->stateWord;
                }
            }
        }
        {
            Struct_14042cd50_ref* oldRef = slot->ref;  // src: GUESS (medium)
            Struct_14042cd50_ref* newRef = (Struct_14042cd50_ref*)refHolder.p;  // src: GUESS (medium)
            if (newRef != oldRef) {
                if (newRef) RefAdd(&newRef->refCount);
                slot->ref = newRef;
                if (oldRef) RefRelease((char*)oldRef);
            }
            if (!refHolder.p) {
                BSResource_EntryDB_BSFaceGenDB_TRI_DBTraits_OpenEntryStream(mgr, slot, owner, mgr->unk160, &refHolder);
                if (!refHolder.p) {
                    result = 1;
                    goto L41;
                }
            }
            newState = (stateWord & 0x7FFFFFF) | 0xA0000000;
            prevState = _InterlockedCompareExchange((volatile long*)&slot->stateWord, newState, stateWord & 0x7FFFFFFF);
            bool unchanged = (stateWord & 0x7FFFFFFF) == prevState;  // src: GUESS (low)
            stateWord = prevState;
            if (unchanged) break;
        }
    }
    {
        H34 hold;  // src: GUESS (medium)
        char* pending = slot->pending;  // src: GUESS (medium) address of a pending node (pool-range checked)
        if (pending) {
            slot->pending = 0;
            Struct_14042cd50_poolBase* poolBase = (Struct_14042cd50_poolBase*)((Struct_14042cd50_mgr*)mgr)->requestPool;  // src: GUESS (medium) address of the node pool in mgr
            if (pending >= (char*)poolBase && pending < (char*)&poolBase->recycleRing) {
                BSFixedString_Release(pending + 8);
                unsigned spin2 = 0;  // src: GUESS (low)
                Struct_14042cd50_slotAddr* slotAddr = (Struct_14042cd50_slotAddr*)&((void**)poolBase)[(unsigned)_InterlockedExchangeAdd((volatile long*)&poolBase->recycleIndex, 1)];  // src: GUESS (low)
                while (_InterlockedCompareExchange64(&slotAddr->pending, (long long)pending, 0)) {
                    unsigned long sleepMs;  // src: GUESS (low)
                    if (spin2 >= 0x2710) {
                        sleepMs = 1;
                    } else {
                        ++spin2;
                        sleepMs = 0;
                    }
                    Sleep(sleepMs);
                }
                _mm_mfence();
            }
        }
        if (!owner && ((char (*)(void*, void*))(*(const BSResource__Stream_vtbl**)((Struct_14042cd50_ref*)refHolder.p))->DoGetName)((Struct_14042cd50_ref*)refHolder.p, &hold)) {  // class: GUESS (confidence: medium) (read, not recorded)
            owner = (char*)hold.p;
        }
        BSFaceGenDB_TRI_DBTraits_Create(&refHolder, owner, ctx, &slot->resource);
        long stateFlag = 0x38000000;  // src: GUESS (low)
        if (((stateBits - 0x10000000) & 0xEFFFFFFF) != 0)
            stateFlag = 0x30000000;
        unsigned prevWord;  // src: GUESS (low)
        do {
            prevWord = newState;
            newState = _InterlockedCompareExchange((volatile long*)&slot->stateWord, stateFlag | (newState & 0x7FFFFFF), newState);
        } while (newState != prevWord);
    }
L41:
    if ((long long)slot != (long long)outSlot->entry) {
        Struct_14042d8f0* oldSlot = outSlot->entry;  // src: GUESS (medium)
        *(long long*)&outSlot->entry = (long long)slot;
        BSResource_Entry_DecRef(oldSlot);
    }
    return result;
}
