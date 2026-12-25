// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (chained scatter table with free-slot cursor, insert-or-assign on u32 key, returns bool)
// sub_1415641a0: hash-map insert-or-assign (u32 key -> 64-bit value), chained scatter table
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" void BSTHashMap_Resize_64400(void* map);  // 141564400

namespace {
struct Entry {
    unsigned key;
    unsigned pad;
    long long val;
    Entry* next;
};
struct Map {
    unsigned pad0;
    unsigned cap;
    unsigned freeCount;
    unsigned freeIdx;
    Entry* sentinel;
    Entry* pad18;
    Entry* entries;
};
}

extern "C" char sub_1415641a0(Map* map /* src: GUESS (medium) */, unsigned* keyIn /* src: GUESS (medium) */, s64* valIn /* src: GUESS (medium) */) {
    unsigned keyHash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&keyHash, *keyIn);
    unsigned slotHash = keyHash;  // src: GUESS (medium)
    Entry* slots;  // src: GUESS (medium)
    for (;;) {
        slots = map->entries;
        if (slots) break;
    L13:
        BSTHashMap_Resize_64400(map);
    }
    unsigned bucketMask = map->cap - 1;  // src: GUESS (medium)
    Entry* bucket = &slots[slotHash & bucketMask];  // src: GUESS (medium)
    if (bucket->next) {
        // collision: search the chain for an existing key first
        Entry* node = &slots[slotHash & (map->cap - 1)];  // src: GUESS (medium)
        do {
            if (node->key == *keyIn) {
                node->val = *valIn;
                return 1;
            }
            node = node->next;
        } while (node != map->sentinel);
        unsigned freeCount = map->freeCount;  // src: GUESS (medium)
        Entry* freeSlot = 0;  // src: GUESS (medium)
        if (!freeCount) goto L13;
        unsigned freeIdx = map->freeIdx;  // src: GUESS (medium)
        do {
            // walk the free-slot cursor downward until an unused slot is found
            freeIdx = bucketMask & (freeIdx - 1);
            map->freeIdx = freeIdx;
            Entry* cand = &slots[freeIdx];  // src: GUESS (medium)
            if (cand->next) cand = freeSlot;
            freeSlot = cand;
        } while (!freeSlot);
        map->freeCount = freeCount - 1;
        unsigned homeHash;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&homeHash, bucket->key);
        Entry* homeSlot = &slots[homeHash & (map->cap - 1)];  // src: GUESS (medium)
        if (bucket == homeSlot) {
            // occupant is in its home bucket: chain the new entry behind it
            Entry* nextNode = bucket->next;  // src: GUESS (medium)
            freeSlot->key = *keyIn;
            freeSlot->val = *valIn;
            freeSlot->next = nextNode;
            bucket->next = freeSlot;
        } else {
            // occupant is foreign: move it to the free slot and take over the bucket
            Entry* prev = homeSlot;  // src: GUESS (medium)
            Entry* cur = homeSlot->next;  // src: GUESS (medium)
            while (cur != bucket) {
                prev = cur;
                cur = cur->next;
            }
            _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((__m128i*)bucket));
            freeSlot->next = bucket->next;
            prev->next = freeSlot;
            Entry* sentinel = map->sentinel;  // src: GUESS (medium)
            bucket->key = *keyIn;
            bucket->val = *valIn;
            bucket->next = sentinel;
        }
    } else {
        // empty bucket: claim it directly
        Entry* sentinel = map->sentinel;  // src: GUESS (medium)
        bucket->key = *keyIn;
        bucket->val = *valIn;
        bucket->next = sentinel;
        --map->freeCount;
    }
    return 1;
}
