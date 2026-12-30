// name: BSQueuedResourceCollection::FinishJob  // src: GUESS (confidence: medium) (CAS-claims job state word, detaches work block, resolves result, recycles block into owner's slot ri)
// sub_140546ee0 -- finish a queued job (state word at +0xc: bits 28-30 = phase, bit 27 = pending, bit 31 = busy).
// Claims the job with a CAS loop (bailing out for phases that are not runnable), detaches its work block (+0x10), then either
// calls sub_1405471e0 (phase 1) or resolves the attached lock-counted result object (+0x20) via sub_140151e20; the result is
// handed to sub_140bc4800. The work block is recycled into the owner's lock-free slot ring (+0x168, 0xC00 entries, spinning with
// Sleep on contention) if it came from there, and the state word is finally stamped 0x5 (done) or 0x3.8 (failed).
#include "polymorphic_object.h"
#include "types/Struct_140546ee0.h"
#include "types/Struct_140bc6940.h"
#include <intrin.h>
struct BSResourceCacheEntry;

namespace {
// Struct_140546ee0_job: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140546ee0_job {
    unsigned char _pad_0[0x28];
    unsigned char resource[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140546ee0_job) == 0x30, "Struct_140546ee0_job layout");
}

namespace {
// Struct_140546ee0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140546ee0_owner {
    unsigned char _pad_0[0x160];
    long long streamLocation;                   // 160  src: GUESS (low)
    unsigned char requestPool[0x8];          // 168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140546ee0_owner) == 0x170, "Struct_140546ee0_owner layout");
}

extern "C" unsigned int BSQueuedResourceCollection_FindOrLoadResource(void* self, BSResourceCacheEntry* job, void* wb, void* x, void* out);  // 1405471e0
extern "C" bool BSTSmartPointer_CompareExchange_51e20(void* dst, void* src, void* out);  // 140151e20
extern "C" void BShkbHkxDB_DBTraits_Create(void* res, void* a, void* wb, void* c, void* d);  // 140bc4800
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);

namespace {
struct LObj {
    void* vt;
    long long pad;
    volatile long lc;
};
__forceinline void addL(LObj* o) {
    long old = o->lc;
    for (;;) {
        long seen = _InterlockedCompareExchange(&o->lc, old + 0x1000, old);
        if (seen == old) break;
        old = seen;
    }
}
__forceinline void subL(LObj* o) {
    long old = o->lc;
    long nv;
    for (;;) {
        nv = old - 0x1000;
        long seen = _InterlockedCompareExchange(&o->lc, nv, old);
        if (seen == old) break;
        old = seen;
    }
    if ((nv & 0xFFFFF000) == 0) ((PolymorphicObject*)o)->DeletingDtor(1);
}
struct LRef {
    LObj* p;
    explicit LRef(LObj* o) : p(o) {
        if (o) addL(o);
    }
    ~LRef() {
        if (p) subL(p);
    }
};
}

extern "C" unsigned sub_140546ee0(Struct_140546ee0_owner* owner /* src: GUESS (medium) */, Struct_140bc6940* job /* src: GUESS (medium) */) {
    volatile long* stateWord = (volatile long*)&job->stateAndRefCount;  // src: GUESS (high)
    long state = *stateWord;  // src: GUESS (medium)
    bool swapped = false;  // src: GUESS (low)
    int phase;  // src: GUESS (high)
    unsigned busyState;  // src: GUESS (medium)
    unsigned result;  // src: GUESS (medium)
    for (;;) {
        for (;;) {
            for (;;) {
                long prevState = state;  // src: GUESS (medium)
                phase = state & 0x70000000;
                if ((state & 0x8000000) == 0) break;
                state = _InterlockedCompareExchange(stateWord, state & 0xF7FFFFFF, state);
                result = state;
                swapped = (state == prevState);
                if (swapped) return result;
            }
            if ((((unsigned)phase - 0x10000000u) & 0xEFFFFFFF) == 0) break;
            result = phase - 0x30000000;
            if ((result & 0xCFFFFFFF) == 0 && phase != 0x60000000) return result;
        }
        busyState = (unsigned)state | 0x80000000;
        long seenVal = _InterlockedCompareExchange(stateWord, busyState, state & 0x7FFFFFFF);  // src: GUESS (medium)
        bool claimed = ((state & 0x7FFFFFFF) == seenVal);  // src: GUESS (medium)
        state = seenVal;
        if (claimed) break;
    }
    Struct_140546ee0* workBlock = job->pendingRequest;  // src: GUESS (high)
    unsigned spinCount = 0;  // src: GUESS (medium)
    job->pendingRequest = 0;
    long long wbSubtype = workBlock->name;  // src: GUESS (low)
    unsigned isDone = 1;  // src: GUESS (medium)
    long long resObj = 0;  // src: GUESS (medium)
    if (phase == 0x10000000) {
        isDone = BSQueuedResourceCollection_FindOrLoadResource(owner, (BSResourceCacheEntry*)job, (void*)wbSubtype, (void*)owner->streamLocation, &resObj);
    } else {
        LRef r((LObj*)job->unk20);
        BSTSmartPointer_CompareExchange_51e20(&job->unk20, &r.p, &resObj);
    }
    if (resObj) {
        long long resolved = 0;  // src: GUESS (medium)
        if (!wbSubtype && (*(char (**)(long long, long long*))(*(char**)resObj + 0x50))(resObj, &resolved)) wbSubtype = resolved;
        BShkbHkxDB_DBTraits_Create(&resObj, (void*)wbSubtype, workBlock, ((Struct_140546ee0_job*)job)->resource, &job->pendingRequest);
        isDone = 0;
        BSFixedString_Release(&resolved);
    }
    if (resObj) subL((LObj*)resObj);
    unsigned long long ringBase = (unsigned long long)&owner->requestPool;  // src: GUESS (medium)
    if (((unsigned long long)workBlock) >= ringBase && ((unsigned long long)workBlock) < ringBase + 0x6000) {
        BSFixedString_Release((void*)((unsigned long long)workBlock + 0x10));
        unsigned long long slot = ringBase + 8ull * (unsigned)_InterlockedExchangeAdd((volatile long*)(ringBase + 0x8000), 1);  // src: GUESS (medium)
        while (_InterlockedCompareExchange64((volatile long long*)(slot + 0x6000), (long long)workBlock, 0)) {
            unsigned long sleepMs;  // src: GUESS (medium)
            if (spinCount >= 0x2710) {
                sleepMs = 1;
            } else {
                ++spinCount;
                sleepMs = 0;
            }
            Sleep(sleepMs);
        }
        _mm_mfence();
    }
    if (isDone) {
        result = *(unsigned*)stateWord;
        unsigned prevRes;  // src: GUESS (low)
        do {
            prevRes = result;
            result = _InterlockedCompareExchange(stateWord, (result & 0x7FFFFFF) | 0x50000000, result);
        } while (result != prevRes);
    } else {
        unsigned prevBusy;  // src: GUESS (low)
        do {
            prevBusy = busyState;
            result = _InterlockedCompareExchange(stateWord, (busyState & 0x7FFFFFF) | 0x38000000, busyState);
            busyState = result;
        } while (result != prevBusy && !swapped);
    }
    return result;
}
