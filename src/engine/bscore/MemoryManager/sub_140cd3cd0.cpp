// name: BSTHashMap<u32,u64>::Grow  // src: GUESS (confidence: high) (clone of sub_14027ae00 grow; doubles capacity, reallocates entries, re-inserts old entries, frees ol)
// sub_140cd3cd0: cloned from sub_14027ae00 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140cd3cd0 -- BSTHashMap<u32, u64> (scatter table, see sub_14027a850) grow: double the capacity (8 when empty),
// allocate the new entry block from the MemoryManager (unk_14369a810, lazily initialised through sub_140cde810),
// reset capacity/free/cursor to the new size, clear every entry's next, re-insert each occupied old entry (same
// placement rule as insert; entries are copied with an inlined memcpy_s) and free the old block.
// Frees the old block via MemoryManager::Deallocate (sub_140cde6a0).
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

namespace {

struct Entry {
    uint32_t key;
    uint64_t value;
    Entry* next;
};

struct ScatterTable {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

}  // namespace

static __forceinline void InitMemoryManager() {
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((int*)&MemoryManager_Instance_uiinitFence);
}

// an empty slot, searched backwards from the last one taken
static __forceinline Entry* GetNewEntry(ScatterTable* table, Entry* entries) {
    Entry* entry = nullptr;
    const unsigned freeCount = table->freeCount;
    if (freeCount) {
        const unsigned mask = table->size - 1;
        do {
            table->freeOffset = (table->freeOffset - 1) & mask;
            Entry* candidate = &entries[table->freeOffset];
            if (!candidate->next)
                entry = candidate;
        } while (!entry);
        table->freeCount = freeCount - 1;
    }
    return entry;
}

// body: MUDCRAB (unmapped/support/FreeFunction_cd3cd0.cpp)
extern "C" void sub_140cd3cd0(ScatterTable* self) {
    unsigned oldCapacity = self->size;
    Entry* oldEntries = (Entry*)self->table;
    const unsigned newCapacity = oldCapacity ? (oldCapacity * 2) : 8;

    InitMemoryManager();
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * newCapacity, 0, false);

    self->table = newEntries;
    self->size = newCapacity;
    self->freeCount = newCapacity;
    self->freeOffset = newCapacity;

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
                Entry* entries = (Entry*)self->table;
                if (entries) {
                    Entry* target = &entries[hash & (self->size - 1)];
                    if (!target->next) {
                        memcpy_s(target, sizeof(Entry), old, sizeof(Entry));
                        target->next = (Entry*)self->sentinel;
                        --self->freeCount;
                    } else {
                        Entry* spare = GetNewEntry(self, entries);
                        unsigned targetHash;
                        BSCRC32_CRC_4Bytes(&targetHash, target->key);
                        Entry* home = &entries[targetHash & (self->size - 1)];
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
