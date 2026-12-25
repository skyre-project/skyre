// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (updates an existing key or inserts into a chained bucket with a free-slot search, returns 1; grow-on)
// sub_1401c5c50: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" unsigned long long* HashTable_Rehash_c8850(void* self);  // 1401c8850

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

extern "C" char sub_1401c5c50(clib::BSTScatterTableBody* self /* src: GUESS (medium) hash map object */, unsigned* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned hashBuf;  // src: GUESS (low)
    unsigned oldHash;  // src: GUESS (low)
    unsigned hash;  // src: GUESS (medium) hash of key
    unsigned freeIdx;  // src: GUESS (low)
    unsigned mask;  // src: GUESS (medium) bucket count - 1
    int freeCount;  // src: GUESS (medium) free-slot counter at +8
    Node* buckets;  // src: GUESS (medium) bucket array at +0x20
    Node* bucket;  // src: GUESS (medium) home bucket for key
    Node* cur;  // src: GUESS (medium) chain walker
    Node* freeNode;  // src: GUESS (medium) free slot for displaced node
    Node* cand;  // src: GUESS (low)
    Node* home;  // src: GUESS (low)
    Node* after;  // src: GUESS (low)
    Node* walk;  // src: GUESS (low)
    Node* oldHead;  // src: GUESS (low)
    Node* head;  // src: GUESS (low)

    BSCRC32_CRC_4Bytes(&hashBuf, *key);
    hash = hashBuf;

top:
    buckets = (Node*)self->entries;
    if (!buckets) {
        HashTable_Rehash_c8850(self);
        goto top;
    }
    mask = self->capacity - 1;
    bucket = buckets + (hash & mask);
    if (bucket->next) {
        cur = buckets + (hash & mask);
        do {
            if (cur->key == *key) {
                cur->val = *value;
                return 1;
            }
            cur = cur->next;
        } while (cur != (Node*)self->sentinel);
        freeCount = self->free;
        freeNode = 0;
        if (!freeCount) {
            HashTable_Rehash_c8850(self);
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
        self->free = freeCount - 1;
        if (!freeNode) {
            HashTable_Rehash_c8850(self);
            goto top;
        }
        BSCRC32_CRC_4Bytes(&oldHash, bucket->key);
        home = buckets + (oldHash & (unsigned)(self->capacity - 1));
        if (bucket == home) {
            after = bucket->next;
            freeNode->key = *key;
            freeNode->val = *value;
            freeNode->next = after;
            bucket->next = freeNode;
        } else {
            for (walk = home->next; walk != bucket; walk = walk->next)
                home = walk;
            *freeNode = *bucket;
            home->next = freeNode;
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
