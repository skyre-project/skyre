// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-update on chained buckets, calls BSTScatterTable::Grow on full table)
// sub_140632300: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" void BSTScatterTable_Grow_328b0(void* self);  // 1406328b0

namespace {
struct Node {
    unsigned key;  // src: GUESS (medium)
    unsigned pad;  // src: GUESS (low)
    unsigned long long val;  // src: GUESS (medium)
    Node* next;  // src: GUESS (medium)
};
}

namespace {
// writes one node: key, value and the link to the next node
void SetNode_140632300(Node* slot, const unsigned& key, const u64& value, Node* next) {
    slot->key = key;
    slot->val = value;
    slot->next = next;
}

// takes a free node by scanning down from the last-free cursor; null when the table has none
Node* TakeFreeNode_140632300(clib::BSTScatterTableBody* self, Node* table, unsigned mask) {
    Node* result = nullptr;
    const unsigned available = self->free;
    if (available != 0) {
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

// body: MUDCRAB (unmapped/support/Function_632300.cpp)
extern "C" char sub_140632300(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */, bool* replaced /* src: GUESS (low) */) {
    unsigned keyHash;
    BSCRC32_CRC_4Bytes(&keyHash, *key);
    const unsigned hash = keyHash;  // src: GUESS (medium)
    for (;;) {
        Node* buckets = (Node*)self->entries;  // src: GUESS (medium)
        if (buckets) {
            const unsigned mask = (unsigned)(self->capacity - 1);  // src: GUESS (medium)
            Node* bucket = buckets + (hash & mask);  // src: GUESS (medium)
            if (bucket->next == nullptr) {
                SetNode_140632300(bucket, *key, *value, (Node*)self->sentinel);
                --*(int*)&self->free;
                return 1;
            }
            Node* cursor = bucket;  // src: GUESS (medium)
            do {
                if (cursor->key == *key) {  // existing key: update in place
                    cursor->val = *value;
                    return 1;
                }
                cursor = cursor->next;
            } while (cursor != (Node*)self->sentinel);
            Node* freeNode = TakeFreeNode_140632300(self, buckets, mask);  // src: GUESS (medium)
            if (freeNode) {
                // rehash the occupant to find its home bucket; capacity is read again after the call
                unsigned occupantHash;
                BSCRC32_CRC_4Bytes(&occupantHash, bucket->key);
                Node* homeBucket = buckets + (occupantHash & (self->capacity - 1));  // src: GUESS (medium)
                if (bucket == homeBucket) {
                    SetNode_140632300(freeNode, *key, *value, bucket->next);
                    bucket->next = freeNode;
                } else {
                    Node* prev = homeBucket;
                    while (prev->next != bucket)
                        prev = prev->next;
                    *freeNode = *bucket;
                    prev->next = freeNode;
                    SetNode_140632300(bucket, *key, *value, (Node*)self->sentinel);
                }
                return 1;
            }
        }
        BSTScatterTable_Grow_328b0(self);  // grow table, then retry
    }
}
