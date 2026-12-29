// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (chained-bucket uint32-to-uint64 insert-or-update with free-slot search, returns 1; the exact class n)
// sub_140313ed0: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
// sub_140314ff0 is BSTScatterTable::Resize, called when the table has no buckets or no free slot.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_14ff0(void* self);  // 140314ff0

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};

// hash of a key; the CRC routine fills the value on construction
struct HashKey_140313ed0 {
    unsigned hashValue;
    explicit HashKey_140313ed0(const unsigned& key) { BSCRC32_CRC_4Bytes(&hashValue, key); }
};

// sets the key, value and link of a chain node
void SetEntry_140313ed0(Node* slot, const unsigned& key, const unsigned long long& value, Node* next) {
    slot->key = key;
    slot->val = value;
    slot->next = next;
}

// takes a free node by walking the free index backwards; null when none is free
Node* GetNewEntry_140313ed0(clib::BSTScatterTableBody* self, Node* table) {
    Node* result = nullptr;
    const unsigned available = self->free;
    if (available != 0) {
        const unsigned mask = self->capacity - 1;
        do {
            self->good = (self->good - 1) & mask;
            Node* candidate = &table[self->good];
            if (candidate->next == nullptr)
                result = candidate;
        } while (result == nullptr);
        self->free = available - 1;
    }
    return result;
}
}

// body: MUDCRAB (unmapped/support/Function_313ed0.cpp)
extern "C" char sub_140313ed0(clib::BSTScatterTableBody* self /* src: GUESS (high) */, unsigned* key /* src: GUESS (high) */, u64* value /* src: GUESS (high) */, bool*) {
    // hash the key once; the bucket index comes from its low bits
    const HashKey_140313ed0 keyHash(*key);
    const unsigned hash = keyHash.hashValue;
    for (;;) {
        Node* table = (Node*)self->entries;
        if (table) {
            Node* bucket = &table[hash & (self->capacity - 1)];
            if (!bucket->next) {
                SetEntry_140313ed0(bucket, *key, *value, (Node*)self->sentinel);
                --*(int*)&self->free;
                return 1;
            }

            Node* cursor = bucket;
            do {
                if (cursor->key == *key) {
                    cursor->val = *value;
                    return 1;
                }
                cursor = cursor->next;
            } while (cursor != (Node*)self->sentinel);

            Node* freeSlot = GetNewEntry_140313ed0(self, table);
            if (freeSlot) {
                const HashKey_140313ed0 bucketHash(bucket->key);
                const unsigned existingHash = bucketHash.hashValue;
                Node* home = &table[existingHash & (self->capacity - 1)];
                if (bucket == home) {
                    SetEntry_140313ed0(freeSlot, *key, *value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Node* prev = home;
                    while (prev->next != bucket)
                        prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry_140313ed0(bucket, *key, *value, (Node*)self->sentinel);
                }
                return 1;
            }
        }
        BSTScatterTable_Resize_14ff0(self);
    }
}
