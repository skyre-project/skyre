// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, reinserts live entries into new block, frees old storage)
// sub_14063da50: BSTScatterTable<u32 key, u32 value> grow (entry 0x10 = key, value, next): double the
// capacity (min 8), re-insert every live entry into the new storage, free the old block.
#include "types/MemoryManager.h"
#include <string.h>

extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct Entry {
    unsigned key;
    unsigned value;
    Entry* next;
};
struct Table {
    unsigned pad0;
    unsigned capacity;
    unsigned freeCount;
    unsigned lastFree;
    Entry* sentinel;
    void* pad18;
    Entry* entries;
};

__forceinline void Insert(Table* table /* src: GUESS (medium) */, const Entry* src) {
    Entry* entries = table->entries;
    if (!entries)
        return;
    unsigned mask = table->capacity - 1;
    Entry* bucket = &entries[src->key & (unsigned long long)mask];
    if (!bucket->next) {
        *bucket = *src;
        bucket->next = table->sentinel;
        --table->freeCount;
        return;
    }
    Entry* fe = 0;
    unsigned freeCount = table->freeCount;
    if (freeCount) {
        unsigned last = table->lastFree;
        do {
            last = (last - 1) & mask;
            table->lastFree = last;
            Entry* c = &entries[last];
            fe = c->next ? 0 : c;
        } while (!fe);
        table->freeCount = freeCount - 1;
    }
    Entry* home = &entries[bucket->key & (unsigned long long)mask];
    if (bucket == home) {
        memcpy_s(fe, sizeof(Entry), src, sizeof(Entry));
        fe->next = bucket->next;
        bucket->next = fe;
    } else {
        Entry* prev = home;
        while (prev->next != bucket)
            prev = prev->next;
        memcpy_s(fe, sizeof(Entry), bucket, sizeof(Entry));
        prev->next = fe;
        *bucket = *src;
        bucket->next = table->sentinel;
    }
}
}

extern "C" void sub_14063da50(Table* table /* src: GUESS (medium) */) {
    // capacity before the grow; the old storage is re-inserted from this many slots
    unsigned oldCapacity = table->capacity;  // src: GUESS (low)
    Entry* oldEntries = table->entries;  // src: GUESS (low)
    unsigned newCapacity = oldCapacity * 2;  // src: GUESS (low)
    if (!oldCapacity)
        newCapacity = 8;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* entries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newCapacity * sizeof(Entry), 0, false);  // src: GUESS (low)
    table->entries = entries;
    table->capacity = newCapacity;
    table->freeCount = newCapacity;
    table->lastFree = newCapacity;
    if (entries) {
        for (unsigned n = newCapacity; n; --n, ++entries)
            entries->next = 0;
    }
    if (oldEntries) {
        Entry* src = oldEntries;  // src: GUESS (low)
        while (oldCapacity) {
            --oldCapacity;
            if (src->next)
                Insert(table, src);
            ++src;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);  // src: GUESS (low)
    }
}
