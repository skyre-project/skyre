// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity from 8, reallocates entry array, rehashes old entries into new table)
// sub_1405353e0: grow and rehash a 64-bit-keyed BSTScatterTable (24-byte entries)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

namespace {

struct ScatterEntry {
    unsigned long long key;
    unsigned long long value;
    ScatterEntry* next;
};

struct ScatterTable {
    unsigned pad00;
    unsigned capacity;
    unsigned freeCount;
    unsigned lastFree;
    ScatterEntry* sentinel;
    unsigned long long pad18;
    ScatterEntry* entries;
};

// finds a free entry by scanning down from lastFree; returns nullptr when none is free
ScatterEntry* GetNewEntry_1405353e0(ScatterTable* self, ScatterEntry* table) {
    ScatterEntry* entry = nullptr;
    unsigned freeCount = self->freeCount;
    if (freeCount) {
        unsigned mask = self->capacity - 1;
        do {
            self->lastFree = (self->lastFree - 1) & mask;
            ScatterEntry* candidate = &table[self->lastFree];
            if (!candidate->next)
                entry = candidate;
        } while (!entry);
        self->freeCount = freeCount - 1;
    }
    return entry;
}

}  // namespace

// body: MUDCRAB (unmapped/support/FreeFunction_5353e0.cpp)
extern "C" void sub_1405353e0(ScatterTable* self) {
    unsigned oldCap = self->capacity;
    ScatterEntry* oldEntries = self->entries;
    unsigned newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (medium) doubled capacity, minimum 8

    // DAT_14369ac98 == 2 appears to be a one-time init guard for the memory manager
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    ScatterEntry* newEntries = (ScatterEntry*)MemoryManager_Allocate_size_align_aligned(
        &MemoryManager_Instance_cbuffer, (unsigned long long)newCap * sizeof(ScatterEntry), 0, false);  // src: GUESS (medium) new bucket array

    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->lastFree = newCap;

    // clear every entry's next link
    if (newEntries) {
        ScatterEntry* init = newEntries;  // src: GUESS (high) walks the entries, clearing each next link
        for (unsigned i = newCap; i != 0; --i) {
            init->next = nullptr;
            ++init;
        }
    }

    if (oldEntries) {
        ScatterEntry* cur = oldEntries;  // src: GUESS (medium) current old entry
        while (oldCap--) {
            if (cur->next) {
                unsigned hash1;  // src: GUESS (medium) hash of cur->key
                BSCRC32_CRC_8Bytes(&hash1, cur->key);
                ScatterEntry* table = self->entries;
                if (table) {
                    ScatterEntry* target = &table[hash1 & (self->capacity - 1)];  // src: GUESS (medium) home bucket of cur
                    if (!target->next) {
                        memcpy_s(target, sizeof(ScatterEntry), cur, sizeof(ScatterEntry));
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        ScatterEntry* freeSlot = GetNewEntry_1405353e0(self, table);  // src: GUESS (medium) free slot found by backward scan
                        unsigned hash2;  // src: GUESS (medium) hash of the occupant's key
                        BSCRC32_CRC_8Bytes(&hash2, target->key);
                        ScatterEntry* natural = &table[hash2 & (self->capacity - 1)];  // src: GUESS (medium) occupant's home bucket
                        if (target == natural) {
                            // occupant is in its home bucket: chain the new entry through freeSlot
                            memcpy_s(freeSlot, sizeof(ScatterEntry), cur, sizeof(ScatterEntry));
                            freeSlot->next = target->next;
                            target->next = freeSlot;
                        } else {
                            // occupant is out of place: walk its chain to find the predecessor and move it
                            ScatterEntry* prev = natural;
                            while (prev->next != target)  // src: GUESS (medium) chain walk
                                prev = prev->next;
                            memcpy_s(freeSlot, sizeof(ScatterEntry), target, sizeof(ScatterEntry));
                            prev->next = freeSlot;
                            memcpy_s(target, sizeof(ScatterEntry), cur, sizeof(ScatterEntry));
                            target->next = self->sentinel;
                        }
                    }
                }
            }
            ++cur;
        }

        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
