// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (hash-then-bucket insert-or-update with free-list growth; matches a Bethesda scatter table layout)
// sub_1401fcdf0: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_fe150(void* self);  // 1401fe150

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

extern "C" char sub_1401fcdf0(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, unsigned* key /* src: GUESS (high) */, u64* value /* src: GUESS (high) */) {
    unsigned hashKey;  // src: GUESS (medium)
    unsigned hashKey2;  // src: GUESS (low)
    unsigned hash;  // src: GUESS (medium)
    unsigned cursor;  // src: GUESS (low)
    unsigned mask;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    Node* buckets;  // src: GUESS (medium)
    Node* bucketHead;  // src: GUESS (medium)
    Node* chain;  // src: GUESS (low)
    Node* freeNode;  // src: GUESS (medium)
    Node* candidate;  // src: GUESS (low)
    Node* prevHead;  // src: GUESS (low)
    Node* nextNode;  // src: GUESS (low)
    Node* walk;  // src: GUESS (low)
    Node* freeListHead;  // src: GUESS (low)

    // self+0x20: bucket array, self+4: bucket count, self+0x10: end sentinel, self+8: free count
    BSCRC32_CRC_4Bytes(&hashKey, *key);
    hash = hashKey;

top:
    buckets = (Node*)self->entries;
    if (!buckets) {
        BSTScatterTable_Resize_fe150(self);  // grow table, then retry
        goto top;
    }
    mask = self->capacity - 1;
    bucketHead = buckets + (hash & mask);
    if (bucketHead->next) {
        // occupied bucket: scan the chain for an existing key
        chain = buckets + (hash & mask);
        do {
            if (chain->key == *key) {
                chain->val = *value;
                return 1;
            }
            chain = chain->next;
        } while (chain != (Node*)self->sentinel);
        freeCount = self->free;
        freeNode = 0;
        if (!freeCount) {
            BSTScatterTable_Resize_fe150(self);
            goto top;
        }
        cursor = self->good;
        do {
            cursor = mask & (cursor - 1);
            self->good = cursor;
            candidate = buckets + cursor;
            if (candidate->next)
                candidate = freeNode;
            freeNode = candidate;
        } while (!candidate);
        self->free = freeCount - 1;
        if (!freeNode) {
            BSTScatterTable_Resize_fe150(self);
            goto top;
        }
        BSCRC32_CRC_4Bytes(&hashKey2, bucketHead->key);
        prevHead = buckets + (hashKey2 & (unsigned)(self->capacity - 1));
        if (bucketHead == prevHead) {
            nextNode = bucketHead->next;
            freeNode->key = *key;
            freeNode->val = *value;
            freeNode->next = nextNode;
            bucketHead->next = freeNode;
        } else {
            // occupant belongs to another chain: move it to the free node and take its slot
            for (walk = prevHead->next; walk != bucketHead; walk = walk->next)
                prevHead = walk;
            *freeNode = *bucketHead;
            prevHead->next = freeNode;
            freeListHead = (Node*)self->sentinel;
            bucketHead->key = *key;
            bucketHead->val = *value;
            bucketHead->next = freeListHead;
        }
    } else {
        // empty bucket: fill in place
        freeListHead = (Node*)self->sentinel;
        bucketHead->key = *key;
        bucketHead->val = *value;
        bucketHead->next = freeListHead;
        --*(int*)&self->free;
    }
    return 1;
}
