// name: BSResourceQueue::DrainBucket  // src: GUESS (confidence: low) (advances cursor at +0xC0 via CAS, spin-locks per-bucket list, detaches and dispatches items to a cal)
// Reconstructs sub_1405124a0 (drains lock-protected work queue bucket and dispatches items)
#include "types/BSResource__IEntryDB__NotifyLoadDone.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1405124a0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405124a0_item {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_1405124a0_item) == 0x20, "Struct_1405124a0_item layout");
}

// Opaque_1405124a0_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405124a0_unused3;

namespace {
// Struct_1405124a0_queue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405124a0_queue {
    unsigned char _pad_0[0xC0];
    unsigned int unkC0;  // C0
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_1405124a0_queue) == 0xC8, "Struct_1405124a0_queue layout");
}

namespace {
// Struct_1405124a0_dispatchCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405124a0_dispatchCtx {
    void* unk00;                        // 00
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405124a0_dispatchCtx) == 0x18, "Struct_1405124a0_dispatchCtx layout");
}

namespace {
// Struct_1405124a0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405124a0_bucket {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1405124a0_bucket) == 0x18, "Struct_1405124a0_bucket layout");
}

extern "C" void* SortLinkedListByKey_12330(void* a1, void* a2);  // 140512330
extern "C" void* BSResource_ReleaseQueueEntryRef(void* p, void* item);  // 140514a30

extern "C" void* sub_1405124a0(Struct_1405124a0_queue* queue /* src: GUESS (medium) */, Struct_1405124a0_dispatchCtx* dispatcher /* src: GUESS (medium) */, Opaque_1405124a0_unused3* unused3 /* src: GUESS (low) */) {
    Struct_1405124a0_dispatchCtx* dispatchCtx = dispatcher;  // src: GUESS (medium) dispatch context, reset after lock spin
    unsigned int bucketIndex;  // src: GUESS (medium) bucket index, cursor value masked to 0-7
    long expected;  // src: GUESS (medium) value read before the CAS that advances the index
    // Advance the bucket cursor atomically (wraps at 8).
    _m_prefetchw(&queue->unkC0);
    do {
        bucketIndex = queue->unkC0;
        expected = queue->unkC0;
    } while (expected != _InterlockedCompareExchange((volatile long*)&queue->unkC0, ((unsigned char)bucketIndex + 1) & 7, expected));
    char hasItems = 0;  // src: GUESS (medium) set when the bucket had a pending list
    char* itemList = 0;  // src: GUESS (medium) detached list head
    Struct_1405124a0_bucket* bucket = &((Struct_1405124a0_bucket*)queue)[(size_t)bucketIndex];  // src: GUESS (medium) per-bucket lock and list
    long long* tail = 0;  // src: GUESS (medium) detached list tail
    void* result = 0;
    // Spin-acquire the bucket lock.
    if (_InterlockedCompareExchange((volatile long*)bucket, 1, 0)) {
        do
            Sleep(0);
        while (_InterlockedCompareExchange((volatile long*)bucket, 1, 0));
        dispatchCtx = dispatcher;
    }
    _mm_mfence();
    result = bucket->unk08;
    long long* bucketHead = (long long*)&bucket->unk08;  // src: GUESS (medium) sentinel of the bucket list
    if (result) {
        tail = (long long*)bucket->unk10;
        hasItems = 1;
        bucket->unk10 = bucketHead;
        itemList = (char*)result;
        *bucketHead = 0;
    }
    // Release the bucket lock.
    bucket->unk00 = 0;
    _mm_mfence();
    if (hasItems) {
        s64 chain = 0;  // src: GUESS (medium) items gathered in the second pass
        long long* nextTail = 0;  // src: GUESS (medium) tail of the second-pass detach
        for (;; tail = nextTail) {
            char gotNode = 0;  // src: GUESS (medium) set when a second-pass node was detached
            if (_InterlockedCompareExchange((volatile long*)bucket, 1, 0)) {
                do
                    Sleep(0);
                while (_InterlockedCompareExchange((volatile long*)bucket, 1, 0));
                bucketHead = (long long*)&bucket->unk08;
            }
            _mm_mfence();
            if (*bucketHead) {
                nextTail = (long long*)bucket->unk10;
                chain = *bucketHead;
                bucket->unk10 = bucketHead;
                gotNode = 1;
                *bucketHead = 0;
            }
            bucket->unk00 = 0;
            _mm_mfence();
            if (!gotNode)
                break;
            *tail = chain;
        }
        result = SortLinkedListByKey_12330(bucket, &itemList);
        Struct_1405124a0_item* item = (Struct_1405124a0_item*)itemList;  // src: GUESS (medium) current item being dispatched
        char* nextItem = 0;  // src: GUESS (medium) next item in the detached list
        if (itemList) {
            do {
                nextItem = item->unk18;
                item->unk18 = 0;
                result = BSResource_ReleaseQueueEntryRef(dispatchCtx->unk00, item);
                BSResource__IEntryDB__NotifyLoadDone* obj = (BSResource__IEntryDB__NotifyLoadDone*)dispatchCtx->unk08;  // src: GUESS (medium) object with a release slot [retyped obj -> BSResource__IEntryDB__NotifyLoadDone: GUESS (confidence: medium), read off the code]
                if (obj)
                    result = ((void* (*)(void*))(*(BSResource__IEntryDB__NotifyLoadDone_vtbl**)obj)->operator_)(obj);
                ++dispatchCtx->unk10;
                item = (Struct_1405124a0_item*)nextItem;
            } while (nextItem);
        }
    }
    return result;
}
