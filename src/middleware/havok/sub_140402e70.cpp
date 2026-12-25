// name: BSTScatterTable::Insert_140402e70  // src: GUESS (confidence: high) (what the function does, for 64-bit keys and 16-bit values)
// Sets the value of a key in a hash map; a key that isn't there yet is added. The result is always true.
#include <stdint.h>
#include "types/_nested.h"

namespace {
struct Entry {
    uint64_t key;                       // 00
    uint16_t value;                     // 08
    Entry* next;                        // 10  null if the entry is free, the sentinel at the end of a chain
};
static_assert(sizeof(Entry) == 0x18, "layout");

typedef clib::BSTScatterTableBody Table;
}  // namespace

extern "C" void BSCRC32_CRC_8Bytes(uint32_t* hash, uint64_t key);  // 140ce25f0: CRC-32 of a 64-bit number
extern "C" void BSTScatterTable_Resize_037f0(Table* table);  // 1404037f0: twice as many entries

static __forceinline Entry* HomeOf(const Table* table, uint64_t key) {
    uint32_t hash;
    BSCRC32_CRC_8Bytes(&hash, key);
    return (Entry*)table->entries + (hash & (table->capacity - 1));
}

// Free entries are looked for from the end to the start.
static __forceinline Entry* TakeFreeEntry(Table* table) {
    if (table->free == 0)
        return nullptr;
    Entry* entry;
    do {
        table->good = (table->good - 1) & (table->capacity - 1);
        entry = (Entry*)table->entries + table->good;
    } while (entry->next);
    --table->free;
    return entry;
}

// Stores a key at its home, which another key occupies; `spare` is a free entry.
static __forceinline void InsertAtUsedHome(Table* table, Entry* home, Entry* spare, uint64_t key, uint16_t value) {
    Entry* homeOfOther = HomeOf(table, home->key);
    if (homeOfOther == home) {  // both belong here: the new one becomes the second of the chain
        spare->key = key;
        spare->value = value;
        spare->next = home->next;
        home->next = spare;
        return;
    }
    // The other key is only here because its own home was in use. It makes room.
    Entry* previous = homeOfOther;
    while (previous->next != home)
        previous = previous->next;
    *spare = *home;
    previous->next = spare;
    home->key = key;
    home->value = value;
    home->next = (Entry*)table->sentinel;
}

extern "C" bool sub_140402e70(Table* self, const uint64_t* key, const uint16_t* value) {
    uint32_t hash;
    BSCRC32_CRC_8Bytes(&hash, *key);
    for (;; BSTScatterTable_Resize_037f0(self)) {
        if (!self->entries)
            continue;
        Entry* home = (Entry*)self->entries + (hash & (self->capacity - 1));
        if (!home->next) {
            home->key = *key;
            home->value = *value;
            home->next = (Entry*)self->sentinel;
            --self->free;
            return true;
        }
        for (Entry* entry = home; entry != self->sentinel; entry = entry->next) {
            if (entry->key == *key) {
                entry->value = *value;
                return true;
            }
        }
        if (Entry* spare = TakeFreeEntry(self)) {
            InsertAtUsedHome(self, home, spare, *key, *value);
            return true;
        }
    }
}
