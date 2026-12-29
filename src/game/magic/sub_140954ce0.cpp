// name: BSTHashMap_InsertOrUpdate  // src: GUESS (confidence: low) (chained-bucket uint32-key insert-or-update returning 1; grows via sub_140956f80 when full; class own)
// sub_140954ce0: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned int key);  // 140ce2570
extern "C" void BSTScatterTable_Grow_56f80(void* self);  // 140956f80

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

namespace {
// BSCRC32 hash of one key, computed on construction
struct CRC32Hash_140954ce0 {
    unsigned int hashValue;
    // out of line: the original calls a constructor for this (0x140ce2570)
    __declspec(noinline) explicit CRC32Hash_140954ce0(unsigned int key) {
        BSCRC32_CRC_4Bytes(&hashValue, key);
    }
};

// writes a key, value and chain link into a bucket node
inline void SetNode_140954ce0(Node* slot, const unsigned int& key, const unsigned long long& value, Node* next) {
    slot->key = key;
    slot->val = value;
    slot->next = next;
}

// takes one node from the free cursor; nullptr when the table has no free node left
Node* GetNewNode_140954ce0(clib::BSTScatterTableBody* self, Node* table) {
    Node* result = nullptr;
    const unsigned int available = self->free;
    if (available != 0) {
        const unsigned int mask = self->capacity - 1;
        do {
            self->good = (self->good - 1) & mask;
            Node* candidate = table + self->good;
            if (candidate->next == nullptr)
                result = candidate;
        } while (result == nullptr);
        self->free = available - 1;
    }
    return result;
}
}

// body: MUDCRAB (unmapped/support/Function_954ce0.cpp)
extern "C" bool sub_140954ce0(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */, bool* replaced /* unused by the body, present in the original signature */) {
    CRC32Hash_140954ce0 keyHash(*key);
    const unsigned int hash = keyHash.hashValue;  // src: GUESS (medium) hash of the key, reused for bucket index
    for (;;) {
        Node* table = (Node*)self->entries;
        if (table) {
            const unsigned int mask = self->capacity - 1;
            Node* bucket = table + (hash & mask);
            if (!bucket->next) {
                // empty bucket: the new node goes straight in
                SetNode_140954ce0(bucket, *key, *value, (Node*)self->sentinel);
                --*(int*)&self->free;
                return true;
            }

            // occupied bucket: first look for an existing entry with this key
            Node* cursor = bucket;
            do {
                if (cursor->key == *key) {
                    cursor->val = *value;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != (Node*)self->sentinel);

            Node* freeSlot = GetNewNode_140954ce0(self, table);
            if (freeSlot) {
                CRC32Hash_140954ce0 bucketHash(bucket->key);
                const unsigned int existingHash = bucketHash.hashValue;  // src: GUESS (medium) hash of the existing node's key
                Node* home = table + (existingHash & (unsigned)(self->capacity - 1));
                if (bucket == home) {
                    // colliding node sits in its home bucket: link the new node after it
                    SetNode_140954ce0(freeSlot, *key, *value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    // colliding node is displaced: move it to the free node and claim the slot
                    Node* prev = home;
                    while (prev->next != bucket)
                        prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetNode_140954ce0(bucket, *key, *value, (Node*)self->sentinel);
                }
                return true;
            }
        }
        BSTScatterTable_Grow_56f80(self);
    }
}
