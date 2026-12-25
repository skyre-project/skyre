// name: BSTHashMap_InsertOrUpdate  // src: GUESS (confidence: low) (chained-bucket uint32-key insert-or-update returning 1; grows via sub_140956f80 when full; class own)
// sub_140954ce0: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Grow_56f80(void* self);  // 140956f80

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

extern "C" char sub_140954ce0(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned keyHash;  // src: GUESS (medium) hash of the key
    unsigned keyHashOld;  // src: GUESS (medium) hash of the existing node's key
    unsigned hash;  // src: GUESS (medium) hash of the key, reused for bucket index
    unsigned freeIdx;  // src: GUESS (medium) free-list scan index
    unsigned mask;  // src: GUESS (medium) bucket count minus one
    int count;  // src: GUESS (medium) free-slot counter
    Node* buckets;  // src: GUESS (medium) bucket array base
    Node* slot;  // src: GUESS (medium) target bucket node
    Node* cur;  // src: GUESS (medium) chain walker
    Node* freeNode;  // src: GUESS (medium) node taken from the free list
    Node* candidate;  // src: GUESS (medium) free-list candidate
    Node* homeSlot;  // src: GUESS (medium) home bucket of the displaced node
    Node* nextTmp;  // src: GUESS (medium) saved next pointer
    Node* prev;  // src: GUESS (medium) chain predecessor
    Node* head;  // src: GUESS (medium) current bucket list head
    Node* oldHead;  // src: GUESS (medium) previous list head

    BSCRC32_CRC_4Bytes(&keyHash, *key);
    hash = keyHash;

top:
    buckets = (Node*)self->entries;
    if (!buckets) {
        BSTScatterTable_Grow_56f80(self);
        goto top;
    }
    mask = self->capacity - 1;
    slot = buckets + (hash & mask);
    if (slot->next) {
        // Bucket is occupied: first look for an existing entry with this key.
        cur = buckets + (hash & mask);
        do {
            if (cur->key == *key) {
                cur->val = *value;
                return 1;
            }
            cur = cur->next;
        } while (cur != (Node*)self->sentinel);
        count = self->free;
        freeNode = 0;
        if (!count) {
            BSTScatterTable_Grow_56f80(self);
            goto top;
        }
        // Scan downward from the free cursor for an empty bucket.
        freeIdx = self->good;
        do {
            freeIdx = mask & (freeIdx - 1);
            self->good = freeIdx;
            candidate = buckets + freeIdx;
            if (candidate->next)
                candidate = freeNode;
            freeNode = candidate;
        } while (!candidate);
        self->free = count - 1;
        if (!freeNode) {
            BSTScatterTable_Grow_56f80(self);
            goto top;
        }
        BSCRC32_CRC_4Bytes(&keyHashOld, slot->key);
        homeSlot = buckets + (keyHashOld & (unsigned)(self->capacity - 1));
        if (slot == homeSlot) {
            // Colliding node sits in its home bucket: link the new node after it.
            nextTmp = slot->next;
            freeNode->key = *key;
            freeNode->val = *value;
            freeNode->next = nextTmp;
            slot->next = freeNode;
        } else {
            // Colliding node is displaced: move it to the free node and claim the slot.
            for (prev = homeSlot->next; prev != slot; prev = prev->next)
                homeSlot = prev;
            *freeNode = *slot;
            homeSlot->next = freeNode;
            oldHead = (Node*)self->sentinel;
            slot->key = *key;
            slot->val = *value;
            slot->next = oldHead;
        }
    } else {
        head = (Node*)self->sentinel;
        slot->key = *key;
        slot->val = *value;
        slot->next = head;
        --*(int*)&self->free;
    }
    return 1;
}
