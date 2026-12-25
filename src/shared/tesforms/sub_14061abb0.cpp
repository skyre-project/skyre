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
}

extern "C" bool sub_14061abb0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium) -- hash of *key
    BSCRC32_CRC_4Bytes(&hash, *key);
    for (;;) {
        Entry* buckets = (Entry*)table->entries;  // src: GUESS (medium) -- entry array
        if (!buckets) {
            BSTScatterTable_Resize_1b3e0(table);  // no table yet: grow and retry
            continue;
        }
        unsigned bucketMask = table->capacity - 1;  // src: GUESS (medium) -- capacity - 1
        Entry* home = buckets + (hash & bucketMask);  // src: GUESS (high) -- hashed home slot
        Entry* end = (Entry*)table->sentinel;  // src: GUESS (medium) -- end sentinel
        if (!home->next) {
            home->key = *key;
            home->value = *value;
            home->next = end;
            --table->free;
            return true;
        }
        for (Entry* e = home;;) {  // src: GUESS (medium) -- chain walker from home slot
            if (e->key == *key) {
                e->value = *value;  // existing key: overwrite
                return true;
            }
            e = e->next;
            if (e == (Entry*)table->sentinel)
                break;
        }
        unsigned freeCount = table->free;  // src: GUESS (medium) -- free slot count
        if (!freeCount) {
            BSTScatterTable_Resize_1b3e0(table);  // no free slot: grow and retry
            continue;
        }
        Entry* freeSlot = 0;  // src: GUESS (medium) -- free entry found by the cursor
        unsigned cursor = table->good;  // src: GUESS (medium) -- free-slot cursor
        do {
            cursor = (cursor - 1) & bucketMask;
            table->good = cursor;
            Entry* c = buckets + cursor;  // src: GUESS (medium) -- candidate slot at cursor
            freeSlot = c->next ? 0 : c;
        } while (!freeSlot);
        table->free = freeCount - 1;
        unsigned occupantHash;  // src: GUESS (medium) -- hash of the entry in the home slot
        BSCRC32_CRC_4Bytes(&occupantHash, home->key);
        Entry* occupantHome = buckets + (occupantHash & (table->capacity - 1));  // src: GUESS (medium)
        if (home == occupantHome) {
            // home slot belongs to the new chain: chain the new entry after it
            Entry* next = home->next;  // src: GUESS (high) -- successor of home slot
            freeSlot->key = *key;
            freeSlot->value = *value;
            freeSlot->next = next;
            home->next = freeSlot;
        } else {
            // home slot holds a foreign entry: move it to the free slot and reuse home
            Entry* p = occupantHome;  // src: GUESS (medium) -- walks to predecessor of home
            while (p->next != home)
                p = p->next;
            *freeSlot = *home;
            p->next = freeSlot;
            home->key = *key;
            home->value = *value;
            home->next = (Entry*)table->sentinel;
        }
        return true;
    }
}
