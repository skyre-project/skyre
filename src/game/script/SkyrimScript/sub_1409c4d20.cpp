// name: BSTScatterTable::InsertOrUpdate  // src: GUESS (confidence: medium) (uint32 key to uint64 value insert-or-update, chained buckets with free-slot search, grows via helper)
// sub_1409c4d20: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/SkyrimScript__Profiler.h"
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_1409c4d20_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Node;
struct Struct_1409c4d20_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;   // 04
    unsigned int freeCount;  // 08
    unsigned int lastFree;   // 0C
    Node* sentinel;          // 10
    unsigned char _pad_18[0x8];
    Node* entries;           // 20
};
static_assert(sizeof(Struct_1409c4d20_self) == 0x28, "Struct_1409c4d20_self layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_c58c0(void* self);  // 1409c58c0

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

namespace {
// writes one entry; the chain link is given by the caller
void SetEntry_1409c4d20(Node* slot, const unsigned int& key, const unsigned long long& value, Node* next) {
    slot->key = key;
    slot->val = value;
    slot->next = next;
}

// CRC of a key: the constructor stores the hash in the object, and the caller reads the member
struct CrcHash_1409c4d20 {
    unsigned int hashValue;
    explicit CrcHash_1409c4d20(const unsigned int& key) { BSCRC32_CRC_4Bytes(&hashValue, key); }
};

// takes a free entry by walking backwards from the cursor; returns null when none is free
Node* GetNewEntry_1409c4d20(Struct_1409c4d20_self* table, Node* entries) {
    Node* result = nullptr;
    const unsigned int available = table->freeCount;
    if (available != 0) {
        const unsigned int mask = table->capacity - 1;
        do {
            table->lastFree = (table->lastFree - 1) & mask;
            Node* candidate = &entries[table->lastFree];
            if (candidate->next == nullptr)
                result = candidate;
        } while (result == nullptr);
        table->freeCount = available - 1;
    }
    return result;
}
}

// body: MUDCRAB (unmapped/support/Function_9c4d20.cpp)
extern "C" char sub_1409c4d20(SkyrimScript__Profiler* self /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */, bool*) {
    Struct_1409c4d20_self* table = (Struct_1409c4d20_self*)self;
    CrcHash_1409c4d20 keyHash(*key);
    const unsigned int hash = keyHash.hashValue;  // src: GUESS (medium)

    for (;;) {
        Node* entries = table->entries;
        if (entries) {
            Node* bucket = &entries[hash & (table->capacity - 1)];
            if (!bucket->next) {
                // empty home bucket: insert directly
                SetEntry_1409c4d20(bucket, *key, *value, table->sentinel);
                --table->freeCount;
                return 1;
            }

            // home bucket is occupied: an existing key is updated in place
            Node* cursor = bucket;
            do {
                if (cursor->key == *key) {
                    cursor->val = *value;
                    return 1;
                }
                cursor = cursor->next;
            } while (cursor != table->sentinel);

            Node* freeSlot = GetNewEntry_1409c4d20(table, entries);
            if (freeSlot) {
                CrcHash_1409c4d20 bucketHash(bucket->key);
                const unsigned int homeHash = bucketHash.hashValue;  // src: GUESS (medium)
                Node* home = &entries[homeHash & (table->capacity - 1)];
                if (bucket == home) {
                    // occupant belongs in its home bucket: link the new node right after it
                    SetEntry_1409c4d20(freeSlot, *key, *value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    // occupant is out of place: move it to the free slot and take over the bucket
                    Node* prev = home;
                    while (prev->next != bucket)
                        prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry_1409c4d20(bucket, *key, *value, table->sentinel);
                }
                return 1;
            }
        }
        BSTScatterTable_Resize_c58c0(table);
    }
}
