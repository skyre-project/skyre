// name: HashTable::Resize  // src: GUESS (confidence: medium) (resize and rehash of 0x18-byte-node table)
// sub_1414cb600: cloned from sub_1401c8850 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1414cb600: resize and rehash a 0x18-byte-node hash table (bucket array at +0x20).
#include "types/_nested.h"
#include <string.h>

extern "C" void* ScrapHeap_Allocate(void* heap, unsigned long long size, unsigned long long align);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(void* heap, void* p);  // 140cdfc60
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);

namespace {
struct Entry {
    unsigned int key;
    unsigned long long value;
    Entry* next;
};
struct ScatterTable {
    unsigned pad0;
    unsigned capacity;    // 04
    unsigned freeCount;   // 08
    unsigned freeOffset;  // 0C
    Entry* sentinel;      // 10
    void* allocator;      // 18
    Entry* entries;       // 20

    // an empty slot, searched backwards from the last one taken
    __forceinline Entry* GetNewEntry(Entry* table) {
        Entry* entry = nullptr;
        const unsigned available = freeCount;
        if (available) {
            const unsigned mask = capacity - 1;
            do {
                freeOffset = (freeOffset - 1) & mask;
                Entry* candidate = &table[freeOffset];
                if (!candidate->next)
                    entry = candidate;
            } while (!entry);
            freeCount = available - 1;
        }
        return entry;
    }
};
}  // namespace

// body: MUDCRAB (bssystem/Function_14cb600.cpp)
extern "C" void sub_1414cb600(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    ScatterTable* self = (ScatterTable*)table;
    const unsigned oldCapacity = self->capacity;
    Entry* oldEntries = self->entries;
    const unsigned newCapacity = oldCapacity ? (oldCapacity * 2) : 8;
    Entry* newEntries = (Entry*)ScrapHeap_Allocate(self->allocator, sizeof(Entry) * (unsigned long long)newCapacity, 8);

    self->entries = newEntries;
    self->capacity = newCapacity;
    self->freeCount = newCapacity;
    self->freeOffset = newCapacity;

    // every bucket starts empty
    if (newEntries) {
        Entry* entry = newEntries;
        for (unsigned i = newCapacity; i != 0; --i, ++entry)
            entry->next = nullptr;
    }

    if (oldEntries) {
        Entry* old = oldEntries;
        unsigned count = oldCapacity;
        while (count--) {
            if (old->next) {
                unsigned hash;
                BSCRC32_CRC_4Bytes(&hash, old->key);
                Entry* entries = self->entries;
                if (entries) {
                    Entry* target = &entries[hash & (self->capacity - 1)];
                    if (!target->next) {
                        *target = *old;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        Entry* spare = self->GetNewEntry(entries);
                        unsigned targetHash;
                        BSCRC32_CRC_4Bytes(&targetHash, target->key);
                        Entry* home = &entries[targetHash & (self->capacity - 1)];
                        if (target == home) {
                            memcpy_s(spare, sizeof(Entry), old, sizeof(Entry));
                            spare->next = target->next;
                            target->next = spare;
                        } else {
                            Entry* previous = home;
                            while (previous->next != target)
                                previous = previous->next;
                            memcpy_s(spare, sizeof(Entry), target, sizeof(Entry));
                            previous->next = spare;
                            *target = *old;
                            target->next = self->sentinel;
                        }
                    }
                }
            }
            ++old;
        }
        ScrapHeap_Deallocate(self->allocator, oldEntries);
    }
}
