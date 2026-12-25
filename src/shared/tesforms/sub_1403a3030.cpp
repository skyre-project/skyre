// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates via MemoryManager, rehashes entries with collision chains, frees old b)
// sub_1403a3030 -- scatter-table grow/rehash (24-byte entries {key, value, next}, one of 9 identical instantiations).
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

extern "C" void* sub_1403a3030(clib::BSTScatterTableBody* self) {
    unsigned oldCap = self->capacity;
    Entry* oldEntries = (Entry*)self->entries;  // src: GUESS (high) old block being rehashed
    unsigned newCap = oldCap * 2;
    if (!oldCap)
        newCap = 8;
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCap, 0, false);  // src: GUESS (high) replacement block
    self->entries = newEntries;
    self->capacity = newCap;
    self->free = newCap;
    self->good = newCap;
    if (newEntries)
        if (newCap) {
            Entry* e = newEntries;  // src: GUESS (low)
            do {
                e->next = 0;
                ++e;
                --newCap;
            } while (newCap);
        }
    if (!oldEntries)
        return newEntries;  // src: GUESS (low)

    for (Entry* oldIt = oldEntries; oldCap; ++oldIt) {  // src: GUESS (medium) walks old entries
        --oldCap;
        if (!oldIt->next)
            continue;
        unsigned hash;  // src: GUESS (medium) hash of the entry key
        BSCRC32_CRC_8Bytes(&hash, oldIt->key);
        Entry* table = (Entry*)self->entries;  // src: GUESS (high) current table
        if (!table)
            continue;
        unsigned mask = self->capacity - 1;  // src: GUESS (high) capacity - 1
        Entry* slot = table + (hash & mask);
        if (!slot->next) {
            slot->key = oldIt->key;
            slot->val = oldIt->val;
            slot->next = (unsigned long long)self->sentinel;
            --*(int*)&self->free;
            continue;
        }
        unsigned freeCount = self->free;
        Entry* spare = 0;  // src: GUESS (medium) free slot for displaced entry
        if (freeCount) {
            unsigned freeIdx = self->good;  // src: GUESS (medium) free cursor
            do {
                freeIdx = mask & (freeIdx - 1);
                self->good = freeIdx;
                Entry* cand = table + freeIdx;  // src: GUESS (low) candidate free slot
                if (cand->next)
                    cand = spare;
                spare = cand;
            } while (!spare);
            self->free = freeCount - 1;
        }
        unsigned hash2;  // src: GUESS (medium) hash of the displaced key
        BSCRC32_CRC_8Bytes(&hash2, slot->key);
        Entry* home = table + (hash2 & (self->capacity - 1));  // src: GUESS (medium) home slot of displaced key
        if (slot == home) {
            if (spare) {
                spare->key = oldIt->key;
                spare->val = oldIt->val;
                spare->next = slot->next;
                slot->next = (unsigned long long)spare;
            } else {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
                *(volatile unsigned long long*)0x10 = slot->next;
                slot->next = 0;
            }
        } else {
            Entry* prev = home;
            for (Entry* chainIt = (Entry*)home->next; chainIt != slot; chainIt = (Entry*)chainIt->next)  // src: GUESS (medium) walks chain to slot
                prev = chainIt;
            if (spare) {
                spare->key = slot->key;
                spare->val = slot->val;
                spare->next = slot->next;
            } else {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
            prev->next = (unsigned long long)spare;
            slot->key = oldIt->key;
            slot->val = oldIt->val;
            slot->next = (unsigned long long)self->sentinel;
        }
    }
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    return MemoryManager_Deallocate_de6a0((char*)&MemoryManager_Instance_cbuffer, oldEntries, false);
}
