// name: BSTScatterTable::Grow  // src: GUESS (confidence: high) (doubles capacity, reinserts live entries, frees old block; identical to named sibling sub_140fe0630 )
// sub_1404b5820: cloned from sub_1401c8aa0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1404b5820 -- byte-identical sibling of sub_140fe0630 (same BSTScatterTable grow instantiation); generated from it.
// sub_1404b5820: BSTScatterTable<8-byte key, 8-byte value> grow (entry 0x18 = key, value at +8, next at +0x10),
// keys hashed by sub_140ce25f0 (CRC-32 of the 64-bit key into a u32 out-param):
// double the capacity (min 8), clear the new storage's next links, re-insert every live entry of the old block
// (bucket = hash(key) & (capacity-1); collisions take a free slot found by walking the free cursor at +0xc downward;
// a displaced foreign entry is moved out via memcpy_s), then free the old block. Sentinel ("end of chain") at +0x10.
#include "types/MemoryManager.h"
#include <string.h>

extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

namespace {
struct Entry {
    unsigned long long key;
    void* value;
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

__forceinline void Insert(Table* t /* src: GUESS (high) */, const Entry* src /* src: GUESS (high) */) {
    unsigned h;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&h, src->key);
    Entry* entries = t->entries;
    if (!entries)
        return;
    unsigned mask = t->capacity - 1;  // src: GUESS (high)
    Entry* bucket = &entries[h & (unsigned long long)mask];  // src: GUESS (medium)
    if (!bucket->next) {
        *bucket = *src;
        bucket->next = t->sentinel;
        --t->freeCount;
        return;
    }
    Entry* fe = 0;  // src: GUESS (medium)
    unsigned freeCount = t->freeCount;
    if (freeCount) {
        unsigned last = t->lastFree;
        do {
            last = (last - 1) & mask;
            t->lastFree = last;
            Entry* c = &entries[last];  // src: GUESS (low)
            fe = c->next ? 0 : c;
        } while (!fe);
        t->freeCount = freeCount - 1;
    }
    unsigned hb;  // src: GUESS (low)
    BSCRC32_CRC_8Bytes(&hb, bucket->key);
    Entry* home = &entries[hb & (unsigned long long)(t->capacity - 1)];  // src: GUESS (medium)
    if (bucket == home) {
        memcpy_s(fe, sizeof(Entry), src, sizeof(Entry));
        fe->next = bucket->next;
        bucket->next = fe;
    } else {
        Entry* prev = home;  // src: GUESS (medium)
        while (prev->next != bucket)
            prev = prev->next;
        memcpy_s(fe, sizeof(Entry), bucket, sizeof(Entry));
        prev->next = fe;
        *bucket = *src;
        bucket->next = t->sentinel;
    }
}
}

extern "C" void sub_1404b5820(Table* t /* src: GUESS (high) */) {
    unsigned oldCap = t->capacity;
    Entry* old = t->entries;
    unsigned newCap = oldCap * 2;  // src: GUESS (medium)
    if (!oldCap)
        newCap = 8;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* entries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newCap * sizeof(Entry), 0, 0);  // src: GUESS (medium)
    t->entries = entries;
    t->capacity = newCap;
    t->freeCount = newCap;
    t->lastFree = newCap;
    if (entries) {
        for (unsigned n = newCap; n; --n, ++entries)  // src: GUESS (high)
            entries->next = 0;
    }
    if (old) {
        Entry* src = old;  // src: GUESS (medium)
        while (oldCap) {
            --oldCap;
            if (src->next)
                Insert(t, src);
            ++src;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(old, 0);
    }
}
