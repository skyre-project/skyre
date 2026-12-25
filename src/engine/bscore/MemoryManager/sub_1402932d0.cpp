// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (Chained-bucket uint32-key table insert/update; calls BSTScatterTable::Grow sub_1402947e0 on full tab)
// sub_1402932d0: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Grow_947e0(void* self);  // 1402947e0

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

// self offsets (guessed): +0x4 bucket count, +0x8 free count, +0xC free cursor, +0x10 end sentinel, +0x20 bucket array
extern "C" char sub_1402932d0(clib::BSTScatterTableBody* self /* src: GUESS (high) */, unsigned* keyPtr /* src: GUESS (high) */, u64* valPtr /* src: GUESS (high) */) {
    unsigned hash;  // src: GUESS (medium)
    unsigned hash2;  // src: GUESS (low)
    unsigned hashValue;  // src: GUESS (medium)
    unsigned freeIndex;  // src: GUESS (medium)
    unsigned mask;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    Node* buckets;  // src: GUESS (medium)
    Node* slot;  // src: GUESS (medium)
    Node* probe;  // src: GUESS (medium)
    Node* freeNode;  // src: GUESS (medium)
    Node* candidate;  // src: GUESS (medium)
    Node* prev;  // src: GUESS (medium)
    Node* nextOfSlot;  // src: GUESS (low)
    Node* cur;  // src: GUESS (low)
    Node* oldHead;  // src: GUESS (low)
    Node* head;  // src: GUESS (medium)

    BSCRC32_CRC_4Bytes(&hash, *keyPtr);
    hashValue = hash;

top:
    buckets = (Node*)self->entries;
    if (!buckets) {
        BSTScatterTable_Grow_947e0(self);
        goto top;
    }
    mask = self->capacity - 1;
    slot = buckets + (hashValue & mask);
    if (slot->next) {
        probe = buckets + (hashValue & mask);
        do {
            if (probe->key == *keyPtr) {
                probe->val = *valPtr;
                return 1;
            }
            probe = probe->next;
        } while (probe != (Node*)self->sentinel);
        freeCount = self->free;
        freeNode = 0;
        if (!freeCount) {
            BSTScatterTable_Grow_947e0(self);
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
            BSTScatterTable_Grow_947e0(self);
            goto top;
        }
        BSCRC32_CRC_4Bytes(&hash2, slot->key);
        prev = buckets + (hash2 & (unsigned)(self->capacity - 1));
        if (slot == prev) {
            nextOfSlot = slot->next;
            freeNode->key = *keyPtr;
            freeNode->val = *valPtr;
            freeNode->next = nextOfSlot;
            slot->next = freeNode;
        } else {
            for (cur = prev->next; cur != slot; cur = cur->next)
                prev = cur;
            *freeNode = *slot;
            prev->next = freeNode;
            oldHead = (Node*)self->sentinel;
            slot->key = *keyPtr;
            slot->val = *valPtr;
            slot->next = oldHead;
        }
    } else {
        head = (Node*)self->sentinel;
        slot->key = *keyPtr;
        slot->val = *valPtr;
        slot->next = head;
        --*(int*)&self->free;
    }
    return 1;
}
