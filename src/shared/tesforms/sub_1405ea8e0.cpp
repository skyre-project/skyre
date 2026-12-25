// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (insert-or-update on uint32 key with chained buckets, free-list slot allocation, grow-on-empty retry)
// sub_1405ea8e0: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_eb600(void* self);  // 1405eb600

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

extern "C" char sub_1405ea8e0(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, unsigned* keyPtr /* src: GUESS (high) */, u64* valPtr /* src: GUESS (high) */) {
    unsigned hashOut;  // src: GUESS (medium)
    unsigned oldHash;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    unsigned probeIdx;  // src: GUESS (low)
    unsigned mask;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (low)
    Node* buckets;  // src: GUESS (medium)
    Node* head;  // src: GUESS (medium)
    Node* cur;  // src: GUESS (medium)
    Node* freeNode;  // src: GUESS (medium)
    Node* candidate;  // src: GUESS (low)
    Node* homeBucket;  // src: GUESS (medium)
    Node* headNext;  // src: GUESS (low)
    Node* walk;  // src: GUESS (low)
    Node* endSentinel;  // src: GUESS (medium)

    BSCRC32_CRC_4Bytes(&hashOut, *keyPtr);
    hash = hashOut;

top:
    // retry point: grow the table whenever the bucket array or free slots are missing
    buckets = (Node*)self->entries;
    if (!buckets) {
        BSTScatterTable_Resize_eb600(self);
        goto top;
    }
    mask = self->capacity - 1;
    head = buckets + (hash & mask);
    if (head->next) {
        cur = buckets + (hash & mask);
        do {
            if (cur->key == *keyPtr) {
                cur->val = *valPtr;
                return 1;
            }
            cur = cur->next;
        } while (cur != (Node*)self->sentinel);
        freeCount = self->free;
        freeNode = 0;
        if (!freeCount) {
            BSTScatterTable_Resize_eb600(self);
            goto top;
        }
        probeIdx = self->good;
        // scan downward for a free slot, wrapping with the mask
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
            BSTScatterTable_Resize_eb600(self);
            goto top;
        }
        BSCRC32_CRC_4Bytes(&oldHash, head->key);
        homeBucket = buckets + (oldHash & (unsigned)(self->capacity - 1));
        if (head == homeBucket) {
            headNext = head->next;
            freeNode->key = *keyPtr;
            freeNode->val = *valPtr;
            freeNode->next = headNext;
            head->next = freeNode;
        } else {
            for (walk = homeBucket->next; walk != head; walk = walk->next)
                homeBucket = walk;
            *freeNode = *head;
            homeBucket->next = freeNode;
            endSentinel = (Node*)self->sentinel;
            head->key = *keyPtr;
            head->val = *valPtr;
            head->next = endSentinel;
        }
    } else {
        endSentinel = (Node*)self->sentinel;
        head->key = *keyPtr;
        head->val = *valPtr;
        head->next = endSentinel;
        --*(int*)&self->free;
    }
    return 1;
}
