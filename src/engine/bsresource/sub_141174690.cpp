// name: BSResource_DrainAndDispatchBuckets  // src: GUESS (confidence: low) (round-robin pops 8 spin-locked buckets, merge-sorts by virtual key, then dispatches each node)
// sub_141174690: drains one of 8 spin-locked bucket queues, merge-sorts the nodes, and dispatches them
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141174690_buckets_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141174690_buckets_el {
    unsigned char queue[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_141174690_buckets_el) == 0x18, "Struct_141174690_buckets_el layout");
}

namespace {
// Struct_141174690_vtable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141174690_vtable {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141174690_vtable) == 0x20, "Struct_141174690_vtable layout");
}

namespace {
// Struct_141174690_buckets: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141174690_buckets {
    unsigned char _pad_0[0xC0];
    unsigned int bucketIndex;  // C0  src: GUESS (low)
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_141174690_buckets) == 0xC8, "Struct_141174690_buckets layout");
}

extern "C" void BSResource_EntryDB_ScaleformFile_DBTraits_HandleRequest(void* ctx, void* node);  // 141176eb0

namespace {

struct SortKeyObj {
    Struct_141174690_vtable* vtable;
};

struct QueueNode {
    char pad0[0x18];
    QueueNode* next;
    SortKeyObj* keyObj;
};

struct BucketQueue {
    volatile long lock;
    int pad4;
    QueueNode* head;
    QueueNode** tail;
};

struct DispatcherCtx {
    void* target;
    void* notifier;
    uint32_t count;
};

__forceinline bool PopAllFromBucket(BucketQueue* bucket, QueueNode*& outHead /* src: GUESS (medium) */, QueueNode**& outTail /* src: GUESS (medium) */) {
    bool popped = false;  // src: GUESS (medium) set when the bucket had any nodes
    while (_InterlockedCompareExchange(&bucket->lock, 1, 0) != 0) {
        Sleep(0);
    }
    _mm_mfence();
    if (bucket->head) {
        outTail = bucket->tail;
        outHead = bucket->head;
        bucket->tail = &bucket->head;
        popped = true;
        bucket->head = nullptr;
    }
    bucket->lock = 0;
    _mm_mfence();
    return popped;
}

}  // namespace

extern "C" void sub_141174690(Struct_141174690_buckets* buckets /* src: GUESS (medium) */, DispatcherCtx* ctx /* src: GUESS (medium) */) {
    _m_prefetchw(&buckets->bucketIndex);
    uint32_t bucketIdx;  // src: GUESS (medium) round-robin index, wraps at 8
    do {
        bucketIdx = buckets->bucketIndex;
    } while (bucketIdx != (uint32_t)_InterlockedCompareExchange((volatile long*)&buckets->bucketIndex, (bucketIdx + 1) & 7, bucketIdx));

    QueueNode* list = nullptr;  // src: GUESS (medium) merged list being sorted
    QueueNode** tail = nullptr;  // src: GUESS (medium) tail of the first popped batch
    BucketQueue* bucket = (BucketQueue*)((Struct_141174690_buckets_el*)buckets)[(uintptr_t)bucketIdx].queue;  // src: GUESS (medium)

    if (PopAllFromBucket(bucket, list, tail)) {
        QueueNode* moreHead = nullptr;  // src: GUESS (medium) head of a follow-up batch
        QueueNode** moreTail = nullptr;  // src: GUESS (medium) tail of a follow-up batch
        while (PopAllFromBucket(bucket, moreHead, moreTail)) {
            *tail = moreHead;
            tail = moreTail;
        }

        int step = 1;  // src: GUESS (medium) run length, doubles each pass
        if (list) {
            int merges;  // src: GUESS (medium) number of runs merged this pass
            do {
                merges = 0;
                QueueNode* newHead = nullptr;  // src: GUESS (medium)
                QueueNode** currTail = &newHead;  // src: GUESS (medium)
                while (list) {
                    int pSize = 0;  // src: GUESS (medium) remaining nodes in the first run
                    QueueNode* q = list;  // src: GUESS (medium) start of the second run
                    ++merges;
                    int qSize = step;  // src: GUESS (medium) remaining nodes in the second run
                    for (int k = step; k != 0 && q; --k) {
                        q = q->next;
                        ++pSize;
                    }
                    while (pSize != 0 || (qSize != 0 && q)) {
                        bool takeQ;  // src: GUESS (medium) true when the second run's node comes next
                        if (pSize == 0) {
                            takeQ = true;
                        } else if (qSize == 0 || !q) {
                            takeQ = false;
                        } else {
                            SortKeyObj* kP = list->keyObj;  // src: GUESS (medium)
                            uint64_t valP = kP ? (*(uint64_t(__fastcall**)(SortKeyObj*))(kP->vtable)->unk18)(kP) : 0;  // src: GUESS (low) sort key
                            SortKeyObj* kQ = q->keyObj;  // src: GUESS (medium)
                            uint64_t valQ = kQ ? (*(uint64_t(__fastcall**)(SortKeyObj*))(kQ->vtable)->unk18)(kQ) : 0;  // src: GUESS (low) sort key
                            takeQ = (valP >= valQ);
                        }
                        if (takeQ) {
                            QueueNode** nextPtr = &q->next;  // src: GUESS (medium)
                            QueueNode* node = q;  // src: GUESS (medium)
                            q = *nextPtr;
                            --qSize;
                            *currTail = node;
                            currTail = nextPtr;
                        } else {
                            QueueNode** nextPtr = &list->next;  // src: GUESS (medium)
                            QueueNode* node = list;  // src: GUESS (medium)
                            list = *nextPtr;
                            --pSize;
                            *currTail = node;
                            currTail = nextPtr;
                        }
                    }
                    list = q;
                }
                step += step;
                *currTail = nullptr;
                list = newHead;
            } while (merges != 1);
        }

        while (list) {
            QueueNode* next = list->next;  // src: GUESS (medium) saved before dispatch
            list->next = nullptr;
            BSResource_EntryDB_ScaleformFile_DBTraits_HandleRequest(ctx->target, list);
            if (ctx->notifier) {
                (*(void(__fastcall**)(void*))(*(char**)ctx->notifier + 0x8))(ctx->notifier);
            }
            ++ctx->count;
            list = next;
        }
    }
}
