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
}

extern "C" bool sub_1404eb7d0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, u64* key, u64* value) {
    u32 hash32;  // src: GUESS (high)
    BSCRC32_CRC_8Bytes(&hash32, *key);
    u64 hash64 = hash32;  // src: GUESS (high)
    for (;;) {
        Entry* entries = ((Entry*)table->entries);  // src: GUESS (high)
        if (entries) {
            u32 capMask = table->capacity - 1;  // src: GUESS (high)
            Entry* homeEntry = entries + (hash64 & capMask);  // src: GUESS (medium)
            if (!homeEntry->next) {
                homeEntry->key = *key;
                homeEntry->value = *value;
                homeEntry->next = ((Entry*)table->sentinel);
                --table->free;
                return true;
            }
            Entry* chainIt = homeEntry;  // src: GUESS (medium)
            do {
                if (chainIt->key == *key) {
                    chainIt->value = *value;
                    return true;
                }
                chainIt = chainIt->next;
            } while (chainIt != ((Entry*)table->sentinel));
            Entry* freeSlot = 0;  // src: GUESS (medium)
            u32 freeCount = table->free;
            if (freeCount) {
                u32 freeIdx = table->good;  // src: GUESS (medium)
                do {
                    freeIdx = (freeIdx - 1) & capMask;
                    Entry* candidate = entries + freeIdx;  // src: GUESS (medium)
                    table->good = freeIdx;
                    if (candidate->next) candidate = freeSlot;
                    freeSlot = candidate;
                } while (!freeSlot);
                table->free = freeCount - 1;
            }
            if (freeSlot) {
                u32 occHash;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&occHash, homeEntry->key);
                Entry* occHome = entries + ((table->capacity - 1) & occHash);  // src: GUESS (medium)
                if (homeEntry == occHome) {
                    Entry* oldNext = homeEntry->next;  // src: GUESS (medium)
                    freeSlot->key = *key;
                    freeSlot->value = *value;
                    freeSlot->next = oldNext;
                    homeEntry->next = freeSlot;
                } else {
                    Entry* prev = occHome;  // src: GUESS (medium)
                    while (prev->next != homeEntry) prev = prev->next;
                    *freeSlot = *homeEntry;
                    prev->next = freeSlot;
                    homeEntry->key = *key;
                    homeEntry->value = *value;
                    homeEntry->next = ((Entry*)table->sentinel);
                }
                return true;
            }
        }
        BSScatterTable_Resize_eca90(table);
    }
}
