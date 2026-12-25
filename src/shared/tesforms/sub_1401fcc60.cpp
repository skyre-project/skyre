// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (insert-or-update on chained buckets with free-slot scan, returns 1; name is a guess)
// sub_1401fcc60: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_fded0(void* self);  // 1401fded0

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

extern "C" char sub_1401fcc60(clib::BSTScatterTableBody* self /* src: GUESS (high) hash map object */, unsigned* keyPtr /* src: GUESS (high) key read via *keyPtr */, u64* valuePtr /* src: GUESS (high) value read via *valuePtr */) {
    unsigned hashOut;  // src: GUESS (medium) out-param of hash call
    unsigned hashOld;  // src: GUESS (low) hash of existing key
    unsigned hash;  // src: GUESS (medium) hash of new key
    unsigned freeIdx;  // src: GUESS (low) free-list scan index
    unsigned mask;  // src: GUESS (medium) bucket count - 1
    int freeCount;  // src: GUESS (medium) free slot counter
    Node* buckets;  // src: GUESS (medium) bucket array base
    Node* home;  // src: GUESS (medium) bucket for hash
    Node* walk;  // src: GUESS (medium) chain walk cursor
    Node* freeSlot;  // src: GUESS (medium) free node found
    Node* cand;  // src: GUESS (low) free-scan candidate
    Node* prevHome;  // src: GUESS (low) node preceding home in its chain
    Node* nextOld;  // src: GUESS (low) saved next pointer
    Node* it;  // src: GUESS (low) chain iterator
    Node* tail;  // src: GUESS (low) end sentinel saved
    Node* tail2;  // src: GUESS (low) end sentinel saved

    BSCRC32_CRC_4Bytes(&hashOut, *keyPtr);
    hash = hashOut;

top:
    buckets = (Node*)self->entries;
    if (!buckets) {
        BSTScatterTable_Resize_fded0(self);
        goto top;
    }
    mask = self->capacity - 1;
    home = buckets + (hash & mask);
    if (home->next) {
        walk = buckets + (hash & mask);
        do {
            if (walk->key == *keyPtr) {
                walk->val = *valuePtr;
                return 1;
            }
            walk = walk->next;
        } while (walk != (Node*)self->sentinel);
        freeCount = self->free;
        freeSlot = 0;
        if (!freeCount) {
            BSTScatterTable_Resize_fded0(self);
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
            BSTScatterTable_Resize_fded0(self);
            goto top;
        }
        BSCRC32_CRC_4Bytes(&hashOld, home->key);
        prevHome = buckets + (hashOld & (unsigned)(self->capacity - 1));
        if (home == prevHome) {
            nextOld = home->next;
            freeSlot->key = *keyPtr;
            freeSlot->val = *valuePtr;
            freeSlot->next = nextOld;
            home->next = freeSlot;
        } else {
            for (it = prevHome->next; it != home; it = it->next)
                prevHome = it;
            *freeSlot = *home;
            prevHome->next = freeSlot;
            tail = (Node*)self->sentinel;
            home->key = *keyPtr;
            home->val = *valuePtr;
            home->next = tail;
        }
    } else {
        tail2 = (Node*)self->sentinel;
        home->key = *keyPtr;
        home->val = *valuePtr;
        home->next = tail2;
        --*(int*)&self->free;
    }
    return 1;
}
