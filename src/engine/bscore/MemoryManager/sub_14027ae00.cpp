// name: BSTHashMap<u32,u64>::grow  // src: GUESS (confidence: medium) (capacity doubling, re-insert of occupied entries)
// sub_14027ae00 -- BSTHashMap<u32, u64> (scatter table, see sub_14027a850) grow: double the capacity (8 when empty),
// allocate the new entry block from the MemoryManager (unk_14369a810, lazily initialised through sub_140cde810),
// reset capacity/free/cursor to the new size, clear every entry's next, re-insert each occupied old entry (same
// placement rule as insert; entries are copied with an inlined memcpy_s) and free the old block.
#include "types/MemoryManager.h"
#include <errno.h>
#include <stdlib.h>
namespace {
struct Entry {
    unsigned key;
    unsigned long long value;
    Entry* next;
};
struct Map {
    unsigned pad0;
    unsigned cap;
    unsigned free;
    unsigned cursor;
    Entry* sentinel;
    void* pad18;
    Entry* entries;
};
}
extern "C" {
struct MemoryManager;
extern MemoryManager DAT_14369a810;  // MemoryManager singleton
extern int DAT_14369ac98;  // its init state (2 = ready)
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);
}

static __forceinline void InitMemoryManager() {
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((int*)&MemoryManager_Instance_uiinitFence);
}

// an empty slot, searched backwards from the last one taken
static __forceinline Entry* GetNewEntry(Map* table, Entry* entries) {
    Entry* entry = nullptr;
    const unsigned freeCount = table->free;
    if (freeCount) {
        const unsigned mask = table->cap - 1;
        do {
            table->cursor = (table->cursor - 1) & mask;
            Entry* candidate = &entries[table->cursor];
            if (!candidate->next)
                entry = candidate;
        } while (!entry);
        table->free = freeCount - 1;
    }
    return entry;
}

// body: MUDCRAB (unmapped/support/FreeFunction_27ae00.cpp)
extern "C" void sub_14027ae00(Map* self) {
    unsigned oldCapacity = self->cap;
    Entry* oldEntries = (Entry*)self->entries;
    const unsigned newCapacity = oldCapacity ? (oldCapacity * 2) : 8;

    InitMemoryManager();
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * newCapacity, 0, false);

    self->entries = newEntries;
    self->cap = newCapacity;
    self->free = newCapacity;
    self->cursor = newCapacity;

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
                BSCRC32_CRC_4Bytes(&hash, old->key);
                Entry* entries = (Entry*)self->entries;
                if (entries) {
                    Entry* target = &entries[hash & (self->cap - 1)];
                    if (!target->next) {
                        memcpy_s(target, sizeof(Entry), old, sizeof(Entry));
                        target->next = (Entry*)self->sentinel;
                        --self->free;
                    } else {
                        Entry* spare = GetNewEntry(self, entries);
                        unsigned targetHash;
                        BSCRC32_CRC_4Bytes(&targetHash, target->key);
                        Entry* home = &entries[targetHash & (self->cap - 1)];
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
