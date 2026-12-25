// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries via MemoryManager, rehashes occupied slots, frees old block; c)
// sub_1403cd1e0 -- scatter-table grow/rehash (24-byte entries {key, value, next}, one of 9 identical instantiations).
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

extern "C" void* sub_1403cd1e0(clib::BSTScatterTableBody* self) {
    unsigned oldCap = self->capacity;  // src: GUESS (high) capacity at +4
    Entry* oldEntries = (Entry*)self->entries;  // src: GUESS (high) entries at +0x20
    unsigned newCap = oldCap * 2;
    if (!oldCap)
        newCap = 8;
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCap, 0, false);  // src: GUESS (medium) allocated block
    self->entries = newEntries;
    self->capacity = newCap;
    self->free = newCap;
    self->good = newCap;
    if (newEntries)
        if (newCap) {
            Entry* cursor = newEntries;  // src: GUESS (medium) clears next links
            do {
                cursor->next = 0;
                ++cursor;
                --newCap;
            } while (newCap);
        }
    if (!oldEntries)
        return newEntries;  // src: GUESS (low)

    for (Entry* srcEntry = oldEntries; oldCap; ++srcEntry) {  // src: GUESS (medium) walks old entries
        --oldCap;
        if (!srcEntry->next)
            continue;
        unsigned hash;  // src: GUESS (medium) hash of key
        BSCRC32_CRC_8Bytes(&hash, srcEntry->key);
        Entry* table = (Entry*)self->entries;  // src: GUESS (medium) current table
        if (!table)
            continue;
        unsigned mask = self->capacity - 1;  // src: GUESS (medium) capacity - 1
        Entry* dest = table + (hash & mask);  // src: GUESS (medium) primary slot
        if (!dest->next) {
            dest->key = srcEntry->key;
            dest->val = srcEntry->val;
            dest->next = (unsigned long long)self->sentinel;
            --*(int*)&self->free;
            continue;
        }
        unsigned freeCount = self->free;  // src: GUESS (medium) free slots left
        Entry* spare = 0;  // src: GUESS (medium) free slot found
        if (freeCount) {
            unsigned freeCursor = self->good;  // src: GUESS (medium) free-scan cursor
            do {
                freeCursor = mask & (freeCursor - 1);
                self->good = freeCursor;
                Entry* cand = table + freeCursor;  // src: GUESS (low) candidate slot
                if (cand->next)
                    cand = spare;
                spare = cand;
            } while (!spare);
            self->free = freeCount - 1;
        }
        unsigned homeHash;  // src: GUESS (medium) hash of occupant key
        BSCRC32_CRC_8Bytes(&homeHash, dest->key);
        Entry* homeSlot = table + (homeHash & (self->capacity - 1));  // src: GUESS (medium) occupant's home
        if (dest == homeSlot) {
            if (spare) {
                spare->key = srcEntry->key;
                spare->val = srcEntry->val;
                spare->next = dest->next;
                dest->next = (unsigned long long)spare;
            } else {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
                *(volatile unsigned long long*)0x10 = dest->next;
                dest->next = 0;
            }
        } else {
            Entry* prevEntry = homeSlot;  // src: GUESS (medium) chain predecessor
            for (Entry* chainEntry = (Entry*)homeSlot->next; chainEntry != dest; chainEntry = (Entry*)chainEntry->next)  // src: GUESS (medium) chain walk
                prevEntry = chainEntry;
            if (spare) {
                spare->key = dest->key;
                spare->val = dest->val;
                spare->next = dest->next;
            } else {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
            prevEntry->next = (unsigned long long)spare;
            dest->key = srcEntry->key;
            dest->val = srcEntry->val;
            dest->next = (unsigned long long)self->sentinel;
        }
    }
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    return MemoryManager_Deallocate_de6a0((char*)&MemoryManager_Instance_cbuffer, oldEntries, false);
}
