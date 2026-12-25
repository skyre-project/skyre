// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (chained buckets with free-list cursor and sentinel tail; insert-or-update on uint32 key)
// sub_14053cbd0: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Grow_3db20(char* self);  // 14053db20

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

extern "C" int sub_14053cbd0(clib::BSTScatterTableBody* self /* src: GUESS (high) */, unsigned* keyPtr /* src: GUESS (high) */, u64* valPtr /* src: GUESS (high) */) {
    unsigned keyHash;  // src: GUESS (medium)
    unsigned hash2;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    unsigned freeCursor;  // src: GUESS (medium)
    unsigned mask;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    Node* buckets;  // src: GUESS (medium)
    Node* bucket;  // src: GUESS (medium)
    Node* cur;  // src: GUESS (medium)
    Node* freeNode;  // src: GUESS (medium)
    Node* probe;  // src: GUESS (medium)
    Node* prevHead;  // src: GUESS (medium)
    Node* nextNode;  // src: GUESS (medium)
    Node* it;  // src: GUESS (medium)
    Node* sentinel;  // src: GUESS (medium)
    Node* sentinel2;  // src: GUESS (medium)

    BSCRC32_CRC_4Bytes(&keyHash, *keyPtr);
    hash = keyHash;

top:
    buckets = (Node*)self->entries;
    if (!buckets) {
        BSTScatterTable_Grow_3db20((char*)self);
        goto top;
    }
    mask = self->capacity - 1;
    bucket = buckets + (hash & mask);
    if (bucket->next) {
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
            BSTScatterTable_Grow_3db20((char*)self);
            goto top;
        }
        freeCursor = self->good;
        do {
            freeCursor = mask & (freeCursor - 1);
            self->good = freeCursor;
            probe = buckets + freeCursor;
            if (probe->next)
                probe = freeNode;
            freeNode = probe;
        } while (!probe);
        self->free = freeCount - 1;
        if (!freeNode) {
            BSTScatterTable_Grow_3db20((char*)self);
            goto top;
        }
        // Relocate the colliding node if it does not belong to this bucket.
        BSCRC32_CRC_4Bytes(&hash2, bucket->key);
        prevHead = buckets + (hash2 & (unsigned)(self->capacity - 1));
        if (bucket == prevHead) {
            nextNode = bucket->next;
            freeNode->key = *keyPtr;
            freeNode->val = *valPtr;
            freeNode->next = nextNode;
            bucket->next = freeNode;
        } else {
            for (it = prevHead->next; it != bucket; it = it->next)
                prevHead = it;
            *freeNode = *bucket;
            prevHead->next = freeNode;
            sentinel2 = (Node*)self->sentinel;
            bucket->key = *keyPtr;
            bucket->val = *valPtr;
            bucket->next = sentinel2;
        }
    } else {
        sentinel = (Node*)self->sentinel;
        bucket->key = *keyPtr;
        bucket->val = *valPtr;
        bucket->next = sentinel;
        --*(int*)&self->free;
    }
    return 1;
}
