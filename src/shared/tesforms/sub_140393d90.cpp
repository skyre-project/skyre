// name: BSTScatterTable::Grow  // src: GUESS (confidence: high) (Byte-identical clone of named BSTScatterTable::Grow sibling; doubles capacity, re-inserts entries, f)
// sub_140393d90: cloned from sub_1401c8aa0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140393d90 -- byte-identical sibling of sub_140fe0630 (same BSTScatterTable grow instantiation); generated from it.
// sub_140393d90: BSTScatterTable<8-byte key, 8-byte value> grow (entry 0x18 = key, value at +8, next at +0x10),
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

// finds a free slot by walking the free cursor down from the last one handed out; takes it off the free count
inline Entry* GetNewEntry_140393d90(Table* t, Entry* entries) {
    Entry* found = nullptr;
    unsigned freeCount = t->freeCount;
    if (freeCount) {
        unsigned mask = t->capacity - 1;
        do {
            t->lastFree = (t->lastFree - 1) & mask;
            Entry* candidate = &entries[t->lastFree];
            if (!candidate->next)
                found = candidate;
        } while (!found);
        t->freeCount = freeCount - 1;
    }
    return found;
}
}

// body: MUDCRAB (unmapped/support/FreeFunction_393d90.cpp)
extern "C" void sub_140393d90(Table* t) {
    unsigned oldSize = t->capacity;
    Entry* oldTable = t->entries;
    unsigned newSize = oldSize ? oldSize * 2 : 8;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize * sizeof(Entry), 0, 0);
    t->entries = newTable;
    t->capacity = newSize;
    t->freeCount = newSize;
    t->lastFree = newSize;
    if (newTable) {
        Entry* init = newTable;
        for (unsigned i = newSize; i != 0; --i) {
            init->next = 0;
            ++init;
        }
    }
    if (oldTable) {
        Entry* entry = oldTable;
        while (oldSize--) {
            if (entry->next) {
                unsigned hash;
                BSCRC32_CRC_8Bytes(&hash, entry->key);
                Entry* table = t->entries;
                if (table) {
                    Entry* dest = &table[hash & (t->capacity - 1)];
                    if (!dest->next) {
                        memcpy_s(dest, sizeof(Entry), entry, sizeof(Entry));
                        dest->next = t->sentinel;
                        --t->freeCount;
                    } else {
                        Entry* spare = GetNewEntry_140393d90(t, table);
                        unsigned destHash;
                        BSCRC32_CRC_8Bytes(&destHash, dest->key);
                        Entry* home = &table[destHash & (t->capacity - 1)];
                        if (dest == home) {
                            memcpy_s(spare, sizeof(Entry), entry, sizeof(Entry));
                            spare->next = dest->next;
                            dest->next = spare;
                        } else {
                            Entry* prev = home;
                            while (prev->next != dest)
                                prev = prev->next;
                            memcpy_s(spare, sizeof(Entry), dest, sizeof(Entry));
                            prev->next = spare;
                            memcpy_s(dest, sizeof(Entry), entry, sizeof(Entry));
                            dest->next = t->sentinel;
                        }
                    }
                }
            }
            ++entry;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, 0);
    }
}
