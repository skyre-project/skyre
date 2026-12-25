// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-overwrite on hashed key, grows table via sub_140ed3410, always returns true)
#include "skd_ints.h"
// sub_140ecfb80 -- BSTScatterTable<uint32 key, 8-byte value>::insert_or_assign (table ptr at +0xC18).
// Returns true always (inserted or overwritten). Grows via sub_140ed3410 when no free slot.

extern "C" void BSScatterTable_Resize_d3410(void* self);  // 140ed3410: grow / rehash

namespace {
struct Entry {  // 0x18
    unsigned int key;                   // +0x00
    unsigned long long value;           // +0x08
    Entry* next;                        // +0x10 (null = empty slot, sentinel = chain end)
};
struct Map {
    unsigned int pad0;                  // +0x00
    unsigned int capacity;              // +0x04
    unsigned int freeCount;             // +0x08
    unsigned int freeIdx;               // +0x0C
    Entry* sentinel;                    // +0x10
    char pad18[0xC18 - 0x18];
    Entry* entries;  // +0xC18
};
}

extern "C" unsigned int sub_140ecfb80(Map* self, const unsigned int* key /* src: GUESS (high) */, const u64* value /* src: GUESS (high) */) {
    unsigned int hash = *key;  // src: GUESS (medium)
    Entry* table;  // src: GUESS (medium)
    unsigned int mask;  // src: GUESS (high)
    Entry* bucket;  // src: GUESS (medium)
    Entry* freeEntry;  // src: GUESS (medium)
    for (;;) {
        table = self->entries;
        if (table) {
            mask = self->capacity - 1;
            bucket = &table[hash & mask];
            if (!bucket->next) {
                Entry* end = self->sentinel;  // src: GUESS (medium)
                bucket->key = *key;
                bucket->value = (const unsigned long long)(*value);
                bucket->next = end;
                --self->freeCount;
                return (bool)(true);
            }
            Entry* probe = bucket;  // src: GUESS (medium)
            do {
                if (probe->key == *key) {
                    probe->value = (const unsigned long long)(*value);
                    return (bool)(true);
                }
                probe = probe->next;
            } while (probe != self->sentinel);

            unsigned int fc = self->freeCount;  // src: GUESS (low)
            freeEntry = 0;
            if (fc) {
                unsigned int idx = self->freeIdx;  // src: GUESS (medium)
                do {
                    idx = mask & (idx - 1);
                    self->freeIdx = idx;
                    Entry* candidate = &table[idx];  // src: GUESS (medium)
                    if (candidate->next)
                        candidate = freeEntry;
                    freeEntry = candidate;
                } while (!freeEntry);
                self->freeCount = fc - 1;
                if (freeEntry)
                    break;
            }
        }
        BSScatterTable_Resize_d3410(self);
    }

    Entry* home = &table[bucket->key & mask];  // src: GUESS (medium)
    if (bucket == home) {
        Entry* next = bucket->next;  // src: GUESS (medium)
        freeEntry->key = *key;
        freeEntry->value = (const unsigned long long)(*value);
        freeEntry->next = next;
        bucket->next = freeEntry;
    } else {
        Entry* prev = home;  // src: GUESS (medium)
        for (Entry* walk = home->next; walk != bucket; walk = walk->next)  // src: GUESS (medium)
            prev = walk;
        *freeEntry = *bucket;
        prev->next = freeEntry;
        Entry* end = self->sentinel;  // src: GUESS (medium)
        bucket->key = *key;
        bucket->value = (const unsigned long long)(*value);
        bucket->next = end;
    }
    return (bool)(true);
}
