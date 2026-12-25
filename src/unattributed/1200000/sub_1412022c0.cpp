// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained buckets, free-slot scan from end, displaced-node relocation, update-on-existing-key, returns)
// sub_1412022c0: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_02850(char* self);  // 141202850

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

extern "C" char sub_1412022c0(clib::BSTScatterTableBody* self /* src: GUESS (high) */, unsigned* keyPtr /* src: GUESS (high) */, u64* valPtr /* src: GUESS (high) */) {
    unsigned hashTail;  // src: GUESS (low) hash output, second slot
    unsigned hashHome;  // src: GUESS (low) hash output for existing key's home bucket
    unsigned hash;  // src: GUESS (medium) hash of key
    unsigned freeIdx;  // src: GUESS (medium) free-slot scan index
    unsigned mask;  // src: GUESS (medium) bucket count - 1
    int freeCount;  // src: GUESS (medium) free-slot counter at self+8
    Node* buckets;  // src: GUESS (medium) bucket array at self+0x20
    Node* bucket;  // src: GUESS (medium) head bucket for key
    Node* probe;  // src: GUESS (medium) chain walk cursor
    Node* sentinel;  // src: GUESS (low) end-of-chain marker at self+0x10
    Node* freeSlot;  // src: GUESS (medium) free node found by scan
    Node* cand;  // src: GUESS (low) scan candidate
    Node* homeBucket;  // src: GUESS (medium) home bucket of displaced node
    Node* nextNode;  // src: GUESS (low) saved next pointer
    Node* it;  // src: GUESS (low) chain walk in relocation
    Node* tail;  // src: GUESS (low) saved sentinel for relocation
    Node* newTail;  // src: GUESS (low) saved sentinel for empty bucket

    BSCRC32_CRC_4Bytes(&hashTail, *keyPtr);
    hash = hashTail;

top:
    buckets = (Node*)self->entries;
    if (!buckets) {
        BSTScatterTable_Resize_02850((char*)self);
        goto top;
    }
    mask = self->capacity - 1;
    bucket = buckets + (hash & mask);
    if (bucket->next) {
        probe = buckets + (hash & mask);
        do {
            if (probe->key == *keyPtr) {
                probe->val = *valPtr;
                return 1;
            }
            probe = probe->next;
        } while (probe != (Node*)self->sentinel);
        freeCount = self->free;
        freeSlot = 0;
        if (!freeCount) {
            BSTScatterTable_Resize_02850((char*)self);
            goto top;
        }
        freeIdx = self->good;
        do {
            freeIdx = mask & (freeIdx - 1);
            self->good = freeIdx;
            cand = buckets + freeIdx;
            if (cand->next)
                cand = freeSlot;
            freeSlot = cand;
        } while (!cand);
        self->free = freeCount - 1;
        if (!freeSlot) {
            BSTScatterTable_Resize_02850((char*)self);
            goto top;
        }
        BSCRC32_CRC_4Bytes(&hashHome, bucket->key);
        homeBucket = buckets + (hashHome & (unsigned)(self->capacity - 1));
        if (bucket == homeBucket) {
            nextNode = bucket->next;
            freeSlot->key = *keyPtr;
            freeSlot->val = *valPtr;
            freeSlot->next = nextNode;
            bucket->next = freeSlot;
        } else {
            for (it = homeBucket->next; it != bucket; it = it->next)
                homeBucket = it;
            *freeSlot = *bucket;
            homeBucket->next = freeSlot;
            tail = (Node*)self->sentinel;
            bucket->key = *keyPtr;
            bucket->val = *valPtr;
            bucket->next = tail;
        }
    } else {
        newTail = (Node*)self->sentinel;
        bucket->key = *keyPtr;
        bucket->val = *valPtr;
        bucket->next = newTail;
        --*(int*)&self->free;
    }
    return 1;
}
