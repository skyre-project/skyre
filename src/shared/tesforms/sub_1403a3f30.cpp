// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates entry block via MemoryManager, rehashes old entries, frees old block; )
// sub_1403a3f30 -- scatter-table grow/rehash (24-byte entries {key, value, next}, one of 9 identical instantiations).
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

extern "C" void* sub_1403a3f30(clib::BSTScatterTableBody* self) {
    unsigned oldCapacity = self->capacity;  // src: GUESS (high) (+4 capacity)
    Entry* oldEntries = (Entry*)self->entries;  // src: GUESS (high) (+0x20 entries)
    unsigned newCapacity = oldCapacity * 2;  // src: GUESS (high) (doubled capacity)
    if (!oldCapacity)
        newCapacity = 8;
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCapacity, 0, false);  // src: GUESS (high) (allocation result)
    self->entries = newEntries;
    self->capacity = newCapacity;
    self->free = newCapacity;
    self->good = newCapacity;
    if (newEntries)
        if (newCapacity) {
            Entry* clearCursor = newEntries;  // src: GUESS (medium) (walks new block zeroing next)
            do {
                clearCursor->next = 0;
                ++clearCursor;
                --newCapacity;
            } while (newCapacity);
        }
    if (!oldEntries)
        return newEntries;  // src: GUESS (low)

    for (Entry* srcEntry = oldEntries; oldCapacity; ++srcEntry) {  // src: GUESS (medium) (iterates old entries)
        --oldCapacity;
        if (!srcEntry->next)
            continue;
        unsigned hash;  // src: GUESS (medium) (hash of key)
        BSCRC32_CRC_8Bytes(&hash, srcEntry->key);
        Entry* table = (Entry*)self->entries;  // src: GUESS (medium) (current entry block)
        if (!table)
            continue;
        unsigned indexMask = self->capacity - 1;  // src: GUESS (medium) (capacity - 1)
        Entry* bucket = table + (hash & indexMask);  // src: GUESS (medium) (primary bucket)
        if (!bucket->next) {
            bucket->key = srcEntry->key;
            bucket->val = srcEntry->val;
            bucket->next = (unsigned long long)self->sentinel;
            --*(int*)&self->free;
            continue;
        }
        unsigned freeCount = self->free;
        Entry* freeSlot = 0;  // src: GUESS (medium) (free entry taken from cursor)
        if (freeCount) {
            unsigned freeCursor = self->good;  // src: GUESS (medium) (free-list cursor)
            do {
                freeCursor = indexMask & (freeCursor - 1);
                self->good = freeCursor;
                Entry* candidate = table + freeCursor;  // src: GUESS (low) (candidate free entry)
                if (candidate->next)
                    candidate = freeSlot;
                freeSlot = candidate;
            } while (!freeSlot);
            self->free = freeCount - 1;
        }
        unsigned homeHash;  // src: GUESS (medium) (hash of colliding key)
        BSCRC32_CRC_8Bytes(&homeHash, bucket->key);
        Entry* homeBucket = table + (homeHash & (self->capacity - 1));  // src: GUESS (medium) (home bucket of occupant)
        if (bucket == homeBucket) {
            if (freeSlot) {
                freeSlot->key = srcEntry->key;
                freeSlot->val = srcEntry->val;
                freeSlot->next = bucket->next;
                bucket->next = (unsigned long long)freeSlot;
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
            if (freeSlot) {
                freeSlot->key = bucket->key;
                freeSlot->val = bucket->val;
                freeSlot->next = bucket->next;
            } else {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
            prevInChain->next = (unsigned long long)freeSlot;
            bucket->key = srcEntry->key;
            bucket->val = srcEntry->val;
            bucket->next = (unsigned long long)self->sentinel;
        }
    }
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    return MemoryManager_Deallocate_de6a0((char*)&MemoryManager_Instance_cbuffer, oldEntries, false);
}
