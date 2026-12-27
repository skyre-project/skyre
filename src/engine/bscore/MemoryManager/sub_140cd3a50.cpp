// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, rehashes entries, frees old storage)
// sub_140cd3a50 -- BSTScatterTable-style rehash: grow to 2x capacity (min 8), re-insert old entries
// (24-byte entries: 16-byte key/value payload + chain link), free the old storage.
// Hash = sub_140ce2570 (32-bit key); entry size 24.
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

// body: MUDCRAB (unmapped/support/FreeFunction_cd3a50.cpp)
extern "C" void sub_140cd3a50(ScatterTable* self) {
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
