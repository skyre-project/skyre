// name: BSResourceManager::DrainCompletedJobs  // src: GUESS (confidence: low) (pops a lock-guarded job list from an 8-slot ring, runs each job via sub_14051fc10, then calls a ctx )
// sub_14051da40: cloned from sub_1402447f0 (same instruction shape; address references re-pointed by shapeclone.py)
// Drains a lock-protected job list from a ring of 0x18-byte slots at a1+0xC0 (sub_14051da40).
#include "types/BSResource__IEntryDB__NotifyLoadDone.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14051da40_mgr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14051da40_mgr_2 {
    unsigned char _pad_0[0xC0];
    unsigned int unkC0;  // C0
};
static_assert(sizeof(Struct_14051da40_mgr_2) == 0xC4, "Struct_14051da40_mgr_2 layout");
}

namespace {
// Struct_14051da40_job: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051da40_job {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_14051da40_job) == 0x20, "Struct_14051da40_job layout");
}

namespace {
// Struct_14051da40_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051da40_mgr {
    unsigned char _pad_0[0xC0];
    unsigned int unkC0;  // C0
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_14051da40_mgr) == 0xC8, "Struct_14051da40_mgr layout");
}

namespace {
// Struct_14051da40_jobCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14051da40_jobCtx {
    void* unk00;                        // 00
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14051da40_jobCtx) == 0x18, "Struct_14051da40_jobCtx layout");
}

namespace {
// Struct_14051da40_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14051da40_slot {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;                    // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14051da40_slot) == 0x18, "Struct_14051da40_slot layout");
}

extern "C" long long MergeSortLinkedList_1d8d0(char* slot, long long* outHead, long long a3);  // 14051d8d0
extern "C" void sub_14051fc10(void* mgr, void* job);

extern "C" long long sub_14051da40(Struct_14051da40_slot* mgr /* src: GUESS (medium) */, Struct_14051da40_jobCtx* ctx /* src: GUESS (low) */, long long a3) {
    Struct_14051da40_jobCtx* jobCtx = ctx;  // src: GUESS (low) - copy of ctx, refreshed after the lock wait
    _m_prefetchw(&(((Struct_14051da40_mgr_2*)mgr)->unkC0));
    unsigned int slotIdx /* src: GUESS (medium) */;
    long ringVal /* src: GUESS (low) */;
    // advance the ring index at mgr+0xC0 (masked to 8 slots) with a CAS loop
    do {
        slotIdx = (((Struct_14051da40_mgr_2*)mgr)->unkC0);
        ringVal = ((Struct_14051da40_mgr_2*)mgr)->unkC0;
    } while (ringVal != _InterlockedCompareExchange((long*)&(((Struct_14051da40_mgr_2*)mgr)->unkC0), (slotIdx + 1) & 7, ringVal));

    unsigned char hasJobs /* src: GUESS (medium) */ = 0;
    s64 jobListHead /* src: GUESS (medium) */ = 0;
    Struct_14051da40_slot* slot /* src: GUESS (medium) */ = &mgr[(unsigned long long)slotIdx];
    long long* prevJob /* src: GUESS (low) */ = nullptr;
    // spin-lock the slot (lock word at +0)
    if (_InterlockedCompareExchange((long*)slot, 1, 0)) {
        do {
            Sleep(0);
        } while (_InterlockedCompareExchange((long*)slot, 1, 0));
        jobCtx = ctx;
    }
    _mm_mfence();
    long long result = slot->unk08;
    long long* listSentinel /* src: GUESS (medium) */ = &slot->unk08;
    if (result) {
        prevJob = (long long*)slot->unk10;
        hasJobs = 1;
        slot->unk10 = listSentinel;
        jobListHead = result;
        *listSentinel = 0;
    }
    slot->unk00 = 0;
    _mm_mfence();
    if (hasJobs) {
        long long batchTail /* src: GUESS (low) */ = 0;
        long long* node /* src: GUESS (low) */ = nullptr;
        // splice the remaining batches of the slot list onto prevJob
        for (;; prevJob = node) {
            unsigned char gotNode /* src: GUESS (low) */ = 0;
            if (_InterlockedCompareExchange((long*)slot, 1, 0)) {
                do {
                    Sleep(0);
                } while (_InterlockedCompareExchange((long*)slot, 1, 0));
                listSentinel = &slot->unk08;
            }
            _mm_mfence();
            if (*listSentinel) {
                node = (long long*)slot->unk10;
                batchTail = *listSentinel;
                slot->unk10 = listSentinel;
                gotNode = 1;
                *listSentinel = 0;
            }
            slot->unk00 = 0;
            _mm_mfence();
            if (!gotNode)
                break;
            *prevJob = batchTail;
        }
        result = MergeSortLinkedList_1d8d0((char*)slot, &jobListHead, a3);
        Struct_14051da40_job* job /* src: GUESS (medium) */ = (Struct_14051da40_job*)jobListHead;
        long long nextJob /* src: GUESS (medium) */;
        // run each queued job, then notify the callback at ctx+8 and bump the counter at ctx+0x10
        if (job) {
            do {
                nextJob = job->unk18;
                job->unk18 = 0;
                sub_14051fc10(jobCtx->unk00, job);
                char* notifier /* src: GUESS (low) */ = (char*)jobCtx->unk08;
                if (notifier)
                    result = ((long long (*)(char*))(*(const BSResource__IEntryDB__NotifyLoadDone_vtbl**)notifier)->operator_)(notifier);  // class: GUESS (confidence: medium) (read, not recorded)
                ++*(long*)&jobCtx->unk10;
                job = (Struct_14051da40_job*)nextJob;
            } while (nextJob);
        }
    }
    return result;
}
