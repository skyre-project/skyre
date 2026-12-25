// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates entries, reinserts used entries with collision chaining, frees o)
// sub_1401d0fc0 -- grow (double, minimum 8) and rehash the override-file scatter table: allocates the new
// 24-byte-entry array, resets the capacity/free-count/free-cursor to the new capacity, re-inserts every used
// entry of the old array (same collision scheme as sub_1401d0510), then frees the old array.
#include "types/MemoryManager.h"
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

namespace {
struct Entry {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Entry* next;
};
struct Pair16 {
    unsigned long long lo, hi;
};
struct Map {
    unsigned pad0;
    unsigned cap;  // +4
    unsigned freeCount;  // +8
    unsigned freeIdx;                   // +0xC
    Entry* sentinel;                    // +0x10
    unsigned long long pad18;
    Entry* entries;  // +0x20
};
}

extern "C" void sub_1401d0fc0(Map* table /* src: GUESS (medium) */) {
    int oldCap = table->cap;
    Entry* oldEntries = table->entries;  // src: GUESS (high)
    unsigned newCap = 2 * oldCap;  // src: GUESS (high)
    if (!oldCap)
        newCap = 8;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ull * newCap, 0, false);  // src: GUESS (high)
    table->entries = newEntries;
    table->cap = newCap;
    table->freeCount = newCap;
    table->freeIdx = newCap;
    if (newEntries && newCap) {
        Entry* cursor = newEntries;  // src: GUESS (medium)
        unsigned remaining = newCap;  // src: GUESS (medium)
        do {
            cursor->next = 0;
            ++cursor;
            --remaining;
        } while (remaining);
    }
    if (!oldEntries)
        return;
    Entry* srcEntry = oldEntries;  // src: GUESS (medium)
    for (; oldCap; ++srcEntry) {
        --oldCap;
        if (!srcEntry->next)
            continue;
        unsigned hash;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&hash, srcEntry->key);
        Entry* bucketBase = table->entries;  // src: GUESS (medium)
        if (!bucketBase)
            continue;
        unsigned bucketMask = table->cap - 1;  // src: GUESS (medium)
        Entry* bucket = &bucketBase[hash & bucketMask];  // src: GUESS (medium)
        if (bucket->next) {
            unsigned freeCountSnap = table->freeCount;  // src: GUESS (medium)
            Entry* freeSlot = 0;  // src: GUESS (medium)
            if (freeCountSnap) {
                unsigned freeCursor = table->freeIdx;  // src: GUESS (medium)
                do {
                    freeCursor = bucketMask & (freeCursor - 1);
                    table->freeIdx = freeCursor;
                    Entry* candidate = &bucketBase[freeCursor];  // src: GUESS (low)
                    if (candidate->next)
                        candidate = freeSlot;
                    freeSlot = candidate;
                } while (!freeSlot);
                table->freeCount = freeCountSnap - 1;
            }
            unsigned homeHash;  // src: GUESS (medium)
            BSCRC32_CRC_4Bytes(&homeHash, bucket->key);
            Entry* homeSlot = &bucketBase[homeHash & (table->cap - 1)];  // src: GUESS (medium)
            if (bucket == homeSlot) {
                if (freeSlot) {
                    *(Pair16*)freeSlot = *(Pair16*)srcEntry;
                    freeSlot->next = bucket->next;
                } else {
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                    freeSlot->next = bucket->next;
                }
                bucket->next = freeSlot;
            } else {
                Entry* prev = homeSlot;
                for (Entry* walk = homeSlot->next; walk != bucket; walk = walk->next)  // src: GUESS (low)
                    prev = walk;
                if (freeSlot) {
                    *(Pair16*)freeSlot = *(Pair16*)bucket;
                    freeSlot->next = bucket->next;
                } else {
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                prev->next = freeSlot;
                *(Pair16*)bucket = *(Pair16*)srcEntry;
                bucket->next = table->sentinel;
            }
        } else {
            *(Pair16*)bucket = *(Pair16*)srcEntry;
            bucket->next = table->sentinel;
            --table->freeCount;
        }
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
}
