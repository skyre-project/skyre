// name: BSTHashMap<u32,u64>::Insert  // src: GUESS (confidence: medium) (insert-or-update on chained buckets with free list; grow callee is BSTHashMap<u32,u64>::grow)
// sub_1403228d0: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSTHashMap_u32_u64_grow_22cb0(void* self);  // 140322cb0

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* hash, unsigned key);  // 140ce2570

namespace {
// BSCRC32_CRC_4Bytes (140ce2570) seen as the constructor of the hash value object.
struct KeyHash {
    __declspec(noinline) KeyHash(unsigned key) { BSCRC32_CRC_4Bytes(&value, key); }  // out of line: the frame needs it
    unsigned value;
};

inline void SetEntry(Node* slot, const unsigned& key, const u64& val, Node* next) {
    slot->key = key;
    slot->val = val;
    slot->next = next;
}

inline Node* GetNewEntry(clib::BSTScatterTableBody* map, Node* table) {
    Node* result = nullptr;
    const unsigned available = map->free;
    if (available != 0) {
        const unsigned mask = map->capacity - 1;
        do {
            map->good = (map->good - 1) & mask;
            Node* candidate = &table[map->good];
            if (!candidate->next)
                result = candidate;
        } while (!result);
        map->free = available - 1;
    }
    return result;
}
}

// body: MUDCRAB (unmapped/support/Function_3228d0.cpp)
extern "C" char sub_1403228d0(clib::BSTScatterTableBody* map /* src: GUESS (medium) hash map object */, unsigned* key /* src: GUESS (high) read as uint32 key */, u64* value /* src: GUESS (high) read as uint64 value */, bool* replaced) {
    const KeyHash keyHash(*key);
    const unsigned hash = keyHash.value;
    for (;;) {
        Node* table = (Node*)map->entries;
        if (table) {
            Node* bucket = &table[hash & (map->capacity - 1)];
            if (!bucket->next) {
                SetEntry(bucket, *key, *value, (Node*)map->sentinel);
                --*(int*)&map->free;
                return 1;
            }

            Node* cursor = bucket;
            do {
                if (cursor->key == *key) {
                    cursor->val = *value;
                    return 1;
                }
                cursor = cursor->next;
            } while (cursor != (Node*)map->sentinel);

            Node* freeSlot = GetNewEntry(map, table);
            if (freeSlot) {
                const KeyHash bucketHash(bucket->key);
                const unsigned existingHash = bucketHash.value;
                Node* home = &table[existingHash & (map->capacity - 1)];
                if (bucket == home) {
                    SetEntry(freeSlot, *key, *value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Node* prev = home;
                    while (prev->next != bucket)
                        prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry(bucket, *key, *value, (Node*)map->sentinel);
                }
                return 1;
            }
        }
        BSTHashMap_u32_u64_grow_22cb0(map);
    }
}
