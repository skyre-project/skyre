// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key via CRC32, probes bucket chain with free-slot cursor, refcounts value via InterlockedIncr)
// sub_14148c720: hash-table find-or-insert of (key -> shared value), returns 1
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSTScatterTable_Resize_8d570(void* self);  // 14148d570

namespace {
struct Node {
    unsigned long long key;
    volatile int* val;
    Node* next;
};
}

extern "C" char sub_14148c720(clib::BSTScatterTableBody* table /* src: GUESS (medium) hash table object */, u64* keyPtr /* src: GUESS (medium) key by pointer */, volatile int** valuePtr /* src: GUESS (medium) shared value by pointer */) {
    unsigned hashFull;  // src: GUESS (medium) hash output buffer
    BSCRC32_CRC_8Bytes(&hashFull, *keyPtr);
    unsigned hash = hashFull;  // src: GUESS (medium) truncated hash
    Node* buckets;  // src: GUESS (medium) bucket array
    for (;;) {
        buckets = (Node*)table->entries;
        if (buckets)
            break;
    L13:
        BSTScatterTable_Resize_8d570(table);
    }
    int mask = table->capacity - 1;  // src: GUESS (medium) bucket count minus one
    size_t bucketIdx = hash & (unsigned)mask;  // src: GUESS (medium) home bucket index
    Node* bucket = buckets + bucketIdx;  // src: GUESS (medium) home bucket
    if (bucket->next) {
        Node* node = bucket;  // src: GUESS (medium) chain walker
        do {
            if (node->key == *keyPtr) {
                volatile int* newVal = *valuePtr;  // src: GUESS (medium) incoming value
                volatile int* oldVal = node->val;  // src: GUESS (medium) previous value
                if (*valuePtr != oldVal) {
                    if (newVal)
                        _InterlockedIncrement((volatile long*)newVal);
                    node->val = newVal;
                    BSScript_BoundScript_DecRef((int*)oldVal);
                }
                return 1;
            }
            node = node->next;
        } while (node != (Node*)table->sentinel);
        int freeCount = table->free;  // src: GUESS (medium) free slot count
        Node* freeSlot = nullptr;  // src: GUESS (medium) free slot found by scan
        if (!freeCount)
            goto L13;
        unsigned freeIdx = table->good;  // src: GUESS (medium) free slot cursor
        Node* candidate;  // src: GUESS (medium) free slot candidate
        do {
            freeIdx = (unsigned)mask & (freeIdx - 1);
            table->good = freeIdx;
            candidate = buckets + freeIdx;
            if (candidate->next)
                candidate = freeSlot;
            freeSlot = candidate;
        } while (!candidate);
        table->free = freeCount - 1;
        unsigned homeHashFull;  // src: GUESS (medium) hash of displaced entry
        BSCRC32_CRC_8Bytes(&homeHashFull, bucket->key);
        Node* home = buckets + (size_t)(homeHashFull & (unsigned)(table->capacity - 1));  // src: GUESS (medium) home bucket of occupant
        if (bucket == home) {
            Node* nextAfter = bucket->next;  // src: GUESS (medium) chain tail after bucket
            BSFixedString_ctor_b1040(freeSlot, keyPtr);
            freeSlot->val = *valuePtr;
            if (*valuePtr)
                _InterlockedIncrement((volatile long*)*valuePtr);
            freeSlot->next = nextAfter;
            bucket->next = freeSlot;
        } else {
            Node* prev;  // src: GUESS (medium) predecessor of bucket in its home chain
            for (prev = home->next; prev != bucket; prev = prev->next)
                home = prev;
            // retail movups: 0x18-byte entries are only 8-aligned, so the copy must be unaligned
            _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((const __m128i*)bucket));
            freeSlot->next = bucket->next;
            home->next = freeSlot;
            Node* oldHead = (Node*)table->sentinel;  // src: GUESS (medium) saved chain head
            BSFixedString_ctor_b1040(bucket, keyPtr);
            bucket->val = *valuePtr;
            if (*valuePtr)
                _InterlockedIncrement((volatile long*)*valuePtr);
            bucket->next = oldHead;
        }
    } else {
        Node* oldHead2 = (Node*)table->sentinel;  // src: GUESS (medium) saved chain head
        BSFixedString_ctor_b1040(buckets + bucketIdx, keyPtr);
        bucket->val = *valuePtr;
        if (*valuePtr)
            _InterlockedIncrement((volatile long*)*valuePtr);
        bucket->next = oldHead2;
        --*(int*)&table->free;
    }
    return 1;
}
