// name: BSTScatterTable<u64,u64>::insert_or_assign  // src: GUESS (confidence: high) (24-byte entries, hash-chain scatter insert, overwrite-on-key-match; sibling of the u32 variant sub_1)
// sub_1404eb7d0 -- BSTScatterTable<u64 key, u64 value>::insert_or_assign (24-byte entries
// {key, value, next}; same template as sub_140297930 / sub_1404e5650, table: +4 capacity, +8 free count, +0xc last free index, +0x10 sentinel,
// +0x20 entries).  Hash via sub_140ce25f0.  Empty home slot -> store; key present -> overwrite value;
// otherwise take a free slot (scanning down from the last free index); if the home slot is occupied by
// a foreign chain the occupant is relocated there.  When the table is full / unallocated it grows
// (sub_1404eca90) and retries.  Always returns true.
#include "types/_nested.h"
#include "mem_tag_handle_ref_spin_guard.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void BSScatterTable_Resize_eca90(void*);  // 1404eca90

namespace {
struct Entry {
    u64 key;
    u64 value;
    Entry* next;
};

// CRC32 of a key; its low bits pick the home slot
struct KeyHash_1404eb7d0 {
    u32 hashValue;
    explicit KeyHash_1404eb7d0(const u64& key) { BSCRC32_CRC_8Bytes(&hashValue, key); }
};

// writes key, value and chain link into a slot
void SetEntry_1404eb7d0(Entry* slot, u64 const& key, u64 const& value, Entry* next) {
    slot->key = key;
    slot->value = value;
    slot->next = next;
}

// takes a free slot, scanning down from the last free index; charges one free slot when any was found
Entry* GetNewEntry_1404eb7d0(clib::BSTScatterTableBody* table, Entry* entries) {
    Entry* result = 0;
    const u32 available = table->free;
    if (available) {
        const u32 mask = table->capacity - 1;
        do {
            table->good = (table->good - 1) & mask;
            Entry* candidate = entries + table->good;
            if (!candidate->next) result = candidate;
        } while (!result);
        table->free = available - 1;
    }
    return result;
}
}

// body: MUDCRAB (gamebryo/nimain/Owner4eb7d0.cpp)
extern "C" bool sub_1404eb7d0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, u64* key, u64* value, bool* replaced /* src: GUESS (low) */) {
    KeyHash_1404eb7d0 keyHash(*key);
    const u32 hash = keyHash.hashValue;
    for (;;) {
        Entry* entries = (Entry*)table->entries;  // src: GUESS (high)
        if (entries) {
            Entry* bucket = entries + (hash & (table->capacity - 1));  // src: GUESS (medium)
            if (!bucket->next) {
                SetEntry_1404eb7d0(bucket, *key, *value, (Entry*)table->sentinel);
                --table->free;
                return true;
            }
            Entry* cursor = bucket;  // src: GUESS (medium)
            do {
                if (cursor->key == *key) {
                    cursor->value = *value;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != (Entry*)table->sentinel);
            Entry* freeSlot = GetNewEntry_1404eb7d0(table, entries);  // src: GUESS (medium)
            if (freeSlot) {
                KeyHash_1404eb7d0 bucketHash(bucket->key);
                const u32 existingHash = bucketHash.hashValue;
                Entry* home = entries + (existingHash & (table->capacity - 1));  // src: GUESS (medium)
                if (bucket == home) {
                    SetEntry_1404eb7d0(freeSlot, *key, *value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry* prev = home;  // src: GUESS (medium)
                    while (prev->next != bucket) prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry_1404eb7d0(bucket, *key, *value, (Entry*)table->sentinel);
                }
                return true;
            }
        }
        BSScatterTable_Resize_eca90(table);
    }
}
