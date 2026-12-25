// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (coalesced-hash insert with free-slot list and grow-on-full retry via sub_1404d4650; scatter-table la)
// sub_1404d2180: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Grow_d4650(void* self);  // 1404d4650

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

extern "C" char sub_1404d2180(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned* keyPtr /* src: GUESS (medium) */, u64* valPtr /* src: GUESS (medium) */) {
    unsigned homeHash;  // src: GUESS (medium)
    unsigned freeHash;  // src: GUESS (low)
    unsigned hash;  // src: GUESS (medium)
    unsigned freeIdx;  // src: GUESS (medium)
    unsigned mask;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    Node* buckets;  // src: GUESS (medium)
    Node* head;  // src: GUESS (medium)
    Node* cur;  // src: GUESS (medium)
    Node* freeSlot;  // src: GUESS (medium)
    Node* cand;  // src: GUESS (low)
    Node* homeBucket;  // src: GUESS (medium)
    Node* homePrev;  // src: GUESS (low)
    Node* afterHead;  // src: GUESS (low)
    Node* walker;  // src: GUESS (medium)
    Node* sentinel;  // src: GUESS (medium)
    Node* emptyMarker;  // src: GUESS (medium)

    // map layout (offsets): +0x04 bucket count, +0x08 free count, +0x0C free cursor, +0x10 end sentinel, +0x20 bucket array
    BSCRC32_CRC_4Bytes(&homeHash, *keyPtr);
    hash = homeHash;

top:
    buckets = (Node*)map->entries;
    if (!buckets) {
        BSTScatterTable_Grow_d4650(map);
        goto top;
    }
    mask = map->capacity - 1;
    head = buckets + (hash & mask);
    if (head->next) {
        // Key already present in the chain: update in place.
        cur = buckets + (hash & mask);
        do {
            if (cur->key == *keyPtr) {
                cur->val = *valPtr;
                return 1;
            }
            cur = cur->next;
        } while (cur != (Node*)map->sentinel);
        // Bucket is occupied by another chain: find a free slot to relocate into.
        freeCount = map->free;
        freeSlot = 0;
        if (!freeCount) {
            BSTScatterTable_Grow_d4650(map);
            goto top;
        }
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
            BSTScatterTable_Grow_d4650(map);
            goto top;
        }
        BSCRC32_CRC_4Bytes(&freeHash, head->key);
        homeBucket = buckets + (freeHash & (unsigned)(map->capacity - 1));
        if (head == homeBucket) {
            // Occupant belongs here: chain the new node right after the head.
            afterHead = head->next;
            freeSlot->key = *keyPtr;
            freeSlot->val = *valPtr;
            freeSlot->next = afterHead;
            head->next = freeSlot;
        } else {
            // Occupant belongs elsewhere: move it to the free slot and take its place.
            for (walker = homeBucket->next; walker != head; walker = walker->next)
                homeBucket = walker;
            *freeSlot = *head;
            homeBucket->next = freeSlot;
            sentinel = (Node*)map->sentinel;
            head->key = *keyPtr;
            head->val = *valPtr;
            head->next = sentinel;
        }
    } else {
        // Empty bucket: write the entry directly.
        emptyMarker = (Node*)map->sentinel;
        head->key = *keyPtr;
        head->val = *valPtr;
        head->next = emptyMarker;
        --*(int*)&map->free;
    }
    return 1;
}
