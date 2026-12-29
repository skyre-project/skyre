// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (coalesced-hash insert with free-slot list and grow-on-full retry via sub_1404d4650; scatter-table la)
// sub_1404d2180: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" void BSTScatterTable_Grow_d4650(void* self);  // 1404d4650

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};

// writes one entry: key, value and the link to the next entry of its chain
void SetEntry_1404d2180(Node* slot, unsigned* key, u64* val, Node* next) {
    slot->key = *key;
    slot->val = *val;
    slot->next = next;
}

// CRC-32 of a 32-bit key; the constructor computes the hash into hashValue
struct BSCRC32_1404d2180 {
    unsigned hashValue;
    explicit BSCRC32_1404d2180(const unsigned& key) { BSCRC32_CRC_4Bytes(&hashValue, key); }
};

// scans down from the free cursor for an unused slot; null when none is left
Node* GetNewEntry_1404d2180(clib::BSTScatterTableBody* map, Node* table) {
    Node* result = nullptr;
    const unsigned available = map->free;
    if (available != 0) {
        const unsigned mask = map->capacity - 1;
        do {
            map->good = (map->good - 1) & mask;
            Node* candidate = &table[map->good];
            if (candidate->next == nullptr)
                result = candidate;
        } while (result == nullptr);
        map->free = available - 1;
    }
    return result;
}
}

// body: MUDCRAB (unmapped/support/Function_4d2180.cpp)
extern "C" bool sub_1404d2180(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned* keyPtr /* src: GUESS (medium) */, u64* valPtr /* src: GUESS (medium) */, bool*) {
    const BSCRC32_1404d2180 keyHash(*keyPtr);
    const unsigned hash = keyHash.hashValue;  // src: GUESS (medium)

    for (;;) {
        Node* table = (Node*)map->entries;
        if (table != nullptr) {
            Node* bucket = &table[hash & (map->capacity - 1)];
            if (bucket->next == nullptr) {
                SetEntry_1404d2180(bucket, keyPtr, valPtr, (Node*)map->sentinel);
                --*(int*)&map->free;
                return 1;
            }

            // Key already present in the chain: update in place.
            Node* cursor = bucket;
            do {
                if (cursor->key == *keyPtr) {
                    cursor->val = *valPtr;
                    return 1;
                }
                cursor = cursor->next;
            } while (cursor != (Node*)map->sentinel);

            // Bucket is occupied by another chain: take a free slot to relocate into.
            Node* freeSlot = GetNewEntry_1404d2180(map, table);
            if (freeSlot != nullptr) {
                const BSCRC32_1404d2180 bucketHash(bucket->key);
                Node* home = &table[bucketHash.hashValue & (map->capacity - 1)];
                if (bucket == home) {
                    // Occupant belongs here: chain the new node right after the head.
                    SetEntry_1404d2180(freeSlot, keyPtr, valPtr, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    // Occupant belongs elsewhere: move it to the free slot and take its place.
                    Node* prev = home;
                    while (prev->next != bucket)
                        prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry_1404d2180(bucket, keyPtr, valPtr, (Node*)map->sentinel);
                }
                return 1;
            }
        }
        BSTScatterTable_Grow_d4650(map);
    }
}
