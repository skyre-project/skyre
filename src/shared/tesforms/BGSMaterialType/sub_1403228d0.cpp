// name: BSTHashMap<u32,u64>::Insert  // src: GUESS (confidence: medium) (insert-or-update on chained buckets with free list; grow callee is BSTHashMap<u32,u64>::grow)
// sub_1403228d0: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void* BSTHashMap_u32_u64_grow_22cb0(void* self);  // 140322cb0

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

extern "C" char sub_1403228d0(clib::BSTScatterTableBody* map /* src: GUESS (medium) hash map object */, unsigned* key /* src: GUESS (high) read as uint32 key */, u64* value /* src: GUESS (high) read as uint64 value */) {
    unsigned hashOut;  // src: GUESS (medium) out-param of sub_140ce2570
    unsigned oldHash;  // src: GUESS (medium) hash of the existing bucket's key
    unsigned hash;  // src: GUESS (medium) hash of the new key
    unsigned freeIdx;  // src: GUESS (low) index walked for a free node
    unsigned mask;  // src: GUESS (medium) bucket count - 1
    int freeCount;  // src: GUESS (low) decremented on each new insert
    Node* buckets;  // src: GUESS (medium) bucket array at map+0x20
    Node* bucket;  // src: GUESS (medium) home bucket for key
    Node* cur;  // src: GUESS (medium) chain cursor
    Node* freeNode;  // src: GUESS (medium) node taken from free list
    Node* cand;  // src: GUESS (low) free-slot candidate
    Node* homeBucket;  // src: GUESS (medium) home bucket of the displaced node
    Node* nextOfBucket;  // src: GUESS (low) saved next pointer
    Node* it;  // src: GUESS (medium) chain iterator
    Node* head;  // src: GUESS (low) saved head pointer
    Node* head2;  // src: GUESS (low) saved head pointer

    BSCRC32_CRC_4Bytes(&hashOut, *key);
    hash = hashOut;

top:
    buckets = (Node*)map->entries;
    if (!buckets) {
        BSTHashMap_u32_u64_grow_22cb0(map);
        goto top;
    }
    mask = map->capacity - 1;
    bucket = buckets + (hash & mask);
    if (bucket->next) {
        cur = buckets + (hash & mask);
        do {
            if (cur->key == *key) {
                cur->val = *value;
                return 1;
            }
            cur = cur->next;
        } while (cur != (Node*)map->sentinel);
        freeCount = map->free;
        freeNode = 0;
        if (!freeCount) {
            BSTHashMap_u32_u64_grow_22cb0(map);
            goto top;
        }
        freeIdx = map->good;
        do {
            freeIdx = mask & (freeIdx - 1);
            map->good = freeIdx;
            cand = buckets + freeIdx;
            if (cand->next)
                cand = freeNode;
            freeNode = cand;
        } while (!cand);
        map->free = freeCount - 1;
        if (!freeNode) {
            BSTHashMap_u32_u64_grow_22cb0(map);
            goto top;
        }
        BSCRC32_CRC_4Bytes(&oldHash, bucket->key);
        homeBucket = buckets + (oldHash & (unsigned)(map->capacity - 1));
        if (bucket == homeBucket) {
            nextOfBucket = bucket->next;
            freeNode->key = *key;
            freeNode->val = *value;
            freeNode->next = nextOfBucket;
            bucket->next = freeNode;
        } else {
            for (it = homeBucket->next; it != bucket; it = it->next)
                homeBucket = it;
            *freeNode = *bucket;
            homeBucket->next = freeNode;
            head = (Node*)map->sentinel;
            bucket->key = *key;
            bucket->val = *value;
            bucket->next = head;
        }
    } else {
        head2 = (Node*)map->sentinel;
        bucket->key = *key;
        bucket->val = *value;
        bucket->next = head2;
        --*(int*)&map->free;
    }
    return 1;
}
