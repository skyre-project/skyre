// name: BSTScatterTable::InsertOrUpdate  // src: GUESS (confidence: medium) (chained buckets with sentinel at self+0x10 and free-index scan match scatter-table; updates existing)
// sub_14050ca30: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_0f270(char* self);  // 14050f270

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

extern "C" char sub_14050ca30(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, unsigned* keyPtr /* src: GUESS (medium) */, u64* valuePtr /* src: GUESS (medium) */) {
    unsigned hashFull;  // src: GUESS (medium)
    unsigned hashOld;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    unsigned freeIdx;  // src: GUESS (medium)
    unsigned mask;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    Node* buckets;  // src: GUESS (medium)
    Node* bucket;  // src: GUESS (medium)
    Node* cur;  // src: GUESS (medium)
    Node* freeNode;  // src: GUESS (medium)
    Node* cand;  // src: GUESS (medium)
    Node* homeBucket;  // src: GUESS (medium)
    Node* nextNode;  // src: GUESS (medium)
    Node* walk;  // src: GUESS (medium)
    Node* sentinel;  // src: GUESS (medium)
    Node* tail;  // src: GUESS (medium)

    BSCRC32_CRC_4Bytes(&hashFull, *keyPtr);
    hash = hashFull;

top:
    buckets = (Node*)self->entries;
    if (!buckets) {
        BSTScatterTable_Resize_0f270((char*)self);
        goto top;
    }
    mask = self->capacity - 1;
    bucket = buckets + (hash & mask);
    if (bucket->next) {
        cur = buckets + (hash & mask);
        do {
            if (cur->key == *keyPtr) {
                cur->val = *valuePtr;
                return 1;
            }
            cur = cur->next;
        } while (cur != (Node*)self->sentinel);
        count = self->free;
        freeNode = 0;
        if (!count) {
            BSTScatterTable_Resize_0f270((char*)self);
            goto top;
        }
        freeIdx = self->good;
        do {
            freeIdx = mask & (freeIdx - 1);
            self->good = freeIdx;
            cand = buckets + freeIdx;
            if (cand->next)
                cand = freeNode;
            freeNode = cand;
        } while (!cand);
        self->free = count - 1;
        if (!freeNode) {
            BSTScatterTable_Resize_0f270((char*)self);
            goto top;
        }
        BSCRC32_CRC_4Bytes(&hashOld, bucket->key);
        homeBucket = buckets + (hashOld & (unsigned)(self->capacity - 1));
        if (bucket == homeBucket) {
            nextNode = bucket->next;
            freeNode->key = *keyPtr;
            freeNode->val = *valuePtr;
            freeNode->next = nextNode;
            bucket->next = freeNode;
        } else {
            for (walk = homeBucket->next; walk != bucket; walk = walk->next)
                homeBucket = walk;
            *freeNode = *bucket;
            homeBucket->next = freeNode;
            sentinel = (Node*)self->sentinel;
            bucket->key = *keyPtr;
            bucket->val = *valuePtr;
            bucket->next = sentinel;
        }
    } else {
        tail = (Node*)self->sentinel;
        bucket->key = *keyPtr;
        bucket->val = *valuePtr;
        bucket->next = tail;
        --*(int*)&self->free;
    }
    return 1;
}
