// name: HashTable::Insert  // src: GUESS (confidence: medium) (updates existing key or inserts into chained buckets using a free-slot cursor; calls Rehash when buc)
// Hash-table insert/update (key -> u64 value) with chained buckets and free-slot cursor; returns 1.
#include "types/Struct_140792b90.h"
#include <string.h>
#include <stdint.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" unsigned long long HashTable_Rehash_92f10(void* self);  // 140792f10

namespace {
struct Node {
    unsigned key;
    unsigned long long val;
    Node* next;
};
}

namespace {
// stores a new entry in place: the three stores of the original
inline void SetNode_140792b90(Node* slot, const unsigned& key, const unsigned long long& value, Node* next) {
    slot->key = key;
    slot->val = value;
    slot->next = next;
}

// the CRC32 of a key as a local object
struct CRC32Hash_140792b90 {
    unsigned hashValue;
    // out of line: the original calls a constructor for this (0x140ce2570)
    __declspec(noinline) explicit CRC32Hash_140792b90(unsigned key) { BSCRC32_CRC_4Bytes(&hashValue, key); }
};

// moves the free cursor down until it finds an entry with an empty chain; null when none is free
Node* GetNewNode_140792b90(Struct_140792b90* self, Node* table) {
    Node* result = nullptr;
    const unsigned available = self->freeCount;
    if (available != 0) {
        const unsigned mask = self->capacity - 1;
        do {
            self->lastFree = (self->lastFree - 1) & mask;
            Node* candidate = &table[self->lastFree];
            if (candidate->next == nullptr)
                result = candidate;
        } while (result == nullptr);
        self->freeCount = available - 1;
    }
    return result;
}
}

// body: MUDCRAB (unmapped/support/Function_792b90.cpp)
extern "C" bool sub_140792b90(Struct_140792b90* self /* src: GUESS (high) */, unsigned* key /* src: GUESS (high) */, u64* value /* src: GUESS (high) */, bool* replaced /* unused by the body, present in the original signature */) {
    CRC32Hash_140792b90 keyHash(*key);
    const unsigned hash = keyHash.hashValue;  // src: GUESS (medium)
    for (;;) {
        Node* table = (Node*)self->entries;
        if (table != nullptr) {
            Node* bucket = &table[hash & (self->capacity - 1)];
            if (bucket->next == nullptr) {
                SetNode_140792b90(bucket, *key, *value, (Node*)self->sentinel);
                --self->freeCount;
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

            Node* freeSlot = GetNewNode_140792b90(self, table);
            if (freeSlot != nullptr) {
                CRC32Hash_140792b90 bucketHash(bucket->key);
                const unsigned existingHash = bucketHash.hashValue;  // src: GUESS (low)
                Node* home = &table[existingHash & (self->capacity - 1)];
                if (bucket == home) {
                    SetNode_140792b90(freeSlot, *key, *value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Node* prev = home;
                    while (prev->next != bucket)
                        prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetNode_140792b90(bucket, *key, *value, (Node*)self->sentinel);
                }
                return 1;
            }
        }
        HashTable_Rehash_92f10(self);
    }
}
