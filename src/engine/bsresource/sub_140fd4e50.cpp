// name: BSResource::EntryDB<BSTextureDB::DBTraits>::HandleRequest  // src: GUESS (confidence: medium) (loads one queued entry, or drops it when unused, then gives back its request; twin of the Scaleform one)
// sub_140fd4e50 -- lock-free state machine on a request/slot word at node+0xC (bits 28-30 = state, bit 27 =
// "finish" flag, low 27 bits = count). Transitions the slot out of the busy state: either retires it back to the
// owning pool (sub_140664e40) or, for the in-flight states, claims the attached job (node+0x10), runs
// sub_140fd4ce0 on it, recycles it into the pool's free ring (CAS into ring slot, Sleep backoff) and re-publishes
// the new state word.
#include "types/Struct_140508860.h"
#include <intrin.h>

namespace {
// Struct_140fd4e50_ring_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fd4e50_ring_el_b {
    unsigned char freeSlot[0x8];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140fd4e50_ring_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140fd4e50_ring_el {
    unsigned char jobs[0x4000];        // 00  src: GUESS (medium)
    unsigned char freeRing[0x8];         // 4000  src: GUESS (medium)
};
}
struct BSResourceCacheSlot;

namespace {
// Struct_140fd4e50_job: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd4e50_job {
    unsigned char _pad_0[0x8];
    long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd4e50_job) == 0x10, "Struct_140fd4e50_job layout");
}

namespace {
// Struct_140fd4e50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd4e50_self {
    unsigned char _pad_0[0x128];
    unsigned char pendingQueue[0x300];        // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk428;                // 428
    unsigned char _pad_42C[0xC];
    unsigned char jobPool[0x4000];       // 438  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char freeRing[0x2000];      // 4438  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char freeCursor[0x8];         // 6438  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd4e50_self) == 0x6440, "Struct_140fd4e50_self layout");
}
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern "C" void BSResource_EntryBucketQueue_Push_64e40(void* a, void* node, unsigned n, unsigned long long k);  // 140664e40
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" unsigned int sub_140fd4ce0(void* self, void* node, long long j8, BSResourceCacheSlot* job, int st);
extern "C" void ReturnItemToSlotTable(void* ring, unsigned long long job);  // 140fd47d0

typedef volatile long VL;

extern "C" void sub_140fd4e50(Struct_140fd4e50_self* self, Struct_140508860* node /* src: GUESS (high) */) {
    int slotWord = node->stateAndRefCount;  // src: GUESS (medium) current request/slot state word
    unsigned long long k = 0xF0000000ull;  // src: GUESS (low) retire key
    for (;;) {
        int snap = slotWord;  // src: GUESS (medium) value expected by the CAS
        int state = slotWord & 0x70000000;  // src: GUESS (medium) bits 28-30
        if (slotWord & 0x8000000) {
            // finish flag set: drop one reference, retire to the pool when count hits zero
            int count = slotWord & 0x7FFFFFF;  // src: GUESS (medium) low 27 bits
            unsigned newWord = count ? (slotWord & 0xF7FFFFFF) : 0x40000000;  // src: GUESS (medium) new state word
            slotWord = _InterlockedCompareExchange((VL*)&node->stateAndRefCount, newWord, slotWord);
            if (slotWord == snap) {
                if (!count) BSResource_EntryBucketQueue_Push_64e40(&self->pendingQueue, node, self->unk428 + 0x1F, k);
                return;
            }
            continue;
        }
        if (((slotWord - 0x10000000) & 0xEFFFFFFF) == 0) {
            // state 1 with no finish flag: claim the job and recycle it into the free ring
            slotWord = _InterlockedCompareExchange((VL*)&node->stateAndRefCount, 0xF0000000, slotWord);
            if (slotWord == snap) {
                Struct_140fd4e50_job* job = (Struct_140fd4e50_job*)node->loadJob;  // src: GUESS (medium) attached job
                char* ring = (char*)&self->jobPool;  // src: GUESS (medium) free ring base
                unsigned spins = 0;  // src: GUESS (medium) backoff counter
                node->loadJob = 0;
                if (job && (unsigned long long)job >= (unsigned long long)ring && (unsigned long long)job < (unsigned long long)&self->freeRing) {
                    BSFixedString_Release(&job->name);
                    unsigned long long slot = (unsigned long long)&((Struct_140fd4e50_ring_el_b*)ring)[(unsigned)_InterlockedExchangeAdd((VL*)&self->freeCursor, 1)];  // src: GUESS (medium) ring slot
                    while (_InterlockedCompareExchange64((volatile long long*)&((Struct_140fd4e50_ring_el*)slot)->freeRing[0], (long long)job, 0)) {
                        unsigned long ms;  // src: GUESS (medium) Sleep backoff
                        if (spins >= 10000) {
                            ms = 1;
                        } else {
                            ++spins;
                            ms = 0;
                        }
                        Sleep(ms);
                    }
                    _mm_mfence();
                }
                for (;;) {
                    int expect = slotWord;  // src: GUESS (medium) value expected by the CAS
                    slotWord = _InterlockedCompareExchange((VL*)&node->stateAndRefCount, slotWord & 0x7FFFFFF, slotWord);
                    if (slotWord == expect) break;
                }
                return;
            }
            continue;
        }
        if (state == 0x20000000 || state == 0x10000000) {
            // in-flight state: set the busy bit, then run the attached job
            unsigned busyWord = slotWord | 0x80000000;  // src: GUESS (medium) busy state word
            int prevWord = _InterlockedCompareExchange((VL*)&node->stateAndRefCount, busyWord, slotWord & 0x7FFFFFFF);  // src: GUESS (medium) value observed by the CAS
            bool ok = (slotWord & 0x7FFFFFFF) == prevWord;  // src: GUESS (medium) CAS succeeded
            slotWord = prevWord;
            if (ok) {
                Struct_140fd4e50_job* job = (Struct_140fd4e50_job*)node->loadJob;  // src: GUESS (medium) attached job
                node->loadJob = 0;
                int ret = sub_140fd4ce0(self, node, job->name, (BSResourceCacheSlot*)job, state);  // src: GUESS (low) job result
                ReturnItemToSlotTable(&self->jobPool, (unsigned long long)job);
                if (ret) {
                    int cur2 = node->stateAndRefCount;  // src: GUESS (medium) re-read state word
                    for (;;) {
                        int expect = cur2;  // src: GUESS (medium) value expected by the CAS
                        cur2 = _InterlockedCompareExchange((VL*)&node->stateAndRefCount, (cur2 & 0x7FFFFFF) | 0x50000000, cur2);
                        if (cur2 == expect) break;
                    }
                } else {
                    for (;;) {
                        int expect = busyWord;  // src: GUESS (medium) value expected by the CAS
                        if ((busyWord & 0x7FFFFFF) == 0) {
                            busyWord = _InterlockedCompareExchange((VL*)&node->stateAndRefCount, 0x40000000, busyWord);
                            if ((int)busyWord == expect) {
                                BSResource_EntryBucketQueue_Push_64e40(&self->pendingQueue, node, self->unk428 + 0x1F, k);
                                return;
                            }
                            continue;
                        }
                        busyWord = _InterlockedCompareExchange((VL*)&node->stateAndRefCount, (busyWord & 0x7FFFFFF) | 0x30000000, busyWord);
                        if ((int)busyWord == expect) break;
                    }
                }
                return;
            }
        }
    }
}
