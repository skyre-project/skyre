// name: ScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-update on chained buckets with free-slot scan; calls ScatterTable::Grow when full)
// sub_1401f5080: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void ScatterTable_Grow_f58f0(char* self);  // 1401f58f0

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

extern "C" char sub_1401f5080(clib::BSTScatterTableBody* self /* src: GUESS (high) */, unsigned* key /* src: GUESS (high) */, u64* value /* src: GUESS (high) */) {
    unsigned hash;  // src: GUESS (medium) hash of the key
    unsigned rehash;  // src: GUESS (medium) hash of the displaced key
    unsigned hashValue;  // src: GUESS (medium) copy of the key hash
    unsigned scanIdx;  // src: GUESS (medium) free-slot scan index
    unsigned mask;  // src: GUESS (medium) bucket count minus one
    int freeCount;  // src: GUESS (medium) free-slot counter
    Node* buckets;  // src: GUESS (medium) bucket array base
    Node* head;  // src: GUESS (medium) home bucket of the probe
    Node* cur;  // src: GUESS (medium) chain walker
    Node* freeNode;  // src: GUESS (medium) newly claimed node
    Node* cand;  // src: GUESS (low) free-slot candidate
    Node* homeBkt;  // src: GUESS (medium) home bucket of the displaced node
    Node* nextOfHead;  // src: GUESS (low) saved next pointer
    Node* it;  // src: GUESS (low) chain iterator
    Node* oldHead;  // src: GUESS (low) sentinel read from self+0x10
    Node* freeHead;  // src: GUESS (low) sentinel read from self+0x10

    BSCRC32_CRC_4Bytes(&hash, *key);
    hashValue = hash;

top:
    buckets = (Node*)self->entries;
    if (!buckets) {
        ScatterTable_Grow_f58f0((char*)self);
        goto top;
    }
    mask = self->capacity - 1;
    head = buckets + (hashValue & mask);
    if (head->next) {
        cur = buckets + (hashValue & mask);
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
            ScatterTable_Grow_f58f0((char*)self);
            goto top;
        }
        scanIdx = self->good;
        do {
            scanIdx = mask & (scanIdx - 1);
            self->good = scanIdx;
            cand = buckets + scanIdx;
            if (cand->next)
                cand = freeNode;
            freeNode = cand;
        } while (!cand);
        self->free = freeCount - 1;
        if (!freeNode) {
            ScatterTable_Grow_f58f0((char*)self);
            goto top;
        }
        BSCRC32_CRC_4Bytes(&rehash, head->key);
        homeBkt = buckets + (rehash & (unsigned)(self->capacity - 1));
        if (head == homeBkt) {
            nextOfHead = head->next;
            freeNode->key = *key;
            freeNode->val = *value;
            freeNode->next = nextOfHead;
            head->next = freeNode;
        } else {
            for (it = homeBkt->next; it != head; it = it->next)
                homeBkt = it;
            *freeNode = *head;
            homeBkt->next = freeNode;
            oldHead = (Node*)self->sentinel;
            head->key = *key;
            head->val = *value;
            head->next = oldHead;
        }
    } else {
        freeHead = (Node*)self->sentinel;
        head->key = *key;
        head->val = *value;
        head->next = freeHead;
        --*(int*)&self->free;
    }
    return 1;
}
