// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (updates an existing key or inserts into a chained bucket with a free-slot search, returns 1; grow-on)
// sub_1401c5c50: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" void HashTable_Rehash_c8850(void* self);  // 1401c8850

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};

// writes one node: key, value and the link to the next node
void SetEntry_1401c5c50(Node* slot, const unsigned& key, const u64& value, Node* next) {
    slot->key = key;
    slot->val = value;
    slot->next = next;
}

// the next free slot, scanning down from the last one handed out; null when none is left
Node* GetNewEntry_1401c5c50(clib::BSTScatterTableBody* self, Node* table) {
    Node* result = nullptr;
    const int available = self->free;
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

// body: MUDCRAB (unmapped/support/Function_1c5c50.cpp)
extern "C" char sub_1401c5c50(clib::BSTScatterTableBody* self /* src: GUESS (medium) hash map object */, const unsigned& key /* src: GUESS (medium) */, const u64& value /* src: GUESS (medium) */, bool* /* src: GUESS (low) */) {
    unsigned keyHash;
    BSCRC32_CRC_4Bytes(&keyHash, key);
    const unsigned hash = keyHash;
    for (;;) {
        Node* table = (Node*)self->entries;
        if (table != nullptr) {
            Node* bucket = &table[hash & (self->capacity - 1)];
            if (bucket->next == nullptr) {
                SetEntry_1401c5c50(bucket, key, value, (Node*)self->sentinel);
                --*(int*)&self->free;
                return 1;
            }

            Node* cursor = bucket;
            do {
                if (cursor->key == key) {
                    cursor->val = value;
                    return 1;
                }
                cursor = cursor->next;
            } while (cursor != (Node*)self->sentinel);

            Node* freeSlot = GetNewEntry_1401c5c50(self, table);
            if (freeSlot != nullptr) {
                unsigned bucketHash;
                BSCRC32_CRC_4Bytes(&bucketHash, bucket->key);
                Node* home = &table[bucketHash & (self->capacity - 1)];
                if (bucket == home) {
                    SetEntry_1401c5c50(freeSlot, key, value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Node* prev = home;
                    while (prev->next != bucket) {
                        prev = prev->next;
                    }
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry_1401c5c50(bucket, key, value, (Node*)self->sentinel);
                }
                return 1;
            }
        }
        HashTable_Rehash_c8850(self);
    }
}
