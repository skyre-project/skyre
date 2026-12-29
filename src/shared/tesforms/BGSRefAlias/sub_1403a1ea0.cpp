// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (updates matching key or inserts into chained bucket table, relocates chain nodes, returns 1)
// sub_1403a1ea0: hash-table insert/update (key -> value) with chain relocation; returns 1
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

namespace {
struct Node {
    unsigned long long key;
    unsigned long long val;
    Node* next;
};
}
// sub_140ce25f0 = CRC32Calculator::SizeOf64 (hashes a 64-bit key)
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Grow_a32b0(void* self);  // 1403a32b0
namespace {
// free-slot search: walks the table backwards from the last used slot to the first empty bucket; null when no slot is free
Node* GetNewEntry_1403a1ea0(clib::BSTScatterTableBody* table, Node* buckets) {
    Node* result = nullptr;
    const int available = table->free;
    if (available != 0) {
        const unsigned mask = table->capacity - 1;
        do {
            table->good = (table->good - 1) & mask;
            Node* candidate = buckets + table->good;
            if (candidate->next == nullptr)
                result = candidate;
        } while (result == nullptr);
        table->free = available - 1;
    }
    return result;
}

// writes one bucket: key, value and the link to the next node; key and value are read where they are stored
void SetEntry_1403a1ea0(Node* slot, const unsigned long long& key, const unsigned long long& value, Node* next) {
    slot->key = key;
    slot->val = value;
    slot->next = next;
}

// CRC32 of a 64-bit key, computed by the constructor; the hash stays in the object until it is read
struct CRC32Hash_1403a1ea0 {
    unsigned hashValue;
    explicit CRC32Hash_1403a1ea0(const unsigned long long& key) {
        BSCRC32_CRC_8Bytes(&hashValue, key);
    }
};
}

// body: MUDCRAB (gamebryo/nimain/Owner3a1ea0.cpp)
extern "C" char sub_1403a1ea0(clib::BSTScatterTableBody* table /* src: GUESS (low) */, u64* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */, bool*) {
    const CRC32Hash_1403a1ea0 keyHash(*key);
    const unsigned hash = keyHash.hashValue;  // src: GUESS (medium)
    for (;;) {
        Node* buckets = (Node*)table->entries;
        if (buckets) {
            Node* bucket = buckets + (hash & (table->capacity - 1));
            if (bucket->next == nullptr) {
                SetEntry_1403a1ea0(bucket, *key, *value, (Node*)table->sentinel);
                --*(int*)&table->free;
                return 1;
            }
            Node* cursor = bucket;
            do {
                if (cursor->key == *key) {
                    cursor->val = *value;
                    return 1;
                }
                cursor = cursor->next;
            } while (cursor != (Node*)table->sentinel);
            Node* freeSlot = GetNewEntry_1403a1ea0(table, buckets);
            if (freeSlot) {
                const CRC32Hash_1403a1ea0 bucketHash(bucket->key);
                const unsigned existingHash = bucketHash.hashValue;
                Node* home = buckets + (existingHash & (table->capacity - 1));
                if (bucket == home) {
                    SetEntry_1403a1ea0(freeSlot, *key, *value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Node* prev = home;
                    while (prev->next != bucket)
                        prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry_1403a1ea0(bucket, *key, *value, (Node*)table->sentinel);
                }
                return 1;
            }
        }
        BSTScatterTable_Grow_a32b0(table);
    }
}
