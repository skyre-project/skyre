// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (chained-bucket uint32-to-uint64 insert-or-update with free-slot search, returns 1; the exact class n)
// sub_140313ed0: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
// sub_140314ff0 is BSTScatterTable::Resize, called when the table has no buckets or no free slot.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_14ff0(void* self);  // 140314ff0

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

extern "C" char sub_140313ed0(clib::BSTScatterTableBody* self /* src: GUESS (high) */, unsigned* key /* src: GUESS (high) */, u64* value /* src: GUESS (high) */) {
    unsigned hash;  // src: GUESS (medium) hash of key, returned via out-param
    unsigned bucketHash;  // src: GUESS (medium) copy of hash used for bucket index
    unsigned homeHash;  // src: GUESS (medium) hash of the existing node's key
    unsigned freeIndex;  // src: GUESS (medium) index walked backwards for a free slot
    unsigned mask;  // src: GUESS (medium) bucket count minus one
    int count;  // src: GUESS (medium) free-slot counter field
    Node* buckets;  // src: GUESS (medium) bucket array base
    Node* bucketHead;  // src: GUESS (medium) head node of the target bucket
    Node* cursor;  // src: GUESS (medium) chain walker within the bucket
    Node* freeNode;  // src: GUESS (medium) free node taken from the pool
    Node* candidate;  // src: GUESS (low) free-slot search temporary
    Node* homeBucket;  // src: GUESS (medium) bucket head for the existing node's hash
    Node* nextOfHead;  // src: GUESS (low) saved next pointer of the head
    Node* walker;  // src: GUESS (medium) chain walker when relinking
    Node* endNode;  // src: GUESS (medium) chain terminator sentinel
    Node* endNode2;  // src: GUESS (medium) chain terminator sentinel for new node

    // hash the key once; the bucket index comes from its low bits
    BSCRC32_CRC_4Bytes(&hash, *key);
    bucketHash = hash;

top:
    buckets = (Node*)self->entries;
    if (!buckets) {
        BSTScatterTable_Resize_14ff0(self);
        goto top;
    }
    mask = self->capacity - 1;
    bucketHead = buckets + (bucketHash & mask);
    if (bucketHead->next) {
        cursor = buckets + (bucketHash & mask);
        do {
            if (cursor->key == *key) {
                cursor->val = *value;
                return 1;
            }
            cursor = cursor->next;
        } while (cursor != (Node*)self->sentinel);
        count = self->free;
        freeNode = 0;
        if (!count) {
            BSTScatterTable_Resize_14ff0(self);
            goto top;
        }
        freeIndex = self->good;
        do {
            freeIndex = mask & (freeIndex - 1);
            self->good = freeIndex;
            candidate = buckets + freeIndex;
            if (candidate->next)
                candidate = freeNode;
            freeNode = candidate;
        } while (!candidate);
        self->free = count - 1;
        if (!freeNode) {
            BSTScatterTable_Resize_14ff0(self);
            goto top;
        }
        BSCRC32_CRC_4Bytes(&homeHash, bucketHead->key);
        homeBucket = buckets + (homeHash & (unsigned)(self->capacity - 1));
        if (bucketHead == homeBucket) {
            nextOfHead = bucketHead->next;
            freeNode->key = *key;
            freeNode->val = *value;
            freeNode->next = nextOfHead;
            bucketHead->next = freeNode;
        } else {
            for (walker = homeBucket->next; walker != bucketHead; walker = walker->next)
                homeBucket = walker;
            *freeNode = *bucketHead;
            homeBucket->next = freeNode;
            endNode2 = (Node*)self->sentinel;
            bucketHead->key = *key;
            bucketHead->val = *value;
            bucketHead->next = endNode2;
        }
    } else {
        endNode = (Node*)self->sentinel;
        bucketHead->key = *key;
        bucketHead->val = *value;
        bucketHead->next = endNode;
        --*(int*)&self->free;
    }
    return 1;
}
