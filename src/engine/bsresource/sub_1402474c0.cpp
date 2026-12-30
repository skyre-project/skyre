// name: BSResource::QueueLookupJob  // src: GUESS (confidence: low) (resolves a job, swaps it into jobSlot releasing the old entry, then pushes it onto a pending ring se)
#include "types/Struct_140245e00.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
struct BSResourceEntry;

namespace {
// Struct_1402474c0_ring_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402474c0_ring_2 {
    unsigned char _pad_0[0x68];
    long long head;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402474c0_ring_2) == 0x70, "Struct_1402474c0_ring_2 layout");
}

namespace {
// Struct_1402474c0_mgr_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402474c0_mgr_el {
    unsigned char queueSlot[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1402474c0_mgr_el) == 0x18, "Struct_1402474c0_mgr_el layout");
}

namespace {
// Struct_1402474c0_ring: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402474c0_ring {
    unsigned char _pad_0[0x60];
    unsigned char lock[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* tail;                        // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402474c0_ring) == 0x78, "Struct_1402474c0_ring layout");
}

namespace {
// Struct_1402474c0_job: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402474c0_job {
    unsigned char _pad_0[0x10];
    long long expected;                    // 10  src: GUESS (low)
    unsigned char next[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402474c0_job) == 0x20, "Struct_1402474c0_job layout");
}

namespace {
// Struct_1402474c0_pending: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402474c0_pending {
    unsigned char _pad_0[0x18];
    long long nextJob;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1402474c0_pending) == 0x20, "Struct_1402474c0_pending layout");
}

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

extern "C" unsigned int sub_140247820(void* a1, BSResourceEntry* slot, void* outAcquired);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSResource_EntryRelease(void* entry);  // 140246fe0
extern "C" void* BSResource_MergeSortList(void* lock, void* list, long long extra);  // 140244680
extern "C" void BSTaskPool_ReleaseJob(void* mgr, BSResourceEntry* job);  // 140246c20

namespace {
inline void SpinLock(volatile long* lock) {
    if (_InterlockedCompareExchange(lock, 1, 0)) {
        do
            Sleep(0);
        while (_InterlockedCompareExchange(lock, 1, 0));
    }
}
}  // namespace

// Resolves the lookup entry job (sub_140247820), stores it into *jobSlot (releasing the previous one) and, when the
// resolver asked for it (flag == 1), acquires a pooled job slot (counter at +0x768 decremented with Sleep
// back-off, slot array at +0x568), tags it with job and a copy of the name, then drains the per-ring pending job
// queue (8 rings of 0x18 bytes at +0x60, current index +0x120) through sub_140246c20 and appends job to the ring
// selected by (index + ringBias) & 7.
extern "C" unsigned sub_1402474c0(Struct_140245e00* mgr /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */,
                                  Struct_1402474c0_job* job /* src: GUESS (medium) */, long long* jobSlot /* src: GUESS (medium) */,
                                  int ringBias /* src: GUESS (low) */) {
    uint32_t flag = 0;
    unsigned result = sub_140247820(mgr, (BSResourceEntry*)job, &flag);  // src: GUESS (high)
    long long old = *jobSlot;
    if ((long long)job != old) {
        *jobSlot = (long long)job;
        BSResource_EntryRelease((void*)old);
    }
    if (flag != 1)
        return result;

    for (;;) {
        char* nameBuf = 0;
        char** nameCopy = (char**)BSFixedString_ctor_b0f90(&nameBuf, name);
        unsigned slotSpins = 0;
        bool got = false;
        unsigned ctrSpins = 0;
        unsigned prev;
        unsigned next;
        unsigned cnt = mgr->unk768;
        for (;;) {
            prev = cnt;
            next = cnt ? cnt - 1 : 0;
            cnt = _InterlockedCompareExchange((volatile long*)&mgr->unk768, next, cnt);
            if (cnt == prev)
                break;
            if (ctrSpins >= 0x2710) {
                Sleep(1);
            } else {
                ++ctrSpins;
                Sleep(0);
            }
        }
        if (prev) {
            volatile long long* slot = &((volatile long long*)(&mgr->unk568))[next];
            long long cur = *slot;
            long long expected;
            for (;;) {
                expected = cur;
                cur = _InterlockedCompareExchange64(slot, 0, cur);
                if (cur && cur == expected)
                    break;
                if (slotSpins >= 0x2710) {
                    Sleep(1);
                } else {
                    ++slotSpins;
                    Sleep(0);
                }
            }
            got = true;
            _mm_mfence();
            job->expected = expected;
            BSFixedString_ctor_b1040((void**)(expected + 8), nameCopy);
        }
        BSFixedString_Release(&nameBuf);
        if (got)
            break;

        _m_prefetchw(&mgr->currentQueueIndex);
        unsigned idx;
        do {
            idx = mgr->currentQueueIndex;
        } while ((unsigned)_InterlockedCompareExchange((volatile long*)&mgr->currentQueueIndex, (idx + 1) & 7, idx) !=
                 idx);
        Struct_1402474c0_ring* ring = (Struct_1402474c0_ring*)((Struct_1402474c0_mgr_el*)mgr)[idx].queueSlot;
        s64 head = 0;
        long long* tail = 0;
        bool have = false;
        SpinLock((volatile long*)&ring->lock);
        _mm_mfence();
        long long* node = &((Struct_1402474c0_ring_2*)ring)->head;
        if (*node) {
            head = *node;
            tail = (long long*)ring->tail;
            *node = 0;
            ring->tail = node;
            have = true;
        }
        *(volatile int*)ring->lock = 0;
        _mm_mfence();
        if (have) {
            s64 more = 0;
            long long* moreTail = 0;
            for (;; tail = moreTail) {
                bool h = false;
                SpinLock((volatile long*)&ring->lock);
                _mm_mfence();
                if (*node) {
                    more = *node;
                    moreTail = (long long*)ring->tail;
                    *node = 0;
                    ring->tail = node;
                    h = true;
                }
                *(volatile int*)ring->lock = 0;
                _mm_mfence();
                if (!h)
                    break;
                *tail = more;
            }
            BSResource_MergeSortList(&ring->lock, &head, (long long)&jobSlot);
            Struct_1402474c0_pending* pending = (Struct_1402474c0_pending*)head;
            if (pending) {
                do {
                    long long nextJob = pending->nextJob;
                    pending->nextJob = 0;
                    BSTaskPool_ReleaseJob(mgr, (BSResourceEntry*)pending);
                    pending = (Struct_1402474c0_pending*)nextJob;
                } while (pending);
            }
        }
    }

    Struct_1402474c0_ring* ring = (Struct_1402474c0_ring*)((Struct_1402474c0_mgr_el*)mgr)[(((unsigned)ringBias + mgr->currentQueueIndex) & 7)].queueSlot;
    if (job) {
        while (_InterlockedCompareExchange((volatile long*)&ring->lock, 1, 0))
            Sleep(0);
        _mm_mfence();
        *(long long*)ring->tail = (long long)job;
        ring->tail = &job->next;
        *(volatile int*)ring->lock = 0;
        _mm_mfence();
    }
    return result;
}
