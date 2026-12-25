// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-update on uint32 key with chained buckets, free-slot scan, map+0x10 sentinel, grow-and-ret)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_fe3d0(void* self);  // 1401fe3d0

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

extern "C" char sub_1401fcf80(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned* keyPtr /* src: GUESS (medium) */, u64* valPtr /* src: GUESS (medium) */) {
    unsigned hashFull;  // src: GUESS (medium) hash of key
    unsigned homeHashFull;  // src: GUESS (low) hash of colliding entry's key
    unsigned hash;  // src: GUESS (medium) low bits of hash
    unsigned freeIdx;  // src: GUESS (low) free-list cursor
    unsigned mask;  // src: GUESS (medium) bucket count - 1
    int freeCount;  // src: GUESS (medium) remaining free slots
    Node* buckets;  // src: GUESS (medium) bucket array at map+0x20
    Node* head;  // src: GUESS (medium) bucket head for hash
    Node* probe;  // src: GUESS (medium) chain walker from head
    Node* sentinel;  // src: GUESS (low) end-of-chain marker at map+0x10
    Node* freeSlot;  // src: GUESS (medium) free node found by scan
    Node* cand;  // src: GUESS (low) candidate free node
    Node* homeBucket;  // src: GUESS (medium) bucket of colliding entry
    Node* nextOfHead;  // src: GUESS (low) saved next pointer
    Node* walker;  // src: GUESS (low) iterator over chain
    Node* newSentinel;  // src: GUESS (low) end-of-chain marker reload

    BSCRC32_CRC_4Bytes(&hashFull, *keyPtr);
    hash = hashFull;

top:
    buckets = (Node*)map->entries;
    if (!buckets) {
        BSTScatterTable_Resize_fe3d0(map);
        goto top;
    }
    mask = map->capacity - 1;
    head = buckets + (hash & mask);
    if (head->next) {
        probe = buckets + (hash & mask);
        do {
            if (probe->key == *keyPtr) {
                probe->val = *valPtr;
                return 1;
            }
            probe = probe->next;
        } while (probe != (Node*)map->sentinel);
        freeCount = map->free;
        freeSlot = 0;
        if (!freeCount) {
            BSTScatterTable_Resize_fe3d0(map);
            goto top;
        }
        // scan backwards from the free cursor for an unused node
        freeIdx = map->good;
        do {
            freeIdx = mask & (freeIdx - 1);
            map->good = freeIdx;
            cand = buckets + freeIdx;
            if (cand->next)
                cand = freeSlot;
            freeSlot = cand;
        } while (!cand);
        map->free = freeCount - 1;
        if (!freeSlot) {
            BSTScatterTable_Resize_fe3d0(map);
            goto top;
        }
        BSCRC32_CRC_4Bytes(&homeHashFull, head->key);
        homeBucket = buckets + (homeHashFull & (unsigned)(map->capacity - 1));
        if (head == homeBucket) {
            nextOfHead = head->next;
            freeSlot->key = *keyPtr;
            freeSlot->val = *valPtr;
            freeSlot->next = nextOfHead;
            head->next = freeSlot;
        } else {
            for (walker = homeBucket->next; walker != head; walker = walker->next)
                homeBucket = walker;
            *freeSlot = *head;
            homeBucket->next = freeSlot;
            newSentinel = (Node*)map->sentinel;
            head->key = *keyPtr;
            head->val = *valPtr;
            head->next = newSentinel;
        }
    } else {
        sentinel = (Node*)map->sentinel;
        head->key = *keyPtr;
        head->val = *valPtr;
        head->next = sentinel;
        --*(int*)&map->free;
    }
    return 1;
}
