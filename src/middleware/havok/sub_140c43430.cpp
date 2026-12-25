// name: BSTHashMap_InsertOrAssign  // src: GUESS (confidence: high) (the table's layout; keys are pointers to nodes of a behaviour graph, sub_140c436b0 stores which it visited)
// Sets the value of a key in a hash map. Entries whose keys belong to the same place are linked; the last one points to the sentinel.
#include <stddef.h>
#include "types/_nested.h"

namespace {
struct Entry {
    unsigned long long key;             // 00
    bool value;                         // 08
    unsigned char pad09[7];             // 09
    Entry* next;                        // 10  null: the entry is free
};
static_assert(offsetof(Entry, next) == 0x10 && sizeof(Entry) == 0x18, "Entry layout");
}  // namespace

extern "C" void BSTScrapHashMap_Entry0x18_Grow(clib::BSTScatterTableBody* self);  // 140c44a00: makes the table larger
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned int* hash, unsigned long long key);  // 140ce25f0: BSCRC32 of 8 bytes

static __forceinline Entry* HomeOf(const clib::BSTScatterTableBody* self, unsigned int hash) {
    return (Entry*)self->entries + (hash & (self->capacity - 1));
}

// Searches downwards from where the last free entry was. There must be one.
static __forceinline Entry* TakeFreeEntry(clib::BSTScatterTableBody* self) {
    Entry* entry;
    do {
        self->good = (self->good - 1) & (self->capacity - 1);
        entry = (Entry*)self->entries + self->good;
    } while (entry->next);
    --self->free;
    return entry;
}

static __forceinline void Fill(Entry* entry, unsigned long long key, bool value, Entry* next) {
    entry->key = key;
    entry->value = value;
    entry->next = next;
}

extern "C" bool sub_140c43430(clib::BSTScatterTableBody* self, const unsigned long long* key, const bool* value) {
    unsigned int hash;
    BSCRC32_CRC_8Bytes(&hash, *key);

    for (;; BSTScrapHashMap_Entry0x18_Grow(self)) {
        if (!self->entries) continue;

        Entry* home = HomeOf(self, hash);
        if (!home->next) {
            Fill(home, *key, *value, (Entry*)self->sentinel);
            --self->free;
            return true;
        }
        Entry* entry = home;
        do {
            if (entry->key == *key) {
                entry->value = *value;
                return true;
            }
            entry = entry->next;
        } while (entry != (Entry*)self->sentinel);
        if (!self->free) continue;

        Entry* freeEntry = TakeFreeEntry(self);
        unsigned int hashOfOther;
        BSCRC32_CRC_8Bytes(&hashOfOther, home->key);
        Entry* homeOfOther = HomeOf(self, hashOfOther);
        if (homeOfOther == home) {  // the same home: link the new entry behind the first
            Fill(freeEntry, *key, *value, home->next);
            home->next = freeEntry;
        } else {  // an entry of another home sits here: it moves away
            Entry* previous = homeOfOther;
            while (previous->next != home) previous = previous->next;
            *freeEntry = *home;
            previous->next = freeEntry;
            Fill(home, *key, *value, (Entry*)self->sentinel);
        }
        return true;
    }
}
