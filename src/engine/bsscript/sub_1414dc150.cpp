// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (u32 key/value insert into chained table, grows via sub_1414dcc60 when full, returns 1)
// sub_1414dc150: insert-or-update (u32 key -> u32 value) in a chained scatter table; grows the table when full.
// sub_140ce2570 is CRC32Calculator::Hash32 (comment use only).
#include "types/_nested.h"
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" void BSScrapHashMap_Resize_dcc60(void* tab);  // 1414dcc60

namespace {
struct Entry {
    unsigned key;
    unsigned val;
    Entry* next;
};

// stores a key/value pair in a slot and links it to `next`
void SetEntry_1414dc150(Entry* slot, const unsigned& key, const unsigned& val, Entry* next) {
    slot->key = key;
    slot->val = val;
    slot->next = next;
}

// walks the free-slot cursor down from `good`; returns the first empty slot, or null when none is left
Entry* GetNewEntry_1414dc150(clib::BSTScatterTableBody* table, Entry* entries) {
    Entry* result = nullptr;
    const unsigned available = table->free;  // src: GUESS (medium)
    if (available != 0) {
        const unsigned mask = table->capacity - 1;  // src: GUESS (medium)
        do {
            table->good = (table->good - 1) & mask;
            Entry* candidate = entries + table->good;  // src: GUESS (low)
            if (!candidate->next) result = candidate;
        } while (!result);
        table->free = available - 1;
    }
    return result;
}
}

// body: MUDCRAB (unmapped/support/Function_14dc150.cpp)
extern "C" bool sub_1414dc150(clib::BSTScatterTableBody* table /* src: GUESS (high) */, unsigned* keyPtr /* src: GUESS (high) */, unsigned* valPtr /* src: GUESS (high) */, bool* /* unused */) {
    unsigned keyHash;
    BSCRC32_CRC_4Bytes(&keyHash, *keyPtr);
    const unsigned hash = keyHash;
    for (;;) {
        Entry* entries = (Entry*)table->entries;  // src: GUESS (medium)
        if (entries) {
            Entry* bucket = entries + (hash & (table->capacity - 1));  // src: GUESS (medium)
            if (!bucket->next) {
                SetEntry_1414dc150(bucket, *keyPtr, *valPtr, (Entry*)table->sentinel);
                --table->free;
                return true;
            }
            Entry* cursor = bucket;  // src: GUESS (medium)
            do {
                if (cursor->key == *keyPtr) {
                    cursor->val = *valPtr;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != (Entry*)table->sentinel);
            Entry* freeSlot = GetNewEntry_1414dc150(table, entries);  // src: GUESS (medium)
            if (freeSlot) {
                unsigned bucketHash;
                BSCRC32_CRC_4Bytes(&bucketHash, bucket->key);
                const unsigned existingHash = bucketHash;
                Entry* home = entries + (existingHash & (table->capacity - 1));  // src: GUESS (medium)
                if (bucket == home) {
                    SetEntry_1414dc150(freeSlot, *keyPtr, *valPtr, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry* prev = home;  // src: GUESS (low)
                    while (prev->next != bucket) prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry_1414dc150(bucket, *keyPtr, *valPtr, (Entry*)table->sentinel);
                }
                return true;
            }
        }
        BSScrapHashMap_Resize_dcc60(table);
    }
}
