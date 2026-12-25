// name: BSTScatterTable<u32,u32>::insert_or_assign  // src: GUESS (confidence: high) (hash-table layout and comment above)
// sub_140297930 -- BSTScatterTable<u32 key, u32 value>::insert_or_assign (16-byte entries
// {key, value, next}, table: +4 capacity, +8 free count, +0xc last free index, +0x10 sentinel,
// +0x20 entries).  Hash via sub_140ce2570.  Empty home slot -> store; key present -> overwrite value;
// otherwise take a free slot (scanning down from the last free index); if the home slot is occupied by
// a foreign chain the occupant is relocated there.  When the table is full / unallocated it grows
// (sub_140297b80) and retries.  Always returns true.
#include "types/_nested.h"
#include "mem_tag_handle_ref_spin_guard.h"

namespace {
// Struct_140297930_table: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140297930_table {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140297930_table) == 0x10, "Struct_140297930_table layout");
}

extern "C" void BSCRC32_CRC_4Bytes(u32*, u32);  // 140ce2570
extern "C" void sub_140297b80(void*);

namespace {
struct Entry {
    u32 key;
    u32 value;
    Entry* next;
};
}

extern "C" bool sub_140297930(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, u32* key /* src: GUESS (medium) */, u32* value /* src: GUESS (medium) */) {
    u32 hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, *key);
    u64 homeHash = hash;  // src: GUESS (medium)
    for (;;) {
        Entry* entries = ((Entry*)table->entries);  // src: GUESS (medium)
        if (entries) {
            u32 bucketMask = ((Struct_140297930_table*)table)->unk04 - 1;  // src: GUESS (high)
            Entry* homeEntry = entries + (homeHash & bucketMask);  // src: GUESS (medium)
            if (!homeEntry->next) {
                // empty home slot: store directly
                homeEntry->key = *key;
                homeEntry->value = *value;
                homeEntry->next = ((Entry*)table->sentinel);
                --((Struct_140297930_table*)table)->unk08;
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
            } while (cur != ((Entry*)table->sentinel));
            Entry* freeEntry = 0;  // src: GUESS (medium)
            u32 freeCount = ((Struct_140297930_table*)table)->unk08;  // src: GUESS (medium)
            if (freeCount) {
                u32 scanIdx = ((Struct_140297930_table*)table)->unk0C;  // src: GUESS (medium)
                do {
                    scanIdx = (scanIdx - 1) & bucketMask;
                    Entry* candidate = entries + scanIdx;  // src: GUESS (medium)
                    ((Struct_140297930_table*)table)->unk0C = scanIdx;
                    if (candidate->next) candidate = freeEntry;
                    freeEntry = candidate;
                } while (!freeEntry);
                ((Struct_140297930_table*)table)->unk08 = freeCount - 1;
            }
            if (freeEntry) {
                u32 occupantHash;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&occupantHash, homeEntry->key);
                Entry* occupantHome = entries + ((((Struct_140297930_table*)table)->unk04 - 1) & occupantHash);  // src: GUESS (medium)
                if (homeEntry == occupantHome) {
                    // occupant sits in its own home slot: new entry goes into the free slot, chained after it
                    Entry* oldNext = homeEntry->next;  // src: GUESS (medium)
                    freeEntry->key = *key;
                    freeEntry->value = *value;
                    freeEntry->next = oldNext;
                    homeEntry->next = freeEntry;
                } else {
                    // occupant is a foreign chain member: move it to the free slot, take its place
                    Entry* prev = occupantHome;  // src: GUESS (medium)
                    while (prev->next != homeEntry) prev = prev->next;
                    *freeEntry = *homeEntry;
                    prev->next = freeEntry;
                    homeEntry->key = *key;
                    homeEntry->value = *value;
                    homeEntry->next = ((Entry*)table->sentinel);
                }
                return true;
            }
        }
        sub_140297b80(table);
    }
}
