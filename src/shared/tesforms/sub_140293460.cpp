// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (calls BSTScatterTable::Grow when full; 0x18-byte chained-in-place nodes; insert-or-assign on existin)
// sub_140293460: cloned from sub_140766180 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140293460 -- insert-or-assign into an open-hashed (chained-in-place, 0x18-byte nodes) map: key *a2, value *a3.
// Grows via sub_140294a60 when no free node remains. Always returns 1.
#include "record_of.h"
#include "types/_nested.h"
#include <xmmintrin.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" void BSTScatterTable_Grow_94a60(void*);  // 140294a60

namespace {
// BSCRC32 as this function builds it: the CRC of one key, kept in hashValue
struct BSCRC32_140293460 {
    explicit BSCRC32_140293460(const unsigned int& key) { BSCRC32_CRC_4Bytes(&hashValue, key); }
    unsigned int hashValue;  // 00
};

// a pair of four-byte values that is copied as one
struct Value_140293460 {
    unsigned int unk00;  // 00
    unsigned int unk04;  // 04
};

// one node of the chained-in-place table: key, value, a word this function does not use, and the chain link
struct Entry_140293460 {
    unsigned int key;        // 00
    Value_140293460 value;   // 04
    unsigned int unk0C;      // 0C
    Entry_140293460* next;   // 10
};
static_assert(sizeof(Entry_140293460) == 0x18, "Entry_140293460 layout");

// fills one node of the table
void SetEntry_140293460(Entry_140293460* slot, const unsigned int& key, const Value_140293460& value, Entry_140293460* next) {
    slot->key = key;
    slot->value = value;
    slot->next = next;
}

// searches backwards from the last free node for an unused one; null when none is left
Entry_140293460* GetNewEntry_140293460(clib::BSTScatterTableBody* map, Entry_140293460* table) {
    Entry_140293460* result = 0;
    unsigned int available = map->free;
    if (available != 0) {
        unsigned int mask = map->capacity - 1;
        do {
            map->good = (map->good - 1) & mask;
            Entry_140293460* candidate = &table[map->good];
            if (!candidate->next) result = candidate;
        } while (!result);
        map->free = available - 1;
    }
    return result;
}
}

// body: MUDCRAB (unmapped/support/Obj293460.cpp)
extern "C" char sub_140293460(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, s64* value /* src: GUESS (medium) */, bool* /* replaced flag, unused by this body */) {
    BSCRC32_140293460 keyHash(*key);
    unsigned int hash = keyHash.hashValue;  // src: GUESS (low)
    for (;;) {
        Entry_140293460* table = (Entry_140293460*)map->entries;  // src: GUESS (medium)
        if (table) {
            Entry_140293460* bucket = &table[hash & (map->capacity - 1)];  // src: GUESS (medium)
            if (!bucket->next) {
                SetEntry_140293460(bucket, *key, *(const Value_140293460*)value, (Entry_140293460*)map->sentinel);
                --map->free;
                return 1;
            }

            Entry_140293460* cursor = bucket;
            do {
                if (cursor->key == *key) {
                    cursor->value = *(const Value_140293460*)value;
                    return 1;
                }
                cursor = cursor->next;
            } while (cursor != (Entry_140293460*)map->sentinel);

            Entry_140293460* freeSlot = GetNewEntry_140293460(map, table);
            if (freeSlot) {
                BSCRC32_140293460 bucketHash(bucket->key);
                unsigned int existingHash = bucketHash.hashValue;
                Entry_140293460* home = &table[existingHash & (map->capacity - 1)];
                if (bucket == home) {
                    SetEntry_140293460(freeSlot, *key, *(const Value_140293460*)value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry_140293460* prev = home;
                    while (prev->next != bucket) {
                        prev = prev->next;
                    }
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry_140293460(bucket, *key, *(const Value_140293460*)value, (Entry_140293460*)map->sentinel);
                }
                return 1;
            }
        }
        BSTScatterTable_Grow_94a60(map);
    }
}
