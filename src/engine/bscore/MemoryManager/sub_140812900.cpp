// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (probes bucket chain for key then updates value or inserts into a free slot; returns 1)
// sub_140812900: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_12d50(void* self);  // 140812d50

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

namespace {
// stores key, value and chain link into a slot
void SetEntry_140812900(Node* slot, const unsigned& key, const unsigned long long& value, Node* next) {
    slot->key = key;
    slot->val = value;
    slot->next = next;
}

// next free slot from the free cursor (or null); consumes one free count when any are left
Node* GetNewEntry_140812900(clib::BSTScatterTableBody* self, Node* table) {
    Node* result = 0;
    const unsigned available = self->free;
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

namespace {
// CRC32 of a key, computed by the constructor like the original's BSCRC32 temporaries
struct CrcKey_140812900 {
    unsigned hashValue;
    // out of line: the original calls a constructor for this (0x140ce2570)
    __declspec(noinline) explicit CrcKey_140812900(unsigned key) {
        BSCRC32_CRC_4Bytes(this, key);
    }
};
}

// body: MUDCRAB (unmapped/support/Function_812900.cpp)
extern "C" char sub_140812900(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */, char* replaced /* src: GUESS (low) */) {
    CrcKey_140812900 keyHash(*key);
    const unsigned hash = keyHash.hashValue;
    for (;;) {
        Node* table = (Node*)self->entries;
        if (table != nullptr) {
            Node* bucket = &table[hash & (self->capacity - 1)];
            if (bucket->next == nullptr) {
                SetEntry_140812900(bucket, *key, *value, (Node*)self->sentinel);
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

            Node* freeSlot = GetNewEntry_140812900(self, table);
            if (freeSlot != nullptr) {
                CrcKey_140812900 bucketHash(bucket->key);
                Node* home = &table[bucketHash.hashValue & (unsigned)(self->capacity - 1)];
                if (bucket == home) {
                    SetEntry_140812900(freeSlot, *key, *value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    // occupant belongs to another chain: move it out to the free slot and take its place
                    Node* prev = home;
                    while (prev->next != bucket)
                        prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry_140812900(bucket, *key, *value, (Node*)self->sentinel);
                }
                return 1;
            }
        }
        BSTScatterTable_Resize_12d50(self);
    }
}
