// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (overwrites existing key, else claims free slot via cursor and chains; hash-based bucket insert)
// sub_14061abb0 -- BSTScatterTable<u32, u32>::insert_or_assign(*key, *value) for 0x10-byte entries {key, value, next}
// (capacity +4, free +8, free-slot cursor +0xc, end sentinel +0x10, entries +0x20; hash sub_140ce2570): an existing
// key gets the new value; a free home slot takes the entry; otherwise a free slot is found by walking the cursor down
// and the entry is chained after its home slot -- or, when the home slot holds an entry that belongs elsewhere, that
// entry is moved to the free slot and the home slot reused. Grows (sub_14061b3e0) and retries when there is no table
// or no free slot. Returns true. An unwritten trap stub until 2026-11-12 (route.txt).
#include "types/_nested.h"
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_1b3e0(void* table);  // 14061b3e0

namespace {
struct Entry {
    unsigned key;
    unsigned value;
    Entry* next;
};

// CRC32 of one key; the hash is hashValue
struct CrcHash_14061abb0 {
    unsigned hashValue;
    explicit CrcHash_14061abb0(const unsigned& key) {
        BSCRC32_CRC_4Bytes(&hashValue, key);
    }
};

// writes one slot of the scatter table
void SetEntry_14061abb0(Entry* slot, const unsigned& key, const unsigned& value, Entry* next) {
    slot->key = key;
    slot->value = value;
    slot->next = next;
}

// claims a free slot: the cursor walks down from the last claimed slot; null when none is free
Entry* GetNewEntry_14061abb0(clib::BSTScatterTableBody* table) {
    Entry* result = 0;
    const unsigned available = table->free;
    if (available != 0) {
        const unsigned mask = table->capacity - 1;
        Entry* buckets = (Entry*)table->entries;
        do {
            table->good = (table->good - 1) & mask;
            Entry* candidate = buckets + table->good;
            if (!candidate->next)
                result = candidate;
        } while (!result);
        table->free = available - 1;
    }
    return result;
}
}

// body: MUDCRAB (unmapped/support/Function_61abb0.cpp)
// the fourth pointer is part of the original signature; this body never reads it
extern "C" bool sub_14061abb0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */, bool* replaced /* src: GUESS (low) */) {
    CrcHash_14061abb0 keyHash(*key);
    const unsigned hash = keyHash.hashValue;  // src: GUESS (medium) -- hash of *key
    for (;;) {
        Entry* buckets = (Entry*)table->entries;  // src: GUESS (medium) -- entry array
        if (buckets) {
            Entry* bucket = buckets + (hash & (table->capacity - 1));  // src: GUESS (high) -- hashed home slot
            if (!bucket->next) {
                SetEntry_14061abb0(bucket, *key, *value, (Entry*)table->sentinel);
                --table->free;
                return true;
            }
            Entry* cursor = bucket;  // src: GUESS (medium) -- chain walker from home slot
            do {
                if (cursor->key == *key) {
                    cursor->value = *value;  // existing key: overwrite
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != (Entry*)table->sentinel);
            Entry* freeSlot = GetNewEntry_14061abb0(table);  // src: GUESS (medium) -- free entry found by the cursor
            if (freeSlot) {
                CrcHash_14061abb0 bucketHash(bucket->key);
                const unsigned occupantHash = bucketHash.hashValue;  // src: GUESS (medium) -- hash of the entry in the bucket
                Entry* home = buckets + (occupantHash & (table->capacity - 1));  // src: GUESS (medium)
                if (bucket == home) {
                    // home slot belongs to the new chain: chain the new entry after it
                    SetEntry_14061abb0(freeSlot, *key, *value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    // home slot holds a foreign entry: move it to the free slot and reuse home
                    Entry* prev = home;  // src: GUESS (medium) -- walks to predecessor of bucket
                    while (prev->next != bucket)
                        prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry_14061abb0(bucket, *key, *value, (Entry*)table->sentinel);
                }
                return true;
            }
        }
        BSTScatterTable_Resize_1b3e0(table);  // no table, or no free slot: grow and retry
    }
}
