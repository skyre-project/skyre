// name: BSTScatterTable<u32,u32>::insert_or_assign  // src: GUESS (confidence: high) (hash-table layout and comment above)
// sub_140297930 -- BSTScatterTable<u32 key, u32 value>::insert_or_assign (16-byte entries
// {key, value, next}, table: +4 capacity, +8 free count, +0xc last free index, +0x10 sentinel,
// +0x20 entries).  Hash via sub_140ce2570.  Empty home slot -> store; key present -> overwrite value;
// otherwise take a free slot (scanning down from the last free index); if the home slot is occupied by
// a foreign chain the occupant is relocated there.  When the table is full / unallocated it grows
// (sub_140297b80) and retries.  Always returns true.
#include "types/_nested.h"
#include "mem_tag_handle_ref_spin_guard.h"

extern "C" void BSCRC32_CRC_4Bytes(u32*, u32);  // 140ce2570
extern "C" void sub_140297b80(void*);

namespace {
struct Entry {
    u32 key;
    u32 value;
    Entry* next;
};

// the hash of a key, computed by the constructor of the local hash object
struct BSCRC32_140297930 {
    u32 hashValue;
    explicit BSCRC32_140297930(const u32& key) { BSCRC32_CRC_4Bytes(&hashValue, key); }
};

void SetEntry_140297930(Entry* slot, const u32& key, const u32& value, Entry* next) {
    slot->key = key;
    slot->value = value;
    slot->next = next;
}

// takes a free slot, scanning down from the last free index; null when no slot is free
Entry* GetNewEntry_140297930(clib::BSTScatterTableBody* table) {
    Entry* entries = (Entry*)table->entries;  // src: GUESS (medium)
    Entry* result = 0;
    u32 available = table->free;
    if (available != 0) {
        u32 mask = table->capacity - 1;
        do {
            table->good = (table->good - 1) & mask;
            Entry* candidate = entries + table->good;
            if (candidate->next == 0) result = candidate;
        } while (result == 0);
        table->free = available - 1;
    }
    return result;
}
}

// body: MUDCRAB (unmapped/support/Function_297930.cpp)
extern "C" bool sub_140297930(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, u32* key /* src: GUESS (medium) */, u32* value /* src: GUESS (medium) */, bool* replaced /* src: GUESS (medium) */) {
    BSCRC32_140297930 keyHash(*key);
    u32 hash = keyHash.hashValue;  // src: GUESS (medium)
    for (;;) {
        Entry* entries = (Entry*)table->entries;  // src: GUESS (medium)
        if (entries) {
            Entry* homeEntry = entries + (hash & (table->capacity - 1));  // src: GUESS (medium)
            if (!homeEntry->next) {
                // empty home slot: store directly
                SetEntry_140297930(homeEntry, *key, *value, (Entry*)table->sentinel);
                --table->free;
                return true;
            }
            Entry* cur = homeEntry;  // src: GUESS (medium)
            do {
                // key already present: overwrite value
                if (cur->key == *key) {
                    cur->value = *value;
                    return true;
                }
                cur = cur->next;
            } while (cur != (Entry*)table->sentinel);
            Entry* freeEntry = GetNewEntry_140297930(table);  // src: GUESS (medium)
            if (freeEntry) {
                BSCRC32_140297930 occupantHash(homeEntry->key);
                const u32 existingHash = occupantHash.hashValue;
                Entry* occupantHome = entries + (existingHash & (table->capacity - 1));  // src: GUESS (medium)
                if (homeEntry == occupantHome) {
                    // occupant sits in its own home slot: new entry goes into the free slot, chained after it
                    SetEntry_140297930(freeEntry, *key, *value, homeEntry->next);
                    homeEntry->next = freeEntry;
                } else {
                    // occupant is a foreign chain member: move it to the free slot, take its place
                    Entry* prev = occupantHome;  // src: GUESS (medium)
                    while (prev->next != homeEntry) prev = prev->next;
                    *freeEntry = *homeEntry;
                    prev->next = freeEntry;
                    SetEntry_140297930(homeEntry, *key, *value, (Entry*)table->sentinel);
                }
                return true;
            }
        }
        sub_140297b80(table);
    }
}
