// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (insert-or-update on uint32 key with chained buckets and a free-slot cursor; generic map, not form-sp)
// sub_1404d2310: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" unsigned long long* BSScrapHashMap_Resize_d48d0(void* self);  // 1404d48d0

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

namespace {
// Function_4d2310::SetEntry
void SetEntry_1404d2310(Node* slot, const unsigned& key, const u64& value, Node* next) {
    slot->key = key;
    slot->val = value;
    slot->next = next;
}

// Function_4d2310::GetNewEntry: moves the free cursor down until it finds an entry without a successor
Node* GetNewEntry_1404d2310(clib::BSTScatterTableBody* map, Node* table) {
    Node* result = 0;
    int available = map->free;
    if (available != 0) {
        unsigned mask = map->capacity - 1;
        do {
            map->good = (map->good - 1) & mask;
            Node* candidate = table + map->good;
            if (!candidate->next)
                result = candidate;
        } while (!result);
        map->free = available - 1;
    }
    return result;
}
}

// body: MUDCRAB (unmapped/support/Function_4d2310.cpp)
extern "C" char sub_1404d2310(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, const unsigned& key /* src: GUESS (medium) */, const u64& value /* src: GUESS (medium) */, bool* /* src: GUESS (low) */) {
    unsigned keyHash;
    BSCRC32_CRC_4Bytes(&keyHash, key);
    const unsigned hash = keyHash;
    for (;;) {
        Node* table = (Node*)map->entries;
        if (table) {
            Node* bucket = table + (hash & (map->capacity - 1));
            if (!bucket->next) {
                SetEntry_1404d2310(bucket, key, value, (Node*)map->sentinel);
                --*(int*)&map->free;
                return 1;
            }

            Node* node = bucket;
            do {
                if (node->key == key) {
                    node->val = value;
                    return 1;
                }
                node = node->next;
            } while (node != (Node*)map->sentinel);

            Node* freeSlot = GetNewEntry_1404d2310(map, table);
            if (freeSlot) {
                unsigned bucketHash;
                BSCRC32_CRC_4Bytes(&bucketHash, bucket->key);
                const unsigned existingHash = bucketHash;
                Node* home = table + (existingHash & (map->capacity - 1));
                if (bucket == home) {
                    SetEntry_1404d2310(freeSlot, key, value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Node* prev = home;
                    while (prev->next != bucket)
                        prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry_1404d2310(bucket, key, value, (Node*)map->sentinel);
                }
                return 1;
            }
        }
        BSScrapHashMap_Resize_d48d0(map);
    }
}
