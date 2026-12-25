// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (u32 key/value insert into chained table, grows via sub_1414dcc60 when full, returns 1)
// sub_1414dc150: insert-or-update (u32 key -> u32 value) in a chained scatter table; grows the table when full.
// sub_140ce2570 is CRC32Calculator::Hash32 (comment use only).
#include "types/_nested.h"
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSScrapHashMap_Resize_dcc60(void* tab);  // 1414dcc60

namespace {
struct Entry {
    unsigned key;
    unsigned val;
    Entry* next;
};
}

extern "C" char sub_1414dc150(clib::BSTScatterTableBody* table /* src: GUESS (high) */, unsigned* keyPtr /* src: GUESS (high) */, unsigned* valPtr /* src: GUESS (high) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, *keyPtr);
    for (;;) {
        Entry* entries = (Entry*)table->entries;  // src: GUESS (medium)
        if (!entries) {
            BSScrapHashMap_Resize_dcc60(table);
            continue;
        }
        unsigned mask = table->capacity - 1;  // src: GUESS (medium)
        Entry* slot = entries + (hash & mask);  // src: GUESS (medium)
        Entry* sentinel = (Entry*)table->sentinel;  // src: GUESS (medium)
        if (!slot->next) {
            slot->key = *keyPtr;
            slot->val = *valPtr;
            slot->next = sentinel;
            --table->free;
            return 1;
        }
        Entry* e = slot;  // src: GUESS (medium)
        do {
            if (e->key == *keyPtr) {
                e->val = *valPtr;
                return 1;
            }
            e = e->next;
        } while (e != (Entry*)table->sentinel);
        unsigned freeCount = table->free;  // src: GUESS (medium)
        if (!freeCount) {
            BSScrapHashMap_Resize_dcc60(table);
            continue;
        }
        unsigned freeIdx = table->good;  // src: GUESS (medium)
        Entry* fr = 0;  // src: GUESS (medium)
        do {
            freeIdx = mask & (freeIdx - 1);
            table->good = freeIdx;
            Entry* c = entries + freeIdx;  // src: GUESS (low)
            if (c->next) c = fr;
            fr = c;
        } while (!fr);
        table->free = freeCount - 1;
        unsigned h2;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&h2, slot->key);
        Entry* homeSlot = entries + (h2 & (table->capacity - 1));  // src: GUESS (medium)
        if (slot == homeSlot) {
            Entry* nx = slot->next;  // src: GUESS (low)
            fr->key = *keyPtr;
            fr->val = *valPtr;
            fr->next = nx;
            slot->next = fr;
        } else {
            Entry* prev = homeSlot;  // src: GUESS (low)
            for (Entry* n = homeSlot->next; n != slot; n = n->next) prev = n;  // src: GUESS (low)
            *fr = *slot;
            prev->next = fr;
            Entry* s = (Entry*)table->sentinel;  // src: GUESS (low)
            slot->key = *keyPtr;
            slot->val = *valPtr;
            slot->next = s;
        }
        return 1;
    }
}
