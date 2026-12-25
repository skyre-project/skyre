// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (probes bucket chain for key then updates value or inserts into a free slot; returns 1)
// sub_140812900: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_12d50(void* self);  // 140812d50

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

extern "C" char sub_140812900(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned hashOut;  // src: GUESS (medium)
    unsigned oldHash;  // src: GUESS (low)
    unsigned hash;  // src: GUESS (medium)
    unsigned freeIdx;  // src: GUESS (low)
    unsigned mask;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    Node* buckets;  // src: GUESS (medium)
    Node* bucket;  // src: GUESS (medium)
    Node* probe;  // src: GUESS (medium)
    Node* freeSlot;  // src: GUESS (medium)
    Node* candidate;  // src: GUESS (low)
    Node* homeBucket;  // src: GUESS (low)
    Node* nextOld;  // src: GUESS (low)
    Node* cur;  // src: GUESS (low)
    Node* sentinel;  // src: GUESS (medium)

    BSCRC32_CRC_4Bytes(&hashOut, *key);
    hash = hashOut;

top:
    // empty bucket array: sub_140812d50 sets it up, then retry
    buckets = (Node*)self->entries;
    if (!buckets) {
        BSTScatterTable_Resize_12d50(self);
        goto top;
    }
    mask = self->capacity - 1;
    bucket = buckets + (hash & mask);
    if (bucket->next) {
        // occupied home bucket: walk its chain looking for the key first
        probe = buckets + (hash & mask);
        do {
            if (probe->key == *key) {
                probe->val = *value;
                return 1;
            }
            probe = probe->next;
        } while (probe != (Node*)self->sentinel);
        freeCount = self->free;
        freeSlot = 0;
        if (!freeCount) {
            BSTScatterTable_Resize_12d50(self);
            goto top;
        }
        freeIdx = self->good;
        do {
            freeIdx = mask & (freeIdx - 1);
            self->good = freeIdx;
            candidate = buckets + freeIdx;
            if (candidate->next)
                candidate = freeSlot;
            freeSlot = candidate;
        } while (!candidate);
        self->free = freeCount - 1;
        if (!freeSlot) {
            BSTScatterTable_Resize_12d50(self);
            goto top;
        }
        BSCRC32_CRC_4Bytes(&oldHash, bucket->key);
        homeBucket = buckets + (oldHash & (unsigned)(self->capacity - 1));
        if (bucket == homeBucket) {
            nextOld = bucket->next;
            freeSlot->key = *key;
            freeSlot->val = *value;
            freeSlot->next = nextOld;
            bucket->next = freeSlot;
        } else {
            // occupant belongs to another chain: move it out to the free slot and take its place
            for (cur = homeBucket->next; cur != bucket; cur = cur->next)
                homeBucket = cur;
            *freeSlot = *bucket;
            homeBucket->next = freeSlot;
            sentinel = (Node*)self->sentinel;
            bucket->key = *key;
            bucket->val = *value;
            bucket->next = sentinel;
        }
    } else {
        sentinel = (Node*)self->sentinel;
        bucket->key = *key;
        bucket->val = *value;
        bucket->next = sentinel;
        --*(int*)&self->free;
    }
    return 1;
}
