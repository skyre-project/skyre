// name: BSTHashMap::Rehash  // src: GUESS (confidence: medium) (memsets the bucket array, reinserts entries with 5*idx+1 probing, resets count at a1+0xc)
// Cleans a hash table with open addressing from the marks that removed entries leave behind: takes all entries out, clears
// the slots and puts the entries back.
#include <string.h>
#include "bs_scrap_queue.h"
#include "global_names.h"  // global names

struct Entry {
    unsigned int hash;
};
struct EntryTable {
    Entry** slots;                      // 00
    unsigned int slotCount;             // 08  a power of two
    unsigned int removedCount;          // 0C
};

extern "C" Entry DAT_142077698;  // stands in the slots of removed entries

static __forceinline void Insert(EntryTable* self, Entry* entry) {
    const unsigned int mask = self->slotCount - 1;
    Entry** slots = self->slots;
    unsigned int index = mask & entry->hash;
    for (unsigned int tries = self->slotCount; tries; --tries) {
        if (!slots[index]) {
            slots[index] = entry;
            return;
        }
        index = mask & (5 * index + 1);
    }
}

extern "C" void sub_14020c710(EntryTable* self) {
    BSScrapQueue<Entry> entries;
    for (unsigned int i = 0; i < self->slotCount; ++i) {
        Entry* entry = self->slots[i];
        if (entry && entry != &g_BSResource_EntryDB_FindOrCreateEntry_0b450_pEntry)
            entries.Push(entry);
    }
    if (entries.count) {
        memset(self->slots, 0, self->slotCount * sizeof(Entry*));
        entries.ForEach([self](Entry* entry) { Insert(self, entry); });
    }
    self->removedCount = 0;
}
