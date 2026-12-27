// name: ErrorLogger::CounterMap::Grow  // src: GUESS (confidence: medium) (rehash of 0x18-byte buckets, sentinel chain at self+0x10)
// sub_14149ba10 -- ErrorLogger counter map grow/rehash: allocate a new bucket array of 2*capacity (min 8) 0x18-byte buckets
// ({u32 key + 12 bytes of counters, +0x10 chain link; link==0 means empty, the chain terminator is the sentinel at self+0x10}),
// mark all empty, then re-insert every occupied old bucket (hash via sub_140ce2570; a collision takes a free bucket by walking the
// free index at +0xC downward, either chaining after an in-home occupant or evicting a displaced one), and free the old array.
#include "types/MemoryManager.h"
#include "types/_nested.h"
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

// body: MUDCRAB (unmapped/support/FreeFunction_149ba10.cpp)
extern "C" void sub_14149ba10(clib::BSTScatterTableBody* self) {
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
                BSCRC32_CRC_4Bytes(&hash, old->key);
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
