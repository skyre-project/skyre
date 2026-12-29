// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained u64->u32 hash insert with backward free-slot probe and grow-on-full; callers are story-node )
// sub_140539420 -- chained hash map insert/update (u64 key -> u32 value, 0x18-stride nodes, free slot found
// by a backwards probe from the cursor at +0xC); returns 1. When the free count (+8) is zero or there is no
// table yet the map is grown (sub_140539c90) and the whole insert restarts with the same hash.
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Resize_39c90(void* self);  // 140539c90

namespace {
struct HNode {
    unsigned long long key;
    float val;
    unsigned pad;
    HNode* next;
};

// the key hash: the CRC call writes the 32-bit hash into hashValue
struct BSCRC32_Key_140539420 {
    unsigned hashValue;  // src: GUESS (medium) hash of the key
    explicit BSCRC32_Key_140539420(const unsigned long long& key) {
        BSCRC32_CRC_8Bytes(&hashValue, key);
    }
};

// sets a node's key, value and chain link; key and value are read from the caller's storage at the store
void SetNode_140539420(HNode* slot, const unsigned long long& key, const float& value, HNode* next) {
    slot->key = key;
    slot->val = value;
    slot->next = next;
}

// takes the next free node by walking the table backwards from the cursor; null when none is free
HNode* GetNewNode_140539420(clib::BSTScatterTableBody* self, HNode* table) {
    HNode* result = nullptr;
    const unsigned available = self->free;
    if (available != 0) {
        const unsigned mask = self->capacity - 1;
        do {
            self->good = (self->good - 1) & mask;
            HNode* candidate = &table[self->good];
            if (candidate->next == nullptr)
                result = candidate;
        } while (result == nullptr);
        self->free = available - 1;
    }
    return result;
}
}

// body: MUDCRAB (unmapped/support/ScatterTable539420.cpp)
extern "C" bool sub_140539420(clib::BSTScatterTableBody* self /* src: GUESS (medium) hash map object */, u64* keyPtr /* src: GUESS (high) key is read via *keyPtr */, float* valPtr /* src: GUESS (high) value is read via *valPtr */, bool*) {
    BSCRC32_Key_140539420 keyHash(*keyPtr);  // src: GUESS (medium) hash of the key
    const unsigned hash = keyHash.hashValue;
    for (;;) {
        HNode* buckets = (HNode*)self->entries;  // src: GUESS (medium) bucket array
        if (buckets != nullptr) {
            HNode* bucket = &buckets[hash & (self->capacity - 1)];  // src: GUESS (medium) home bucket
            if (bucket->next == nullptr) {
                SetNode_140539420(bucket, *keyPtr, *valPtr, (HNode*)self->sentinel);
                --self->free;
                return true;
            }

            HNode* cursor = bucket;  // src: GUESS (medium) walk of the chain looking for the key
            do {
                if (cursor->key == *keyPtr) {
                    cursor->val = *valPtr;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != (HNode*)self->sentinel);

            HNode* freeSlot = GetNewNode_140539420(self, buckets);  // src: GUESS (medium) free node found
            if (freeSlot != nullptr) {
                BSCRC32_Key_140539420 bucketHash(bucket->key);  // src: GUESS (medium) hash of the displaced key
                HNode* home = &buckets[bucketHash.hashValue & (self->capacity - 1)];  // src: GUESS (medium) home of the displaced node
                if (bucket == home) {
                    SetNode_140539420(freeSlot, *keyPtr, *valPtr, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    HNode* prev = home;  // src: GUESS (medium) node before the displaced one in its chain
                    while (prev->next != bucket)
                        prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetNode_140539420(bucket, *keyPtr, *valPtr, (HNode*)self->sentinel);
                }
                return true;
            }
        }
        // no table yet, or no free node: grow and retry the insert with the same hash
        BSTScatterTable_Resize_39c90(self);
    }
}
