// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-update on uint32 key with chained buckets, free-slot scan, map+0x10 sentinel, grow-and-ret)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_fe3d0(void* self);  // 1401fe3d0

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};

// CRC32 of a key, computed by the constructor; the object keeps the hash as its only field
struct KeyHash_1401fcf80 {
    unsigned hashValue;
    explicit KeyHash_1401fcf80(const unsigned& key) { BSCRC32_CRC_4Bytes(&hashValue, key); }
};

// writes a key, value and chain link into a node
void SetEntry_1401fcf80(Node* slot, const unsigned& key, const u64& value, Node* next) {
    slot->key = key;
    slot->val = value;
    slot->next = next;
}

// takes the next free node from the scan cursor; returns null when no node is free
Node* GetNewEntry_1401fcf80(clib::BSTScatterTableBody* map, Node* table) {
    Node* result = nullptr;
    int available = map->free;
    if (available != 0) {
        unsigned mask = map->capacity - 1;
        do {
            map->good = (map->good - 1) & mask;
            Node* candidate = &table[map->good];
            if (candidate->next == nullptr) {
                result = candidate;
            }
        } while (result == nullptr);
        map->free = available - 1;
    }
    return result;
}
}

// body: MUDCRAB (unmapped/support/Function_1fcf80.cpp)
extern "C" char sub_1401fcf80(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned* keyPtr /* src: GUESS (medium) */, u64* valPtr /* src: GUESS (medium) */, bool*) {
    KeyHash_1401fcf80 keyHash(*keyPtr);  // src: GUESS (medium) low bits of hash
    unsigned hash = keyHash.hashValue;
    for (;;) {
        Node* table = (Node*)map->entries;  // src: GUESS (medium) bucket array at map+0x20
        if (table != nullptr) {
            Node* bucket = table + (hash & (map->capacity - 1));
            if (bucket->next == nullptr) {
                SetEntry_1401fcf80(bucket, *keyPtr, *valPtr, (Node*)map->sentinel);
                --*(int*)&map->free;
                return 1;
            }

            Node* cursor = bucket;
            do {
                if (cursor->key == *keyPtr) {
                    cursor->val = *valPtr;
                    return 1;
                }
                cursor = cursor->next;
            } while (cursor != (Node*)map->sentinel);

            Node* freeSlot = GetNewEntry_1401fcf80(map, table);  // src: GUESS (medium) free node found by scan
            if (freeSlot != nullptr) {
                KeyHash_1401fcf80 bucketHash(bucket->key);
                unsigned existingHash = bucketHash.hashValue;
                Node* home = table + (existingHash & (map->capacity - 1));
                if (bucket == home) {
                    SetEntry_1401fcf80(freeSlot, *keyPtr, *valPtr, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Node* prev = home;
                    while (prev->next != bucket) {
                        prev = prev->next;
                    }
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry_1401fcf80(bucket, *keyPtr, *valPtr, (Node*)map->sentinel);
                }
                return 1;
            }
        }
        BSTScatterTable_Resize_fe3d0(map);
    }
}
