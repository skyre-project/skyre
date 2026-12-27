// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (insert-or-update on uint32 key with chained buckets, free-list slot allocation, grow-on-empty retry)
// sub_1405ea8e0: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_eb600(void* self);  // 1405eb600

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

namespace {
// the CRC of a key: the constructor hashes the key into hashValue
struct CrcHash_1405ea8e0 {
    unsigned hashValue;
    explicit CrcHash_1405ea8e0(const unsigned& key) { BSCRC32_CRC_4Bytes(&hashValue, key); }
};

// writes a key/value pair into a slot and links it to next
void SetNode_1405ea8e0(Node* slot, const unsigned& key, const u64& value, Node* next) {
    slot->key = key;
    slot->val = value;
    slot->next = next;
}

// takes a free slot from the table, walking lastFree downward; null when no slot is free
Node* GetFreeNode_1405ea8e0(clib::BSTScatterTableBody* self, Node* table) {
    Node* result = nullptr;
    const int available = self->free;
    if (available != 0) {
        const unsigned mask = (unsigned)(self->capacity - 1);
        do {
            self->good = (self->good - 1) & mask;
            Node* candidate = &table[self->good];
            if (!candidate->next)
                result = candidate;
        } while (!result);
        self->free = available - 1;
    }
    return result;
}
}

// body: MUDCRAB (unmapped/support/Function_5ea8e0.cpp)
extern "C" char sub_1405ea8e0(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, unsigned* keyPtr /* src: GUESS (high) */, u64* valPtr /* src: GUESS (high) */, bool*) {
    CrcHash_1405ea8e0 keyHash(*keyPtr);
    const unsigned hash = keyHash.hashValue;
    for (;;) {
        Node* table = (Node*)self->entries;
        if (table) {
            Node* bucket = &table[hash & (self->capacity - 1)];
            if (!bucket->next) {
                SetNode_1405ea8e0(bucket, *keyPtr, *valPtr, (Node*)self->sentinel);
                --self->free;
                return 1;
            }

            Node* cursor = bucket;
            do {
                if (cursor->key == *keyPtr) {
                    cursor->val = *valPtr;
                    return 1;
                }
                cursor = cursor->next;
            } while (cursor != (Node*)self->sentinel);

            Node* freeSlot = GetFreeNode_1405ea8e0(self, table);
            if (freeSlot) {
                CrcHash_1405ea8e0 bucketHash(bucket->key);
                const unsigned existingHash = bucketHash.hashValue;
                Node* home = &table[existingHash & (unsigned)(self->capacity - 1)];
                if (bucket == home) {
                    SetNode_1405ea8e0(freeSlot, *keyPtr, *valPtr, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Node* prev = home;
                    while (prev->next != bucket)
                        prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetNode_1405ea8e0(bucket, *keyPtr, *valPtr, (Node*)self->sentinel);
                }
                return 1;
            }
        }
        BSTScatterTable_Resize_eb600(self);
    }
}
