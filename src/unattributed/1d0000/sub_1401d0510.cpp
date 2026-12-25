// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-assign on scatter table with chaining, grows via sub_1401d0fc0 when full)
#include "skd_ints.h"
// sub_1401d0510 -- insert-or-assign into the engine's scatter hash table (u32 key -> 8-byte value) used by the
// override-file map: 24-byte entries {key, value, next}; a zero `next` marks a free slot, the sentinel (+0x10)
// terminates a chain. Colliding entries are chained through a free slot found by scanning backwards from the free
// cursor (+0xC); when no free slot remains the table is grown (sub_1401d0fc0) and the insert retried. Always
// returns 1.

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSScatterTable_Resize_d0fc0(void* map);  // 1401d0fc0

namespace {
struct Entry {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Entry* next;
};
struct Pair16 {
    unsigned long long lo, hi;
};
struct Map {
    unsigned pad0;
    unsigned cap;  // +4
    unsigned freeCount;  // +8
    unsigned freeIdx;                   // +0xC
    Entry* sentinel;                    // +0x10
    unsigned long long pad18;
    Entry* entries;  // +0x20
};
}

extern "C" char sub_1401d0510(Map* map /* src: GUESS (high) */, unsigned* key /* src: GUESS (high) */, u64* val /* src: GUESS (high) */) {
    unsigned hash;  // src: GUESS (medium) -- hash of the key
    BSCRC32_CRC_4Bytes(&hash, *key);
    for (;;) {
        Entry* table;  // src: GUESS (medium)
        for (;;) {
            table = map->entries;
            if (table)
                break;
        grow:
            BSScatterTable_Resize_d0fc0(map);
        }
        unsigned mask = map->cap - 1;  // src: GUESS (medium)
        Entry* slot = &table[hash & mask];  // src: GUESS (medium)
        if (slot->next) {
            Entry* entry = slot;  // src: GUESS (medium)
            do {
                if (entry->key == *key) {
                    entry->val = *val;
                    return 1;
                }
                entry = entry->next;
            } while (entry != map->sentinel);
            unsigned freeCnt = map->freeCount;  // src: GUESS (medium)
            if (!freeCnt)
                goto grow;  // no free slot left: grow the table and retry
            Entry* freeSlot = 0;  // src: GUESS (medium)
            unsigned cursor = map->freeIdx;  // src: GUESS (medium)
            Entry* candidate;  // src: GUESS (medium)
            do {
                cursor = mask & (cursor - 1);
                map->freeIdx = cursor;
                candidate = &table[cursor];
                if (candidate->next)
                    candidate = freeSlot;
                freeSlot = candidate;
            } while (!candidate);
            map->freeCount = freeCnt - 1;
            unsigned homeHash;  // src: GUESS (medium)
            BSCRC32_CRC_4Bytes(&homeHash, slot->key);
            Entry* home = &table[homeHash & (map->cap - 1)];  // src: GUESS (medium)
            if (slot == home) {
                Entry* oldNext = slot->next;  // src: GUESS (medium)
                freeSlot->key = *key;
                freeSlot->val = *val;
                freeSlot->next = oldNext;
                slot->next = freeSlot;
            } else {
                Entry* prev = home;  // src: GUESS (medium)
                for (Entry* iter = home->next; iter != slot; iter = iter->next)  // src: GUESS (medium)
                    prev = iter;
                *(Pair16*)freeSlot = *(Pair16*)slot;  // move the displaced entry into the free slot
                freeSlot->next = slot->next;
                prev->next = freeSlot;
                Entry* sentinel = map->sentinel;  // src: GUESS (medium)
                slot->key = *key;
                slot->val = *val;
                slot->next = sentinel;
            }
        } else {
            Entry* sentinel = map->sentinel;  // src: GUESS (medium)
            slot->key = *key;
            slot->val = *val;
            slot->next = sentinel;
            --map->freeCount;
        }
        return 1;
    }
}
