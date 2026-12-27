// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (insert-or-update on chained buckets with free-slot scan, returns 1; name is a guess)
// sub_1401fcc60: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_fded0(void* self);  // 1401fded0

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};

// the key's CRC hash; the constructor fills the local
struct KeyHash_1401fcc60 {
    unsigned hashValue;
    explicit KeyHash_1401fcc60(const unsigned& key) { BSCRC32_CRC_4Bytes(&hashValue, key); }
};

// writes a whole node; key and value are read through their references here, the next link is already loaded by the caller
void SetNode_1401fcc60(Node* slot, const unsigned& key, const unsigned long long& value, Node* next) {
    slot->key = key;
    slot->val = value;
    slot->next = next;
}

// takes the next free node from the scan cursor; the free count drops only when a node is found
Node* GetFreeNode_1401fcc60(clib::BSTScatterTableBody* self, Node* table) {
    Node* result = nullptr;
    const int available = self->free;
    if (available != 0) {
        const unsigned mask = self->capacity - 1;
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

// body: MUDCRAB (unmapped/support/Function_1fcc60.cpp)
extern "C" char sub_1401fcc60(clib::BSTScatterTableBody* self /* src: GUESS (high) hash map object */, unsigned* keyPtr /* src: GUESS (high) key read via *keyPtr */, u64* valuePtr /* src: GUESS (high) value read via *valuePtr */, bool* replaced /* src: GUESS (low) out flag, not written */) {
    KeyHash_1401fcc60 keyHash(*keyPtr);  // src: GUESS (medium) hash of the new key
    const unsigned hash = keyHash.hashValue;
    for (;;) {
        Node* table = (Node*)self->entries;  // src: GUESS (medium) bucket array base
        if (table != nullptr) {
            const unsigned mask = self->capacity - 1;  // src: GUESS (medium) bucket count - 1
            Node* bucket = table + (hash & mask);  // src: GUESS (medium) bucket for hash
            if (bucket->next == nullptr) {
                SetNode_1401fcc60(bucket, *keyPtr, *valuePtr, (Node*)self->sentinel);
                --*(int*)&self->free;
                return 1;
            }

            Node* cursor = bucket;  // src: GUESS (medium) chain walk cursor
            do {
                if (cursor->key == *keyPtr) {
                    cursor->val = *valuePtr;
                    return 1;
                }
                cursor = cursor->next;
            } while (cursor != (Node*)self->sentinel);

            Node* freeSlot = GetFreeNode_1401fcc60(self, table);  // src: GUESS (medium) free node found
            if (freeSlot != nullptr) {
                KeyHash_1401fcc60 bucketHash(bucket->key);  // src: GUESS (low) hash of the occupant's key
                const unsigned existingHash = bucketHash.hashValue;
                Node* home = table + (existingHash & (unsigned)(self->capacity - 1));
                if (bucket == home) {
                    SetNode_1401fcc60(freeSlot, *keyPtr, *valuePtr, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Node* prev = home;  // src: GUESS (low) node preceding bucket in its chain
                    while (prev->next != bucket)
                        prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetNode_1401fcc60(bucket, *keyPtr, *valuePtr, (Node*)self->sentinel);
                }
                return 1;
            }
        }
        BSTScatterTable_Resize_fded0(self);
    }
}
