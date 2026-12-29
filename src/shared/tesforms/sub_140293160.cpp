// name: BSTScatterTable<int,int>::InsertOrAssign  // src: GUESS (confidence: medium) (Hash-bucket probe, chain relink and free-cursor scan match the named sibling InsertOrAssign with 0x1)
// sub_140293160 - BSTScatterTable<int,int> insert-or-assign (sibling of
// sub_1404e8cf0 with 0x10-byte entries: {int key, int value, next*}). Hash
// sub_140ce2570, grow sub_140294580. +0x04 capacity, +0x08 free count,
// +0x0c free cursor, +0x10 sentinel, +0x20 entry array.
#include "types/_nested.h"

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, int key);  // 140ce2570
extern "C" void BSScatterTable_Resize_94580(void* tbl);  // 140294580

namespace {
// one entry of the table: key, value and the link to the next entry of the chain; src: SHAPE
struct Entry_140293160 {
    int key;
    unsigned int value;
    Entry_140293160* next;
};
static_assert(sizeof(Entry_140293160) == 0x10, "Entry_140293160 layout");

// writes key, value and chain link into an entry
void SetEntry_140293160(Entry_140293160* slot, const int& key, const unsigned int& value, Entry_140293160* next) {
    slot->key = key;
    slot->value = value;
    slot->next = next;
}

// free-cursor scan: walks down from the cursor and returns the first slot without a chain link, null if none is free;
// the free count is decremented here, only when a slot is found
Entry_140293160* GetNewEntry_140293160(clib::BSTScatterTableBody* table, Entry_140293160* slots) {
    Entry_140293160* result = nullptr;
    const unsigned int available = table->free;
    if (available != 0) {
        const unsigned int mask = table->capacity - 1;
        do {
            table->good = (table->good - 1) & mask;
            Entry_140293160* candidate = &slots[table->good];
            if (candidate->next == nullptr)
                result = candidate;
        } while (result == nullptr);
        table->free = available - 1;
    }
    return result;
}
}

// body: MUDCRAB (unmapped/support/Function_293160.cpp)
extern "C" bool sub_140293160(clib::BSTScatterTableBody* table /* src: GUESS (medium) table */, int* key /* src: GUESS (medium) key */, unsigned* value /* src: GUESS (medium) value */, bool* /* unused */) {
    unsigned keyHash;
    BSCRC32_CRC_4Bytes(&keyHash, *key);
    const unsigned hash = keyHash;
    for (;;) {
        Entry_140293160* slots = (Entry_140293160*)table->entries;
        if (slots != nullptr) {
            Entry_140293160* bucket = &slots[hash & (table->capacity - 1)];
            if (bucket->next == nullptr) {
                SetEntry_140293160(bucket, *key, *value, (Entry_140293160*)table->sentinel);
                --table->free;
                return true;
            }

            Entry_140293160* cursor = bucket;
            do {
                if (cursor->key == *key) {
                    cursor->value = *value;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != (Entry_140293160*)table->sentinel);

            Entry_140293160* freeSlot = GetNewEntry_140293160(table, slots);
            if (freeSlot != nullptr) {
                unsigned bucketHash;
                BSCRC32_CRC_4Bytes(&bucketHash, bucket->key);
                const unsigned int existingHash = bucketHash;
                Entry_140293160* home = &slots[existingHash & (table->capacity - 1)];
                if (bucket == home) {
                    SetEntry_140293160(freeSlot, *key, *value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry_140293160* prev = home;
                    while (prev->next != bucket) {
                        prev = prev->next;
                    }
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry_140293160(bucket, *key, *value, (Entry_140293160*)table->sentinel);
                }
                return true;
            }
        }
        BSScatterTable_Resize_94580(table);
    }
}
