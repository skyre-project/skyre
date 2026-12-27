// name: HashTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, rehashes entries, frees old array)
// sub_140edd3a0 -- grow/rehash of the chained scatter hash table {+4 capacity, +8 free count, +0xc free cursor,
// +0x10 end sentinel, +0x20 24-byte entries {key, value, next}}. Allocates a new entry array (capacity doubled,
// 0x100 when empty; every next cleared), then re-inserts every occupied old entry (home slot if free, else a
// free slot found by walking the cursor downward, relocating a displaced foreign chain member when the
// occupant is not at its own home), and frees the old array.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <emmintrin.h>
#include <stdlib.h>
#include <errno.h>
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct Entry {
    unsigned long long key;
    unsigned long long val;
    Entry* next;
};
}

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

// body: MUDCRAB (unmapped/support/FreeFunction_edd3a0.cpp)
extern "C" void sub_140edd3a0(clib::BSTScatterTableBody* self) {
    unsigned oldCapacity = self->capacity;
    Entry* oldEntries = (Entry*)self->entries;
    const unsigned newCapacity = oldCapacity ? (oldCapacity * 2) : 0x100;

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
