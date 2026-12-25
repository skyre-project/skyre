// name: BSTScatterTable<u64, u16[4]>::insert  // src: GUESS (confidence: medium) (open-hashing table, 0x18-byte entries {u64 key; u16 v[4]; next}, hash sub_140ce25f0, grow sub_140771970; PlayerCharacter load path sub_14074e600)
// sub_140766670 -- insert-or-assign (key = *a2, value = 8 bytes at a3) into a BSTScatterTable with 64-bit keys:
// home slot free -> store there; key already chained -> overwrite value; else take a free slot (scan down from
// +0xC), and either chain it behind the home entry or evict the foreign occupant of the home slot. No free slot ->
// grow (sub_140771970) and retry. Always returns true.
#include <stddef.h>
#include "skd_ints.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* outHash /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */);  // 140ce25f0
extern "C" void BSTScatterTable_Resize_71970(void* table /* src: GUESS (medium) */);  // 140771970

namespace {
struct Entry {
    unsigned long long key;             // +0x00
    unsigned short v[4];                // +0x08
    Entry* next;                        // +0x10 (null = slot free; table sentinel = end of chain)
};
struct Table {
    unsigned pad00;                     // +0x00
    unsigned capacity;                  // +0x04
    unsigned freeCount;                 // +0x08
    unsigned freeIdx;                   // +0x0C
    Entry* sentinel;                    // +0x10
    void* pad18;                        // +0x18
    Entry* entries;                     // +0x20
};
static_assert(sizeof(Entry) == 0x18, "entry");
static_assert(offsetof(Table, entries) == 0x20, "entries");

__forceinline void StoreValue(Entry* e /* src: GUESS (medium) */, const unsigned short* v /* src: GUESS (medium) */) {
    e->v[0] = v[0];
    e->v[1] = v[1];
    e->v[2] = v[2];
    e->v[3] = v[3];
}
}  // namespace

extern "C" bool sub_140766670(Table* table /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned keyHash;  // src: GUESS (medium) -- hash of *key
    BSCRC32_CRC_8Bytes(&keyHash, *key);
    for (;;) {
        Entry* slots = table->entries;  // src: GUESS (medium)
        if (slots) {
            unsigned capMask = table->capacity - 1;  // src: GUESS (high)
            Entry* home = &slots[capMask & keyHash];  // src: GUESS (medium) -- home slot for the key
            if (!home->next) {
                Entry* end = table->sentinel;
                home->key = *key;
                StoreValue(home, (const unsigned short*)value);
                home->next = end;
                --table->freeCount;
                return true;
            }
            Entry* cur = home;  // src: GUESS (medium) -- chain walker
            do {
                if (cur->key == *key) {
                    *(unsigned long long*)cur->v = *value;
                    return true;
                }
                cur = cur->next;
            } while (cur != table->sentinel);
            if (table->freeCount) {
                unsigned scanIdx = table->freeIdx;  // src: GUESS (medium) -- free-slot scan cursor
                Entry* freeSlot = 0;  // src: GUESS (medium)
                do {
                    scanIdx = (scanIdx - 1) & capMask;
                    table->freeIdx = scanIdx;
                    Entry* candidate = &slots[scanIdx];  // src: GUESS (medium)
                    freeSlot = candidate->next ? 0 : candidate;
                } while (!freeSlot);
                --table->freeCount;
                unsigned homeHash;  // src: GUESS (medium) -- hash of the occupant's key
                BSCRC32_CRC_8Bytes(&homeHash, home->key);
                Entry* occupantHome = &slots[(table->capacity - 1) & homeHash];  // src: GUESS (medium)
                if (home == occupantHome) {
                    Entry* nextInChain = home->next;  // src: GUESS (medium)
                    freeSlot->key = *key;
                    StoreValue(freeSlot, (const unsigned short*)value);
                    freeSlot->next = nextInChain;
                    home->next = freeSlot;
                } else {
                    Entry* prevInChain = occupantHome;  // src: GUESS (medium)
                    while (prevInChain->next != home) prevInChain = prevInChain->next;
                    *freeSlot = *home;
                    prevInChain->next = freeSlot;
                    Entry* end = table->sentinel;
                    home->key = *key;
                    StoreValue(home, (const unsigned short*)value);
                    home->next = end;
                }
                return true;
            }
        }
        BSTScatterTable_Resize_71970(table);
    }
}
