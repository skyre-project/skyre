// name: ScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity and rehashes entries)
// sub_1403e01c0 -- scatter-table grow/rehash (24-byte entries {key, value, next}, one of 9 identical instantiations).
// self: +4 capacity, +8 free count, +0xC free cursor, +0x10 sentinel "next" value, +0x20 entries.
// New capacity = 2 * old (8 when empty); allocates from the global MemoryManager, re-inserts every
// occupied old entry (open scatter with collision chains) and releases the old block.
#include "types/MemoryManager.h"
#include "types/_nested.h"
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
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
    unsigned long long next;
};
}

extern "C" void* sub_1403e01c0(clib::BSTScatterTableBody* self) {
    unsigned oldCapacity = self->capacity;  // src: GUESS (high) (read from self+4)
    Entry* oldEntries = (Entry*)self->entries;  // src: GUESS (high) (read from self+0x20)
    unsigned newCapacity = oldCapacity * 2;  // src: GUESS (medium) (doubling per header comment)
    if (!oldCapacity)
        newCapacity = 8;
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCapacity, 0, false);  // src: GUESS (medium) (allocation result)
    self->entries = newEntries;
    self->capacity = newCapacity;
    self->free = newCapacity;
    self->good = newCapacity;
    if (newEntries)
        if (newCapacity) {
            Entry* cursor = newEntries;  // src: GUESS (medium) (walks new block clearing next)
            do {
                cursor->next = 0;
                ++cursor;
                --newCapacity;
            } while (newCapacity);
        }
    if (!oldEntries)
        return newEntries;  // src: GUESS (low)

    for (Entry* src = oldEntries; oldCapacity; ++src) {  // src: GUESS (medium) (iterates old entries)
        --oldCapacity;
        if (!src->next)
            continue;
        unsigned hash;  // src: GUESS (medium) (hash of key)
        BSCRC32_CRC_8Bytes(&hash, src->key);
        Entry* table = (Entry*)self->entries;  // src: GUESS (medium) (current table)
        if (!table)
            continue;
        unsigned sizeMask = self->capacity - 1;  // src: GUESS (medium) (capacity - 1 mask)
        Entry* bucket = table + (hash & sizeMask);  // src: GUESS (medium) (home slot for key)
        if (!bucket->next) {
            bucket->key = src->key;
            bucket->val = src->val;
            bucket->next = (unsigned long long)self->sentinel;
            --*(int*)&self->free;
            continue;
        }
        unsigned freeSlots = self->free;  // src: GUESS (medium) (free count)
        Entry* freeEntry = 0;  // src: GUESS (medium) (spare slot found by scan)
        if (freeSlots) {
            unsigned freeCursor = self->good;  // src: GUESS (medium) (free cursor)
            do {
                freeCursor = sizeMask & (freeCursor - 1);
                self->good = freeCursor;
                Entry* candidate = table + freeCursor;  // src: GUESS (low) (scan candidate)
                if (candidate->next)
                    candidate = freeEntry;
                freeEntry = candidate;
            } while (!freeEntry);
            self->free = freeSlots - 1;
        }
        unsigned homeHash;  // src: GUESS (medium) (hash of occupant key)
        BSCRC32_CRC_8Bytes(&homeHash, bucket->key);
        Entry* homeBucket = table + (homeHash & (self->capacity - 1));  // src: GUESS (medium) (occupant home slot)
        if (bucket == homeBucket) {
            if (freeEntry) {
                freeEntry->key = src->key;
                freeEntry->val = src->val;
                freeEntry->next = bucket->next;
                bucket->next = (unsigned long long)freeEntry;
            } else {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
                *(volatile unsigned long long*)0x10 = bucket->next;
                bucket->next = 0;
            }
        } else {
            Entry* prevInChain = homeBucket;  // src: GUESS (medium) (predecessor in collision chain)
            for (Entry* chainIt = (Entry*)homeBucket->next; chainIt != bucket; chainIt = (Entry*)chainIt->next)
                prevInChain = chainIt;
            if (freeEntry) {
                freeEntry->key = bucket->key;
                freeEntry->val = bucket->val;
                freeEntry->next = bucket->next;
            } else {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
            prevInChain->next = (unsigned long long)freeEntry;
            bucket->key = src->key;
            bucket->val = src->val;
            bucket->next = (unsigned long long)self->sentinel;
        }
    }
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    return MemoryManager_Deallocate_de6a0((char*)&MemoryManager_Instance_cbuffer, oldEntries, false);
}
