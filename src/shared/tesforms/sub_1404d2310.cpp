// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (insert-or-update on uint32 key with chained buckets and a free-slot cursor; generic map, not form-sp)
// sub_1404d2310: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" unsigned long long* BSScrapHashMap_Resize_d48d0(void* self);  // 1404d48d0

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

extern "C" char sub_1404d2310(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned hashKey;  // src: GUESS (medium)
    unsigned rehash;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    unsigned freeCursor;  // src: GUESS (medium)
    unsigned mask;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    Node* buckets;  // src: GUESS (medium)
    Node* bucket;  // src: GUESS (medium)
    Node* node;  // src: GUESS (medium)
    Node* freeNode;  // src: GUESS (medium)
    Node* candidate;  // src: GUESS (medium)
    Node* home;  // src: GUESS (medium)
    Node* nextNode;  // src: GUESS (medium)
    Node* i;  // src: GUESS (high)
    Node* head;  // src: GUESS (medium)
    Node* tail;  // src: GUESS (medium)

    BSCRC32_CRC_4Bytes(&hashKey, *key);
    hash = hashKey;

top:
    buckets = (Node*)map->entries;
    if (!buckets) {
        BSScrapHashMap_Resize_d48d0(map);
        goto top;
    }
    mask = map->capacity - 1;
    bucket = buckets + (hash & mask);
    if (bucket->next) {
        node = buckets + (hash & mask);
        do {
            if (node->key == *key) {
                node->val = *value;
                return 1;
            }
            node = node->next;
        } while (node != (Node*)map->sentinel);
        freeCount = map->free;
        freeNode = 0;
        if (!freeCount) {
            BSScrapHashMap_Resize_d48d0(map);
            goto top;
        }
        freeCursor = map->good;
        do {
            freeCursor = mask & (freeCursor - 1);
            map->good = freeCursor;
            candidate = buckets + freeCursor;
            if (candidate->next)
                candidate = freeNode;
            freeNode = candidate;
        } while (!candidate);
        map->free = freeCount - 1;
        if (!freeNode) {
            BSScrapHashMap_Resize_d48d0(map);
            goto top;
        }
        BSCRC32_CRC_4Bytes(&rehash, bucket->key);
        home = buckets + (rehash & (unsigned)(map->capacity - 1));
        if (bucket == home) {
            nextNode = bucket->next;
            freeNode->key = *key;
            freeNode->val = *value;
            freeNode->next = nextNode;
            bucket->next = freeNode;
        } else {
            for (i = home->next; i != bucket; i = i->next)
                home = i;
            *freeNode = *bucket;
            home->next = freeNode;
            head = (Node*)map->sentinel;
            bucket->key = *key;
            bucket->val = *value;
            bucket->next = head;
        }
    } else {
        tail = (Node*)map->sentinel;
        bucket->key = *key;
        bucket->val = *value;
        bucket->next = tail;
        --*(int*)&map->free;
    }
    return 1;
}
