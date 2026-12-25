// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-update on chained buckets, calls BSTScatterTable::Grow on full table)
// sub_140632300: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Grow_328b0(void* self);  // 1406328b0

namespace {
struct Node {
    unsigned key;  // src: GUESS (medium)
    unsigned pad;  // src: GUESS (low)
    unsigned long long val;  // src: GUESS (medium)
    Node* next;  // src: GUESS (medium)
};
}

extern "C" char sub_140632300(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned hashOut;  // src: GUESS (medium)
    unsigned hashOld;  // src: GUESS (low)
    unsigned hash;  // src: GUESS (medium)
    unsigned probeIdx;  // src: GUESS (low)
    unsigned mask;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    Node* buckets;  // src: GUESS (medium)
    Node* bucket;  // src: GUESS (medium)
    Node* cursor;  // src: GUESS (medium)
    Node* freeNode;  // src: GUESS (medium)
    Node* candidate;  // src: GUESS (low)
    Node* homeBucket;  // src: GUESS (medium)
    Node* oldNext;  // src: GUESS (low)
    Node* walk;  // src: GUESS (low)
    Node* oldHead;  // src: GUESS (low)
    Node* head;  // src: GUESS (low)

    BSCRC32_CRC_4Bytes(&hashOut, *key);
    hash = hashOut;

top:
    buckets = (Node*)self->entries;
    if (!buckets) {
        BSTScatterTable_Grow_328b0(self);  // grow table, then retry
        goto top;
    }
    mask = self->capacity - 1;
    bucket = buckets + (hash & mask);
    if (bucket->next) {
        cursor = buckets + (hash & mask);
        do {
            if (cursor->key == *key) {  // existing key: update in place
                cursor->val = *value;
                return 1;
            }
            cursor = cursor->next;
        } while (cursor != (Node*)self->sentinel);
        freeCount = self->free;
        freeNode = 0;
        if (!freeCount) {
            BSTScatterTable_Grow_328b0(self);
            goto top;
        }
        probeIdx = self->good;
        do {
            probeIdx = mask & (probeIdx - 1);
            self->good = probeIdx;
            candidate = buckets + probeIdx;
            if (candidate->next)
                candidate = freeNode;
            freeNode = candidate;
        } while (!candidate);
        self->free = freeCount - 1;
        if (!freeNode) {
            BSTScatterTable_Grow_328b0(self);
            goto top;
        }
        BSCRC32_CRC_4Bytes(&hashOld, bucket->key);  // rehash the occupant to find its home bucket
        homeBucket = buckets + (hashOld & (unsigned)(self->capacity - 1));
        if (bucket == homeBucket) {
            oldNext = bucket->next;
            freeNode->key = *key;
            freeNode->val = *value;
            freeNode->next = oldNext;
            bucket->next = freeNode;
        } else {
            for (walk = homeBucket->next; walk != bucket; walk = walk->next)
                homeBucket = walk;
            *freeNode = *bucket;
            homeBucket->next = freeNode;
            oldHead = (Node*)self->sentinel;
            bucket->key = *key;
            bucket->val = *value;
            bucket->next = oldHead;
        }
    } else {
        head = (Node*)self->sentinel;
        bucket->key = *key;
        bucket->val = *value;
        bucket->next = head;
        --*(int*)&self->free;
    }
    return 1;
}
