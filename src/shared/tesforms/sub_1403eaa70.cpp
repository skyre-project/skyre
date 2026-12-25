// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained-bucket uint32-to-uint64 insert-or-update with free-slot scan and resize retry; scatter-table)
// sub_1403eaa70: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_ebeb0(char* self);  // 1403ebeb0

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

extern "C" char sub_1403eaa70(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, unsigned* keyPtr /* src: GUESS (medium) */, u64* valPtr /* src: GUESS (medium) */) {
    unsigned keyHash;  // src: GUESS (low)
    unsigned existingKeyHash;  // src: GUESS (low)
    unsigned hash;  // src: GUESS (medium)
    unsigned freeIndex;  // src: GUESS (medium)
    unsigned mask;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    Node* buckets;  // src: GUESS (medium)
    Node* head;  // src: GUESS (medium)
    Node* cursor;  // src: GUESS (medium)
    Node* freeNode;  // src: GUESS (medium)
    Node* candidate;  // src: GUESS (low)
    Node* homeBucket;  // src: GUESS (medium)
    Node* savedNext;  // src: GUESS (low)
    Node* iter;  // src: GUESS (low)
    Node* oldTail;  // src: GUESS (low)
    Node* tail;  // src: GUESS (low)

    BSCRC32_CRC_4Bytes(&keyHash, *keyPtr);
    hash = keyHash;

top:
    buckets = (Node*)self->entries;
    if (!buckets) {
        BSTScatterTable_Resize_ebeb0((char*)self);
        goto top;
    }
    mask = self->capacity - 1;
    head = buckets + (hash & mask);
    if (head->next) {
        cursor = buckets + (hash & mask);
        do {
            if (cursor->key == *keyPtr) {
                cursor->val = *valPtr;
                return 1;
            }
            cursor = cursor->next;
        } while (cursor != (Node*)self->sentinel);
        freeCount = self->free;
        freeNode = 0;
        if (!freeCount) {
            BSTScatterTable_Resize_ebeb0((char*)self);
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
        self->free = freeCount - 1;
        if (!freeNode) {
            BSTScatterTable_Resize_ebeb0((char*)self);
            goto top;
        }
        BSCRC32_CRC_4Bytes(&existingKeyHash, head->key);
        homeBucket = buckets + (existingKeyHash & (unsigned)(self->capacity - 1));
        if (head == homeBucket) {
            savedNext = head->next;
            freeNode->key = *keyPtr;
            freeNode->val = *valPtr;
            freeNode->next = savedNext;
            head->next = freeNode;
        } else {
            for (iter = homeBucket->next; iter != head; iter = iter->next)
                homeBucket = iter;
            *freeNode = *head;
            homeBucket->next = freeNode;
            oldTail = (Node*)self->sentinel;
            head->key = *keyPtr;
            head->val = *valPtr;
            head->next = oldTail;
        }
    } else {
        tail = (Node*)self->sentinel;
        head->key = *keyPtr;
        head->val = *valPtr;
        head->next = tail;
        --*(int*)&self->free;
    }
    return 1;
}
