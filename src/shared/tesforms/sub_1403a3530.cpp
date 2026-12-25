// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reallocates via MemoryManager, rehashes entries with collision chains, frees old b)
// sub_1403a3530 -- scatter-table grow/rehash (24-byte entries {key, value, next}, one of 9 identical instantiations).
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
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64
extern "C" void* MemoryManager_Deallocate_de6a0(char* mm, void* p, bool aligned);  // 140cde6a0: MemoryManager::Deallocate

namespace {
struct Entry {
    unsigned long long key;
    unsigned long long val;
    unsigned long long next;
};
}

extern "C" void* sub_1403a3530(clib::BSTScatterTableBody* self) {
    unsigned oldCap = self->capacity;  // src: GUESS (high) (table capacity at +4)
    Entry* oldEntries = (Entry*)self->entries;  // src: GUESS (high) (entries block at +0x20)
    unsigned newCap = oldCap * 2;
    if (!oldCap)
        newCap = 8;
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCap, 0, false);  // src: GUESS (high) (allocated block)
    self->entries = newEntries;
    self->capacity = newCap;
    self->free = newCap;
    self->good = newCap;
    if (newEntries)
        if (newCap) {
            Entry* cursor = newEntries;  // src: GUESS (medium) (walks new block clearing next)
            do {
                cursor->next = 0;
                ++cursor;
                --newCap;
            } while (newCap);
        }
    if (!oldEntries)
        return newEntries;  // src: GUESS (low)

    for (Entry* srcEntry = oldEntries; oldCap; ++srcEntry) {  // src: GUESS (medium) (iterates old entries)
        --oldCap;
        if (!srcEntry->next)
            continue;
        unsigned hash;  // src: GUESS (medium) (hash of key, out param of CRC call)
        BSCRC32_CRC_8Bytes(&hash, srcEntry->key);
        Entry* table = (Entry*)self->entries;  // src: GUESS (medium) (current table pointer)
        if (!table)
            continue;
        unsigned mask = self->capacity - 1;  // src: GUESS (medium) (capacity - 1)
        Entry* slot = table + (hash & mask);  // src: GUESS (medium) (home slot for key)
        if (!slot->next) {
            slot->key = srcEntry->key;
            slot->val = srcEntry->val;
            slot->next = (unsigned long long)self->sentinel;
            --*(int*)&self->free;
            continue;
        }
        unsigned freeCount = self->free;  // src: GUESS (high) (free count at +8)
        Entry* spare = 0;  // src: GUESS (medium) (free slot found by scanning backward)
        if (freeCount) {
            unsigned freeCursor = self->good;  // src: GUESS (high) (free cursor at +0xC)
            do {
                freeCursor = mask & (freeCursor - 1);
                self->good = freeCursor;
                Entry* candidate = table + freeCursor;  // src: GUESS (medium) (probe candidate)
                if (candidate->next)
                    candidate = spare;
                spare = candidate;
            } while (!spare);
            self->free = freeCount - 1;
        }
        unsigned homeHash;  // src: GUESS (medium) (hash of occupant key)
        BSCRC32_CRC_8Bytes(&homeHash, slot->key);
        Entry* home = table + (homeHash & (self->capacity - 1));  // src: GUESS (medium) (occupant's home slot)
        if (slot == home) {
            if (spare) {
                spare->key = srcEntry->key;
                spare->val = srcEntry->val;
                spare->next = slot->next;
                slot->next = (unsigned long long)spare;
            } else {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
                *(volatile unsigned long long*)0x10 = slot->next;
                slot->next = 0;
            }
        } else {
            Entry* prev = home;  // src: GUESS (medium) (predecessor in occupant's chain)
            for (Entry* walk = (Entry*)home->next; walk != slot; walk = (Entry*)walk->next)  // src: GUESS (medium) (chain walker)
                prev = walk;
            if (spare) {
                spare->key = slot->key;
                spare->val = slot->val;
                spare->next = slot->next;
            } else {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
            prev->next = (unsigned long long)spare;
            slot->key = srcEntry->key;
            slot->val = srcEntry->val;
            slot->next = (unsigned long long)self->sentinel;
        }
    }
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    return MemoryManager_Deallocate_de6a0((char*)&MemoryManager_Instance_cbuffer, oldEntries, false);
}
