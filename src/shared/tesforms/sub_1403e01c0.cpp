// name: ScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity and rehashes entries)
// sub_1403e01c0 -- scatter-table grow/rehash (24-byte entries {key, value, next}, one of 9 identical instantiations).
// self: +4 capacity, +8 free count, +0xC free cursor, +0x10 sentinel "next" value, +0x20 entries.
// New capacity = 2 * old (8 when empty); allocates from the global MemoryManager, re-inserts every
// occupied old entry (open scatter with collision chains) and releases the old block.
#include "types/MemoryManager.h"
#include "types/_nested.h"

extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_14369ac98[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* MemoryManager_Deallocate_de6a0(char* mm, void* p, bool aligned);  // 140cde6a0

namespace {
struct Entry {
    unsigned long long key;
    unsigned long long val;
    Entry* next;
};

// scan the table downward from the free cursor for an unused slot
Entry* GetNewEntry_1403e01c0(clib::BSTScatterTableBody* self, Entry* table) {
    Entry* found = nullptr;
    unsigned freeCount = self->free;
    if (freeCount) {
        unsigned mask = self->capacity - 1;
        do {
            self->good = (self->good - 1) & mask;
            Entry* candidate = &table[self->good];
            if (!candidate->next)
                found = candidate;
        } while (!found);
        self->free = freeCount - 1;
    }
    return found;
}
}

// body: MUDCRAB (unmapped/support/FreeFunction_3e01c0.cpp)
extern "C" void sub_1403e01c0(clib::BSTScatterTableBody* self) {
    unsigned oldSize = self->capacity;  // src: GUESS (high) (read from self+4)
    Entry* oldEntries = (Entry*)self->entries;  // src: GUESS (high) (read from self+0x20)
    unsigned newSize = oldSize ? oldSize * 2 : 8;  // src: GUESS (medium) (doubling per header comment, 8 when empty)
    if (*(int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * newSize, 0, false);  // src: GUESS (medium) (allocation result)
    self->entries = newEntries;
    self->capacity = newSize;
    self->free = newSize;
    self->good = newSize;
    if (newEntries) {
        Entry* cursor = newEntries;  // src: GUESS (medium) (walks new block clearing next)
        for (unsigned i = newSize; i != 0; --i) {
            cursor->next = nullptr;
            ++cursor;
        }
    }
    if (oldEntries) {
        Entry* src = oldEntries;  // src: GUESS (medium) (iterates old entries)
        while (oldSize--) {
            if (src->next) {
                unsigned hash;  // src: GUESS (medium) (hash of key)
                BSCRC32_CRC_8Bytes(&hash, src->key);
                Entry* table = (Entry*)self->entries;  // src: GUESS (medium) (current table)
                if (table) {
                    Entry* dest = &table[hash & (self->capacity - 1)];  // src: GUESS (medium) (home slot for key)
                    if (!dest->next) {
                        memcpy_s(dest, sizeof(Entry), src, sizeof(Entry));
                        dest->next = (Entry*)self->sentinel;
                        --self->free;
                    } else {
                        Entry* spare = GetNewEntry_1403e01c0(self, table);  // src: GUESS (medium) (spare slot found by scan)
                        unsigned destHash;  // src: GUESS (medium) (hash of occupant key)
                        BSCRC32_CRC_8Bytes(&destHash, dest->key);
                        Entry* home = &table[destHash & (self->capacity - 1)];  // src: GUESS (medium) (occupant home slot)
                        if (dest == home) {
                            memcpy_s(spare, sizeof(Entry), src, sizeof(Entry));
                            spare->next = dest->next;
                            dest->next = spare;
                        } else {
                            Entry* prev = home;  // src: GUESS (medium) (predecessor in collision chain)
                            while (prev->next != dest)
                                prev = prev->next;
                            memcpy_s(spare, sizeof(Entry), dest, sizeof(Entry));
                            prev->next = spare;
                            memcpy_s(dest, sizeof(Entry), src, sizeof(Entry));
                            dest->next = (Entry*)self->sentinel;
                        }
                    }
                }
            }
            ++src;
        }
        if (*(int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        MemoryManager_Deallocate_de6a0((char*)&MemoryManager_Instance_cbuffer, oldEntries, false);
    }
}
