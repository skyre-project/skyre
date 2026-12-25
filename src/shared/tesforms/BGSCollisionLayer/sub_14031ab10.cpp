// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-update on uint32 key with chained buckets, free-slot search, and resize-on-empty via sub_1)
// sub_14031ab10: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
// Map offsets: +0x4 bucket count, +0x8 free count, +0xC free cursor, +0x10 list head, +0x20 buckets.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_1afa0(void* self);  // 14031afa0

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

extern "C" char sub_14031ab10(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, u64* val /* src: GUESS (medium) */) {
    unsigned hashOut;  // src: GUESS (low)
    unsigned oldHash;  // src: GUESS (low)
    unsigned hash;  // src: GUESS (medium)
    unsigned freeIdx;  // src: GUESS (low)
    unsigned mask;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    Node* buckets;  // src: GUESS (medium)
    Node* bucket;  // src: GUESS (medium)
    Node* it;  // src: GUESS (medium)
    Node* freeSlot;  // src: GUESS (medium)
    Node* cand;  // src: GUESS (low)
    Node* homeBucket;  // src: GUESS (medium)
    Node* nextNode;  // src: GUESS (low)
    Node* walk;  // src: GUESS (low)
    Node* oldHead;  // src: GUESS (low)
    Node* head;  // src: GUESS (medium)

    BSCRC32_CRC_4Bytes(&hashOut, *key);
    hash = hashOut;

top:
    buckets = (Node*)map->entries;
    if (!buckets) {
        BSTScatterTable_Resize_1afa0(map);
        goto top;
    }
    mask = map->capacity - 1;
    bucket = buckets + (hash & mask);
    if (bucket->next) {
        it = buckets + (hash & mask);
        do {
            if (it->key == *key) {
                it->val = *val;
                return 1;
            }
            it = it->next;
        } while (it != (Node*)map->sentinel);
        count = map->free;
        freeSlot = 0;
        if (!count) {
            BSTScatterTable_Resize_1afa0(map);
            goto top;
        }
        freeIdx = map->good;
        do {
            freeIdx = mask & (freeIdx - 1);
            map->good = freeIdx;
            cand = buckets + freeIdx;
            if (cand->next)
                cand = freeSlot;
            freeSlot = cand;
        } while (!cand);
        map->free = count - 1;
        if (!freeSlot) {
            BSTScatterTable_Resize_1afa0(map);
            goto top;
        }
        BSCRC32_CRC_4Bytes(&oldHash, bucket->key);
        homeBucket = buckets + (oldHash & (unsigned)(map->capacity - 1));
        if (bucket == homeBucket) {
            nextNode = bucket->next;
            freeSlot->key = *key;
            freeSlot->val = *val;
            freeSlot->next = nextNode;
            bucket->next = freeSlot;
        } else {
            for (walk = homeBucket->next; walk != bucket; walk = walk->next)
                homeBucket = walk;
            *freeSlot = *bucket;
            homeBucket->next = freeSlot;
            oldHead = (Node*)map->sentinel;
            bucket->key = *key;
            bucket->val = *val;
            bucket->next = oldHead;
        }
    } else {
        head = (Node*)map->sentinel;
        bucket->key = *key;
        bucket->val = *val;
        bucket->next = head;
        --*(int*)&map->free;
    }
    return 1;
}
