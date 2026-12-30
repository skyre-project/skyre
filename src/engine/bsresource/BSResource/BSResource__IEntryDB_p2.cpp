// BSResource__IEntryDB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__IEntryDB.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSResource__IEntryDB.cpp.
#include "types/BSResource__IEntryDB__PostFlushNotify.h"
#include "types/BSResource__IEntryDB.h"
#include "types/SynchronizedPriorityQueue.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140ecd910_this_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140ecd910_this_el {
    unsigned char _pad_0[0x8];
    unsigned int lock;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];          // 0C
};
}

namespace {
// Struct_140ecd910_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ecd910_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ecd910_unk00) == 0x18, "Struct_140ecd910_unk00 layout");
}

namespace {
// Struct_140ecd910_job: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ecd910_job {
    Struct_140ecd910_unk00* unk00;      // 00
    unsigned int state;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long bucketHead;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ecd910_job) == 0x18, "Struct_140ecd910_job layout");
}
typedef long long (*VF)(...);
__declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void BSResource_EntryQueue_PushList(long long*, long long, long long*, long long);  // 140ecde40
extern "C" void (*PTR_FUN_142079500)();

// sub_140ecd910  name: BSQueuedResourceCollection::ProcessDeferredJobs  // src: GUESS (confidence: medium) (8-bucket job queue pass)
// sub_140ecd910 - run one pass of the 8-bucket deferred-work queue. For each of
// the 8 buckets (round-robin cursor at queue+0xc8, lock-free), pops ready jobs
// off the bucket's singly-linked list, calls the job's "ready?" vfunc 8; if ready
// runs vfunc 0x10 and recycles it, else re-queues it. Jobs that re-queue are
// spliced back via sub_140ecde40. Returns the summed vfunc-0x18 counts.
int BSResource__IEntryDB::ProcessDeferredJobs(long long context /* src: GUESS (medium) */, long long param_3 /* src: GUESS (low) */, long long extra /* src: GUESS (low) */) {
    SKD_FN(140ecd910);
    (void)param_3;
    int total = 0;  // src: GUESS (medium)
    int remaining = 8;  // src: GUESS (medium)
    do {
        remaining = remaining + -1;
        total += (int)((VF)(*(const BSResource__IEntryDB_vtbl**)((long long*)this))->DoFlushLoads)((long long*)this, context);  // class: RECORDED (receiver seen in the original game)

        long long requeueHead = 0;  // src: GUESS (medium)
        long long* requeueTail = &requeueHead;  // src: GUESS (medium)
        unsigned lastBucket = 0, requeuedCount = 0;  // src: GUESS (medium)

        unsigned bucket;  // src: GUESS (medium)
        do {
            bucket = this->readyRingIndex;
        } while ((unsigned)_InterlockedCompareExchange((long*)&this->readyRingIndex, (bucket + 1) & 7, bucket) != bucket);

        if (((long long*)this)[(unsigned long long)bucket * 3 + 2] != 0) {
            Struct_140ecd910_job* job = 0;  // src: GUESS (medium)
            while (true) {
                bool acquired = (int)_InterlockedCompareExchange((long*)&((Struct_140ecd910_this_el*)((long long*)this))[(unsigned long long)bucket].lock, 1, 0) == 0;  // src: GUESS (medium)
                while (!acquired) {
                    Sleep(0);
                    acquired = (int)_InterlockedCompareExchange((long*)&((Struct_140ecd910_this_el*)((long long*)this))[(unsigned long long)bucket].lock, 1, 0) == 0;
                }
                s64* bucketHead = ((long long*)this) + (unsigned long long)bucket * 3 + 2;  // src: GUESS (medium)
                Struct_140ecd910_job* next = (Struct_140ecd910_job*)(*bucketHead);  // src: GUESS (medium)
                if (next == 0) {
                    acquired = false;
                } else {
                    *bucketHead = next->bucketHead;
                    next->bucketHead = 0;
                    acquired = true;
                    job = next;
                    if (*bucketHead == 0)
                        ((long long*)this)[(unsigned long long)bucket * 3 + 3] = (long long)bucketHead;
                }
                *(unsigned*)&((Struct_140ecd910_this_el*)((long long*)this))[(unsigned long long)bucket].lock = 0;
                if (!acquired)
                    break;

                int readyState = _InterlockedCompareExchange((long*)&job->state, 1, 0);  // src: GUESS (medium)
                if (readyState == 0) {
                    char readyFlag = ((VF)(*(const BSResource__IEntryDB__PostFlushNotify_vtbl**)((long long*)job))->DoOnNotify)((long long*)job);  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
                    if (readyFlag == '\0') {
                        job->state = 0;
                        ((VF)(*(const BSResource__IEntryDB__PostFlushNotify_vtbl**)((long long*)job))->DoOnFinalize)((long long*)job);  // class: RECORDED (receiver seen in the original game)
                        lastBucket = bucket;
                    } else {
                        *requeueTail = (long long)job;
                        requeueTail = &job->bucketHead;
                        job->state = 0;
                        requeuedCount = requeuedCount + 1;
                        lastBucket = bucket;
                    }
                } else {
                    if (readyState == 2)
                        ((VF)(*(const BSResource__IEntryDB__PostFlushNotify_vtbl**)((long long*)job))->DoOnFinalize)((long long*)job);  // class: RECORDED (receiver seen in the original game)
                    lastBucket = bucket;
                }
            }
        }
        if (requeuedCount != 0) {
            BSResource_EntryQueue_PushList(((long long*)this) + (unsigned long long)((lastBucket + 1) & 7) * 3 + 1, requeueHead, requeueTail, extra);
            PTR_FUN_142079500();
        }
    } while (remaining != 0);
    return total;  // src: GUESS (low)
}
