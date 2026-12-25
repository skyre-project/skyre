// name: BSScatterTable::InsertOrUpdate  // src: GUESS (confidence: medium) (hashes uint32 key, updates existing node or takes free slot, chained buckets, returns 1)
// sub_14050cbc0: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Grow_0f4f0(char* self);  // 14050f4f0

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

extern "C" char sub_14050cbc0(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned keyHashOut;  // src: GUESS (low)
    unsigned homeHashOut;  // src: GUESS (low)
    unsigned hash;  // src: GUESS (medium)
    unsigned freeIndex;  // src: GUESS (medium)
    unsigned mask;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    Node* buckets;  // src: GUESS (medium)
    Node* bucket;  // src: GUESS (medium)
    Node* cur;  // src: GUESS (medium)
    Node* freeNode;  // src: GUESS (medium)
    Node* probe;  // src: GUESS (low)
    Node* home;  // src: GUESS (low)
    Node* nextNode;  // src: GUESS (low)
    Node* prev;  // src: GUESS (low)
    Node* head;  // src: GUESS (low)
    Node* head2;  // src: GUESS (low)

    BSCRC32_CRC_4Bytes(&keyHashOut, *key);
    hash = keyHashOut;

top:
    // Table is lazily allocated; grow and retry when the bucket array is missing.
    buckets = (Node*)self->entries;
    if (!buckets) {
        BSTScatterTable_Grow_0f4f0((char*)self);
        goto top;
    }
    mask = self->capacity - 1;
    bucket = buckets + (hash & mask);
    if (bucket->next) {
        // Home bucket occupied: search the chain for an existing key.
        cur = buckets + (hash & mask);
        do {
            if (cur->key == *key) {
                cur->val = *value;
                return 1;
            }
            cur = cur->next;
        } while (cur != (Node*)self->sentinel);
        // Key not found: find a free slot scanning downward from the free cursor.
        freeCount = self->free;
        freeNode = 0;
        if (!freeCount) {
            BSTScatterTable_Grow_0f4f0((char*)self);
            goto top;
        }
        freeIndex = self->good;
        do {
            freeIndex = mask & (freeIndex - 1);
            self->good = freeIndex;
            probe = buckets + freeIndex;
            if (probe->next)
                probe = freeNode;
            freeNode = probe;
        } while (!probe);
        self->free = freeCount - 1;
        if (!freeNode) {
            BSTScatterTable_Grow_0f4f0((char*)self);
            goto top;
        }
        // Relocate the colliding node if it belongs to a different home bucket.
        BSCRC32_CRC_4Bytes(&homeHashOut, bucket->key);
        home = buckets + (homeHashOut & (unsigned)(self->capacity - 1));
        if (bucket == home) {
            nextNode = bucket->next;
            freeNode->key = *key;
            freeNode->val = *value;
            freeNode->next = nextNode;
            bucket->next = freeNode;
        } else {
            for (prev = home->next; prev != bucket; prev = prev->next)
                home = prev;
            *freeNode = *bucket;
            home->next = freeNode;
            head = (Node*)self->sentinel;
            bucket->key = *key;
            bucket->val = *value;
            bucket->next = head;
        }
    } else {
        // Home bucket empty: write directly and consume one free slot.
        head2 = (Node*)self->sentinel;
        bucket->key = *key;
        bucket->val = *value;
        bucket->next = head2;
        --*(int*)&self->free;
    }
    return 1;
}
