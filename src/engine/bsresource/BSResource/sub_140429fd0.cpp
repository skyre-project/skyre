// name: BSResource::FlushDeferredBucket  // src: GUESS (confidence: low) (round-robin slot pick, per-bucket spinlock, detaches list, then processes nodes and releases refs)
#include "types/BSResource__IEntryDB__NotifyLoadDone.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140429fd0_node: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140429fd0_node {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
}

namespace {
// Struct_140429fd0_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140429fd0_container {
    unsigned char _pad_0[0xC0];
    unsigned char unkC0[0x8];  // C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140429fd0_container) == 0xC8, "Struct_140429fd0_container layout");
}

namespace {
// Struct_140429fd0_sinkCopy: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140429fd0_sinkCopy {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140429fd0_sinkCopy) == 0x18, "Struct_140429fd0_sinkCopy layout");
}

namespace {
// Struct_140429fd0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140429fd0_bucket {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;                    // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140429fd0_bucket) == 0x18, "Struct_140429fd0_bucket layout");
}

extern "C" void MergeSortLinkedListByKey_29ce0(void*, void*, char);  // 140429ce0
extern "C" void BSResource_ReleaseEntry_2eb70(void* a1, void* a2);  // 14042eb70

extern "C" long long sub_140429fd0(Struct_140429fd0_container* container /* src: GUESS (medium) */, Struct_140429fd0_sinkCopy* sink /* src: GUESS (medium) */, long long arg /* src: GUESS (low) */) {
    Struct_140429fd0_sinkCopy* sinkCopy = sink;  // src: GUESS (medium)
    Struct_140429fd0_sinkCopy* sinkSaved = sink;  // src: GUESS (medium)
    _m_prefetchw(&container->unkC0);
    unsigned slot;  // src: GUESS (medium)
    long expected;  // src: GUESS (medium)
    do {
        slot = *(volatile unsigned int*)&container->unkC0;
        expected = slot;
    } while (expected != _InterlockedCompareExchange((volatile long*)&container->unkC0, (slot + 1) & 7, expected));
    char hadItems = 0;  // src: GUESS (medium)
    long long detached = 0;  // src: GUESS (medium)
    Struct_140429fd0_bucket* bucket = &((Struct_140429fd0_bucket*)container)[(unsigned long long)slot];  // src: GUESS (medium)
    long long* prevTail = nullptr;  // src: GUESS (medium)
    // spin-lock the bucket
    if (_InterlockedCompareExchange((volatile long*)bucket, 1, 0)) {
        do
            Sleep(0);
        while (_InterlockedCompareExchange((volatile long*)bucket, 1, 0));
        sinkCopy = sinkSaved;
    }
    _mm_mfence();
    long long head = bucket->unk08;  // src: GUESS (medium)
    long long* headLink = &bucket->unk08;  // src: GUESS (medium)
    if (head) {
        prevTail = (long long*)bucket->unk10;
        hadItems = 1;
        bucket->unk10 = headLink;
        detached = head;
        *headLink = 0;
    }
    bucket->unk00 = 0;
    _mm_mfence();
    if (hadItems) {
        s64 nextVal = 0;  // src: GUESS (low)
        long long* cur = nullptr;  // src: GUESS (low)
        // drain remaining nodes from the bucket under the lock
        for (cur = nullptr;; prevTail = cur) {
            char popped = 0;  // src: GUESS (low)
            if (_InterlockedCompareExchange((volatile long*)bucket, 1, 0)) {
                do
                    Sleep(0);
                while (_InterlockedCompareExchange((volatile long*)bucket, 1, 0));
                headLink = &bucket->unk08;
            }
            _mm_mfence();
            if (*headLink) {
                cur = (long long*)bucket->unk10;
                nextVal = *headLink;
                bucket->unk10 = headLink;
                popped = 1;
                *headLink = 0;
            }
            bucket->unk00 = 0;
            _mm_mfence();
            if (!popped)
                break;
            *prevTail = nextVal;
        }
        ((void (*)(void*, long long*, long long))MergeSortLinkedListByKey_29ce0)(bucket, &detached, arg);
        long long* node = (long long*)detached;  // src: GUESS (medium)
        if (detached) {
            long long nextNode;  // src: GUESS (medium)
            do {
                nextNode = ((Struct_140429fd0_node*)node)->unk18;
                ((Struct_140429fd0_node*)node)->unk18 = 0;
                BSResource_ReleaseEntry_2eb70(sinkCopy->unk00, node);
                BSResource__IEntryDB__NotifyLoadDone* ref = (BSResource__IEntryDB__NotifyLoadDone*)sinkCopy->unk08;  // src: GUESS (low)
                if (ref)
                    ref->operator_();
                ++sinkCopy->unk10;
                node = (long long*)nextNode;
            } while (nextNode);
        }
    }
    return head;  // src: GUESS (low)
}
