// name: BSTScatterTable::Grow  // src: GUESS (confidence: high) (doubles capacity, reinserts live entries, frees old block; identical siblings already named Grow)
// sub_140639310: cloned from sub_1401c8aa0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140639310 -- byte-identical sibling of sub_140fe0630 (same BSTScatterTable grow instantiation); generated from it.
// sub_140639310: BSTScatterTable<8-byte key, 8-byte value> grow (entry 0x18 = key, value at +8, next at +0x10),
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

// MemoryManager::Instance(): the one-time setup runs first while the state word is not yet 2
inline MemoryManager* MemoryManagerInstance_140639310() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return &MemoryManager_Instance_cbuffer;
}

// the free cursor walks down from lastFree to the next empty slot; null when the block has none left
inline Entry* GetNewEntry_140639310(Table* t /* src: GUESS (medium) */, Entry* block /* src: GUESS (medium) */) {
    Entry* entry = nullptr;  // src: GUESS (medium) free slot for a displaced entry
    unsigned freeCount = t->freeCount;
    if (freeCount) {
        unsigned mask = t->capacity - 1;  // src: GUESS (medium) capacity - 1, bucket index mask
        do {
            t->lastFree = (t->lastFree - 1) & mask;
            Entry* candidate = &block[t->lastFree];  // src: GUESS (low) candidate slot
            if (!candidate->next)
                entry = candidate;
        } while (!entry);
        t->freeCount = freeCount - 1;
    }
    return entry;
}
}

// body: MUDCRAB (unmapped/support/FreeFunction_639310.cpp)
extern "C" void sub_140639310(Table* t /* src: GUESS (medium) */) {
    unsigned oldCap = t->capacity;
    Entry* old = t->entries;
    unsigned newCap = oldCap ? oldCap * 2 : 8;  // src: GUESS (medium) doubled capacity, min 8
    Entry* entries = (Entry*)MemoryManager_Allocate_size_align_aligned(MemoryManagerInstance_140639310(), sizeof(Entry) * newCap, 0, false);
    t->entries = entries;
    t->capacity = newCap;
    t->freeCount = newCap;
    t->lastFree = newCap;
    if (entries) {
        Entry* init = entries;  // src: GUESS (high) clears next links of the new block
        for (unsigned n = newCap; n != 0; --n) {
            init->next = 0;
            ++init;
        }
    }
    if (old) {
        Entry* src = old;  // src: GUESS (medium) cursor over the old block
        while (oldCap--) {
            if (src->next) {
                unsigned h;  // src: GUESS (medium) hash of src->key
                BSCRC32_CRC_8Bytes(&h, src->key);
                Entry* table = t->entries;
                if (table) {
                    Entry* dest = &table[h & (t->capacity - 1)];
                    if (!dest->next) {
                        memcpy_s(dest, sizeof(Entry), src, sizeof(Entry));
                        dest->next = t->sentinel;
                        --t->freeCount;
                    } else {
                        Entry* fresh = GetNewEntry_140639310(t, table);
                        unsigned destHash;  // src: GUESS (medium) hash of the resident entry's key
                        BSCRC32_CRC_8Bytes(&destHash, dest->key);
                        Entry* home = &table[destHash & (t->capacity - 1)];  // src: GUESS (medium) resident entry's home bucket
                        if (dest == home) {
                            memcpy_s(fresh, sizeof(Entry), src, sizeof(Entry));
                            fresh->next = dest->next;
                            dest->next = fresh;
                        } else {
                            Entry* prev = home;  // src: GUESS (medium) walks the chain from home to find predecessor
                            while (prev->next != dest)
                                prev = prev->next;
                            memcpy_s(fresh, sizeof(Entry), dest, sizeof(Entry));
                            prev->next = fresh;
                            memcpy_s(dest, sizeof(Entry), src, sizeof(Entry));
                            dest->next = t->sentinel;
                        }
                    }
                }
            }
            ++src;
        }
        MemoryManagerInstance_140639310()->Deallocate(old, false);
    }
}
