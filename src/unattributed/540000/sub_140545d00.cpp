// name: BSTScatterTable::Grow  // src: GUESS (confidence: high) (doubles table size, reallocates entries via MemoryManager, then rehashes old entries into the new ta)
// sub_140545d00: BSTScatterTable::grow (24-byte entry with 64-bit key)
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Entry {
    unsigned long long key;
    unsigned long long value;
    Entry* next;
};

struct Table {
    unsigned pad0;
    unsigned size;
    unsigned freeCount;
    unsigned lastFree;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* entries;
};

// Copies an entry into a free slot; a null destination is a fatal parameter error.
__forceinline void CopyEntry(Entry* dst, const Entry* src) {
    if (dst) {
        *dst = *src;
    } else {
        *_errno() = 22;
        _invalid_parameter_noinfo();
    }
}

}  // namespace

extern "C" void sub_140545d00(Table* self) {
    unsigned oldSize = self->size;
    Entry* oldEntries = self->entries;
    unsigned newSize = oldSize ? oldSize * 2 : 8;  // grow to double, minimum 8

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (size_t)newSize, 0, false);

    self->entries = newEntries;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // Clear every new entry's chain link.
    if (newEntries && newSize) {
        Entry** slot = &newEntries[0].next;  // src: GUESS (medium)
        unsigned count = newSize;
        do {
            *slot = nullptr;
            slot = (Entry**)((char*)slot + sizeof(Entry));
            --count;
        } while (count);
    }

    // Reinsert every live entry from the old table into the new one.
    if (oldEntries) {
        Entry* cur = oldEntries;
        while (oldSize) {
            --oldSize;
            if (cur->next) {
                unsigned curHash;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&curHash, cur->key);
                Entry* table = self->entries;
                if (table) {
                    unsigned mask = self->size - 1;
                    Entry* bucket = &table[curHash & mask];
                    if (bucket->next) {
                        // Bucket is occupied: find a free slot scanning down from lastFree.
                        unsigned freeCount = self->freeCount;
                        Entry* freeSlot = nullptr;
                        if (freeCount) {
                            unsigned lastFree = self->lastFree;
                            do {
                                lastFree = (lastFree - 1) & mask;
                                self->lastFree = lastFree;
                                Entry* candidate = &table[lastFree];  // src: GUESS (medium)
                                if (!candidate->next)
                                    freeSlot = candidate;
                            } while (!freeSlot);
                            self->freeCount = freeCount - 1;
                        }
                        unsigned bucketHash;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&bucketHash, bucket->key);
                        Entry* prev = &table[bucketHash & (self->size - 1)];
                        if (bucket == prev) {
                            CopyEntry(freeSlot, cur);
                            freeSlot->next = bucket->next;
                            bucket->next = freeSlot;
                        } else {
                            // Walk the foreign chain to find the node pointing at bucket.
                            for (Entry* walk = prev->next; walk != bucket; walk = walk->next)  // src: GUESS (low)
                                prev = walk;
                            CopyEntry(freeSlot, bucket);
                            prev->next = freeSlot;
                            *bucket = *cur;
                            bucket->next = self->sentinel;
                        }
                    } else {
                        *bucket = *cur;
                        bucket->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
            ++cur;
        }

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
