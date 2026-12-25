// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-update on chained buckets with free-slot scan and grow-on-full retry)
// sub_14085fd60: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_615d0(void* self);  // 1408615d0

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

extern "C" char sub_14085fd60(clib::BSTScatterTableBody* self /* src: GUESS (high) */, unsigned* keyPtr /* src: GUESS (high) */, u64* valuePtr /* src: GUESS (high) */) {
    unsigned hashBuf;  // src: GUESS (medium) hash output buffer
    unsigned oldHash;  // src: GUESS (medium) hash of the displaced key
    unsigned hash;  // src: GUESS (medium) copy of the key's hash
    unsigned freeIdx;  // src: GUESS (medium) free-slot scan index
    unsigned mask;  // src: GUESS (medium) bucket count minus one
    int freeCount;  // src: GUESS (medium) count stored at self+8
    Node* buckets;  // src: GUESS (medium) bucket array at self+0x20
    Node* bucket;  // src: GUESS (medium) home bucket of the key
    Node* probe;  // src: GUESS (medium) chain walker for an existing key
    Node* freeSlot;  // src: GUESS (medium) free node taken from the tail
    Node* cand;  // src: GUESS (medium) free-slot candidate
    Node* homeOfOld;  // src: GUESS (medium) home bucket of the displaced key
    Node* nextOfBucket;  // src: GUESS (medium) next pointer of the home bucket
    Node* walker;  // src: GUESS (medium) chain walker to find predecessor
    Node* endSentinel;  // src: GUESS (low) sentinel at self+0x10
    Node* endSentinel2;  // src: GUESS (low) sentinel at self+0x10

    BSCRC32_CRC_4Bytes(&hashBuf, *keyPtr);
    hash = hashBuf;

top:
    buckets = (Node*)self->entries;
    if (!buckets) {
        BSTScatterTable_Resize_615d0(self);
        goto top;
    }
    mask = self->capacity - 1;
    bucket = buckets + (hash & mask);
    if (bucket->next) {
        probe = buckets + (hash & mask);
        do {
            if (probe->key == *keyPtr) {
                probe->val = *valuePtr;
                return 1;
            }
            probe = probe->next;
        } while (probe != (Node*)self->sentinel);
        freeCount = self->free;
        freeSlot = 0;
        if (!freeCount) {
            BSTScatterTable_Resize_615d0(self);
            goto top;
        }
        freeIdx = self->good;
        do {
            freeIdx = mask & (freeIdx - 1);
            self->good = freeIdx;
            cand = buckets + freeIdx;
            if (cand->next)
                cand = freeSlot;
            freeSlot = cand;
        } while (!cand);
        self->free = freeCount - 1;
        if (!freeSlot) {
            BSTScatterTable_Resize_615d0(self);
            goto top;
        }
        BSCRC32_CRC_4Bytes(&oldHash, bucket->key);
        homeOfOld = buckets + (oldHash & (unsigned)(self->capacity - 1));
        if (bucket == homeOfOld) {
            nextOfBucket = bucket->next;
            freeSlot->key = *keyPtr;
            freeSlot->val = *valuePtr;
            freeSlot->next = nextOfBucket;
            bucket->next = freeSlot;
        } else {
            for (walker = homeOfOld->next; walker != bucket; walker = walker->next)
                homeOfOld = walker;
            *freeSlot = *bucket;
            homeOfOld->next = freeSlot;
            endSentinel2 = (Node*)self->sentinel;
            bucket->key = *keyPtr;
            bucket->val = *valuePtr;
            bucket->next = endSentinel2;
        }
    } else {
        endSentinel = (Node*)self->sentinel;
        bucket->key = *keyPtr;
        bucket->val = *valuePtr;
        bucket->next = endSentinel;
        --*(int*)&self->free;
    }
    return 1;
}
