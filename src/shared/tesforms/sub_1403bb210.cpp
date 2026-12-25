// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates via MemoryManager, rehashes old entries, called from InsertOrAss)
// sub_1403bb210 -- scatter-table grow/rehash (24-byte entries {key, value, next}, one of 9 identical instantiations).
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

extern "C" void* sub_1403bb210(clib::BSTScatterTableBody* self) {
    unsigned oldCapacity = self->capacity;  // src: GUESS (high)
    Entry* oldEntries = (Entry*)self->entries;  // src: GUESS (high)
    unsigned newCapacity = oldCapacity * 2;  // src: GUESS (high)
    if (!oldCapacity)
        newCapacity = 8;  // minimum table size when empty
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    Entry* freshEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCapacity, 0, false);  // src: GUESS (high)
    self->entries = freshEntries;
    self->capacity = newCapacity;
    self->free = newCapacity;
    self->good = newCapacity;
    if (freshEntries)
        if (newCapacity) {
            Entry* cursor = freshEntries;  // src: GUESS (medium)
            do {
                cursor->next = 0;  // mark every new slot empty
                ++cursor;
                --newCapacity;
            } while (newCapacity);
        }
    if (!oldEntries)
        return freshEntries;  // src: GUESS (low)

    for (Entry* srcEntry = oldEntries; oldCapacity; ++srcEntry) {  // src: GUESS (medium)
        --oldCapacity;
        if (!srcEntry->next)
            continue;
        unsigned hash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash, srcEntry->key);
        Entry* table = (Entry*)self->entries;  // src: GUESS (medium)
        if (!table)
            continue;
        unsigned mask = self->capacity - 1;  // src: GUESS (high)
        Entry* bucket = table + (hash & mask);  // src: GUESS (medium)
        if (!bucket->next) {
            bucket->key = srcEntry->key;
            bucket->val = srcEntry->val;
            bucket->next = (unsigned long long)self->sentinel;
            --*(int*)&self->free;
            continue;
        }
        unsigned freeCount = self->free;  // src: GUESS (high)
        Entry* spare = 0;  // src: GUESS (high)
        if (freeCount) {
            unsigned freeIdx = self->good;  // src: GUESS (medium)
            do {
                freeIdx = mask & (freeIdx - 1);
                self->good = freeIdx;
                Entry* candidate = table + freeIdx;  // src: GUESS (medium)
                if (candidate->next)
                    candidate = spare;
                spare = candidate;
            } while (!spare);
            self->free = freeCount - 1;
        }
        unsigned homeHash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&homeHash, bucket->key);
        Entry* homeSlot = table + (homeHash & (self->capacity - 1));  // src: GUESS (medium)
        if (bucket == homeSlot) {
            if (spare) {
                spare->key = srcEntry->key;
                spare->val = srcEntry->val;
                spare->next = bucket->next;
                bucket->next = (unsigned long long)spare;
            } else {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
                *(volatile unsigned long long*)0x10 = bucket->next;
                bucket->next = 0;
            }
        } else {
            Entry* prev = homeSlot;  // src: GUESS (medium)
            for (Entry* walk = (Entry*)homeSlot->next; walk != bucket; walk = (Entry*)walk->next)  // src: GUESS (medium)
                prev = walk;
            if (spare) {
                spare->key = bucket->key;
                spare->val = bucket->val;
                spare->next = bucket->next;
            } else {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
            prev->next = (unsigned long long)spare;
            bucket->key = srcEntry->key;
            bucket->val = srcEntry->val;
            bucket->next = (unsigned long long)self->sentinel;
        }
    }
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    return MemoryManager_Deallocate_de6a0((char*)&MemoryManager_Instance_cbuffer, oldEntries, false);
}
