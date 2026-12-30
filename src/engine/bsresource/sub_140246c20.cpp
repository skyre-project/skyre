// name: BSTaskPool::ReleaseJob  // src: GUESS (confidence: medium) (decrements job refcount in state bits, recycles pool slot at mgr+0x168, runs cancel path to terminal)
// sub_140246c20 -- job-state release/abort: depending on the job's state bits, either drop a
// reference, recycle the job's pool slot (state -> 0xF.. then idle), or run the cancel path and
// settle the job in a terminal state (0x5/0x4/0x3).
#include "types/Struct_140246c20.h"
#include "types/BSResourceEntry.h"
#include <intrin.h>

namespace {
// Struct_140246c20_poolBase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140246c20_poolBase {
    unsigned char _pad_0[0x400];
    unsigned char recycleRing[0x8];  // 400  src: GUESS (medium)
};
}
struct BSResourceEntry;

namespace {
// Struct_140246c20_mgr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140246c20_mgr_2 {
    unsigned char _pad_0[0x128];
    unsigned char releaseQueue[0x40];         // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char requestPool[0x600];        // 168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char recycleIndex[0x8];          // 768  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140246c20_mgr_2) == 0x770, "Struct_140246c20_mgr_2 layout");
}

namespace {
// Struct_140246c20_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140246c20_mgr {
    unsigned char _pad_0[0x158];
    int releasedCount;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_140246c20_mgr) == 0x15C, "Struct_140246c20_mgr layout");
}

namespace {
// Struct_140246c20_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140246c20_node {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140246c20_node) == 0x10, "Struct_140246c20_node layout");
}
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void BSResource_QueueEntryForDeferredRelease(void*, void*, unsigned int);  // 140246e80
extern "C" void BSResourcePool_ReturnSlot(void*, unsigned long long);  // 140245d60
extern "C" unsigned int LipSynchAnimDB_DecompressTask(void*, BSResourceEntry*, void*, void*, int);  // 140246ab0
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void sub_140246c20(Struct_140246c20_mgr* mgr /* src: GUESS (medium) */, BSResourceEntry* job /* src: GUESS (medium) */) {
    volatile long* state = (volatile long*)&job->refCount;  // src: GUESS (medium)
    int bits = *state;  // src: GUESS (medium)
    int prevBits;  // src: GUESS (medium)
    int kind;  // src: GUESS (medium)  // state type bits 0x70000000
    int refCount;  // src: GUESS (medium)
    unsigned newBits;  // src: GUESS (medium)
    unsigned cancelBits;  // src: GUESS (medium)
    for (;;) {
        for (;;) {
            for (;;) {
                prevBits = bits;
                kind = bits & 0x70000000;
                if ((bits & 0x8000000) == 0) break;
                refCount = bits & 0x7FFFFFF;
                if (refCount != 0)
                    newBits = bits & 0xF7FFFFFF;
                else
                    newBits = 0x40000000;  // src: GUESS (low)
                bits = _InterlockedCompareExchange(state, newBits, bits);
                if (bits == prevBits) {
                    if (!refCount) {
                    L8:
                        BSResource_QueueEntryForDeferredRelease(((Struct_140246c20_mgr_2*)mgr)->releaseQueue, job, mgr->releasedCount + 1);
                    }
                    return;
                }
            }
            if (((bits - 0x10000000) & 0xEFFFFFFF) != 0) break;
            bits = _InterlockedCompareExchange(state, 0xF0000000, bits);
            if (bits == prevBits) {
                Struct_140246c20_node* node = (Struct_140246c20_node*)job->loadRequest;  // src: GUESS (medium)
                unsigned long long poolBase = (unsigned long long)mgr + 0x168;  // src: GUESS (medium)
                unsigned spins = 0;  // src: GUESS (medium)
                job->loadRequest = 0;
                if (node && (unsigned long long)node >= poolBase && (unsigned long long)node < (unsigned long long)mgr + 0x568) {
                    BSFixedString_Release(&node->name);
                    unsigned long long bucket = poolBase + 8ull * (unsigned)_InterlockedExchangeAdd((volatile long*)((Struct_140246c20_mgr_2*)mgr)->recycleIndex, 1);  // src: GUESS (medium)
                    while (_InterlockedCompareExchange64((volatile long long*)&((Struct_140246c20_poolBase*)bucket)->recycleRing[0], (long long)node, 0)) {
                        unsigned w;  // src: GUESS (low)
                        if (spins >= 0x2710)
                            w = 1;
                        else {
                            ++spins;
                            w = 0;
                        }
                        Sleep(w);
                    }
                    _mm_mfence();
                }
                int p;  // src: GUESS (low)
                do {
                    p = bits;
                    bits = _InterlockedCompareExchange(state, bits & 0x7FFFFFF, bits);
                } while (bits != p);
                return;
            }
        }
        if (kind == 0x20000000 || kind == 0x10000000) {
            cancelBits = bits | 0x80000000;
            int r = _InterlockedCompareExchange(state, bits | 0x80000000, bits & 0x7FFFFFFF);  // src: GUESS (low)
            bool eq = (bits & 0x7FFFFFFF) == r;  // src: GUESS (low)
            bits = r;
            if (eq) break;
        }
    }
    Struct_140246c20* slot = (Struct_140246c20*)job->loadRequest;  // src: GUESS (medium)
    job->loadRequest = 0;
    int cancelled = LipSynchAnimDB_DecompressTask(mgr, job, (void*)slot->unk08, slot, kind);  // src: GUESS (medium)
    BSResourcePool_ReturnSlot(((Struct_140246c20_mgr_2*)mgr)->requestPool, (unsigned long long)slot);
    if (cancelled) {
        int cur = *state, seen;  // src: GUESS (medium)
        do {
            seen = cur;
            cur = _InterlockedCompareExchange(state, (cur & 0x7FFFFFF) | 0x50000000, cur);
        } while (cur != seen);
    } else {
        unsigned expected;  // src: GUESS (low)
        do {
            for (;;) {
                expected = cancelBits;
                if ((cancelBits & 0x7FFFFFF) != 0) break;
                cancelBits = _InterlockedCompareExchange(state, 0x40000000, cancelBits);
                if (cancelBits == expected) goto L8;
            }
            cancelBits = _InterlockedCompareExchange(state, (cancelBits & 0x7FFFFFF) | 0x30000000, cancelBits);
        } while (cancelBits != expected);
    }
}
