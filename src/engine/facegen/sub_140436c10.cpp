// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates table, reinserts occupied entries, frees old table)
// sub_140436c10 -- hash-table grow/rehash (BSTScatterTable-style, 0x18-byte entries {key[2], next@+0x10}): allocate a table of 2x capacity (8 min), then re-insert every occupied old entry (collision-chain relocate), and free the old table.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

namespace {

struct Entry {
    uint64_t key;
    uint64_t value;
    Entry* next;
};

}  // namespace

static __forceinline void InitMemoryManager() {
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((int*)&MemoryManager_Instance_uiinitFence);
}

// an empty slot, searched backwards from the last one taken
static __forceinline Entry* GetNewEntry(clib::BSTScatterTableBody* table, Entry* entries) {
    Entry* entry = nullptr;
    const unsigned freeCount = table->free;
    if (freeCount) {
        const unsigned mask = table->capacity - 1;
        do {
            table->good = (table->good - 1) & mask;
            Entry* candidate = &entries[table->good];
            if (!candidate->next)
                entry = candidate;
        } while (!entry);
        table->free = freeCount - 1;
    }
    return entry;
}

// body: MUDCRAB (unmapped/support/FreeFunction_436c10.cpp)
extern "C" void sub_140436c10(clib::BSTScatterTableBody* self) {
    unsigned oldCapacity = self->capacity;
    Entry* oldEntries = (Entry*)self->entries;
    const unsigned newCapacity = oldCapacity ? (oldCapacity * 2) : 8;

    InitMemoryManager();
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * newCapacity, 0, false);

    self->entries = newEntries;
    self->capacity = newCapacity;
    self->free = newCapacity;
    self->good = newCapacity;

    // every bucket starts empty
    if (newEntries) {
        Entry* entry = newEntries;
        for (unsigned i = newCapacity; i != 0; --i) {
            entry->next = nullptr;
            ++entry;
        }
    }

    if (oldEntries) {
        Entry* old = oldEntries;
        while (oldCapacity--) {
            if (old->next) {
                unsigned hash;
                BSCRC32_CRC_8Bytes(&hash, old->key);
                Entry* entries = (Entry*)self->entries;
                if (entries) {
                    Entry* target = &entries[hash & (self->capacity - 1)];
                    if (!target->next) {
                        memcpy_s(target, sizeof(Entry), old, sizeof(Entry));
                        target->next = (Entry*)self->sentinel;
                        --self->free;
                    } else {
                        Entry* spare = GetNewEntry(self, entries);
                        unsigned targetHash;
                        BSCRC32_CRC_8Bytes(&targetHash, target->key);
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
                            memcpy_s(target, sizeof(Entry), old, sizeof(Entry));
                            target->next = (Entry*)self->sentinel;
                        }
                    }
                }
            }
            ++old;
        }
        InitMemoryManager();
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
