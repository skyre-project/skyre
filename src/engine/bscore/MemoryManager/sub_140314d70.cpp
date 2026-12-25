// name: BSTScatterTable::Rehash  // src: GUESS (confidence: medium) (grow-to-2x rehash, re-insert entries)
// sub_140314d70 -- BSTScatterTable-style rehash: grow to 2x capacity (min 8), re-insert old entries
// (24-byte entries: 16-byte key/value payload + chain link), free the old storage.
// Hash = sub_140ce2570 (32-bit key); entry size 24.
#include "types/MemoryManager.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
typedef unsigned long long u64;
struct Entry {
    unsigned k, a, b, c;
    Entry* next;
};
struct Table {
    unsigned pad0, capacity, freeCount, good;
    Entry* sentinel;
    u64 pad18;
    Entry* entries;
};
extern "C" {
// Known names: sub_140cde250 = MemoryManager::GetThreadScrapHeap, sub_140cde6a0 = MemoryManager::Deallocate
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
__declspec(dllimport) int* __cdecl _errno(void);
__declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
}

extern "C" void sub_140314d70(Table* self) {
    unsigned oldCapacity = self->capacity;  // src: GUESS (high)
    Entry* oldEntries = self->entries;  // src: GUESS (high)
    unsigned newCapacity = oldCapacity * 2;  // src: GUESS (high)
    if (newCapacity == 0) {
        _ReadWriteBarrier();
        newCapacity = 8;
    }
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (u64)newCapacity * 24, 0, 0);  // src: GUESS (medium)
    self->entries = newEntries;
    self->capacity = newCapacity;
    self->freeCount = newCapacity;
    self->good = newCapacity;
    if (newEntries && newCapacity) {
        Entry* cursor = newEntries;  // src: GUESS (medium)
        unsigned remaining = newCapacity;  // src: GUESS (medium)
        do {
            cursor->next = 0;
            ++cursor;
        } while (--remaining);
    }
    if (!oldEntries) return;
    Entry* srcEntry = oldEntries;  // src: GUESS (high)
    while (oldCapacity) {
        --oldCapacity;
        if (srcEntry->next) {
            unsigned srcHash;  // src: GUESS (medium)
            BSCRC32_CRC_4Bytes(&srcHash, srcEntry->k);
            Entry* table = self->entries;  // src: GUESS (medium)
            if (table) {
                unsigned hashMask = self->capacity - 1;  // src: GUESS (medium)
                Entry* bucket = &table[srcHash & hashMask];  // src: GUESS (medium)
                if (bucket->next == 0) {
                    *bucket = *srcEntry;
                    bucket->next = self->sentinel;
                    --self->freeCount;
                } else {
                    Entry* freeSlot = 0;
                    if (self->freeCount) {
                        unsigned savedFreeCount = self->freeCount;  // src: GUESS (medium)
                        unsigned goodIdx = self->good;  // src: GUESS (medium)
                        do {
                            goodIdx = (goodIdx - 1) & hashMask;
                            self->good = goodIdx;
                            Entry* candidate = &table[goodIdx];  // src: GUESS (medium)
                            freeSlot = candidate->next ? freeSlot : candidate;
                        } while (!freeSlot);
                        self->freeCount = savedFreeCount - 1;
                    }
                    unsigned bucketHash;  // src: GUESS (medium)
                    BSCRC32_CRC_4Bytes(&bucketHash, bucket->k);
                    Entry* bucketHome = &table[(self->capacity - 1) & bucketHash];  // src: GUESS (medium)
                    if (bucket == bucketHome) {
                        if (!freeSlot) {
                            *_errno() = 22;
                            _invalid_parameter_noinfo();
                        } else
                            *freeSlot = *srcEntry;
                        freeSlot->next = bucket->next;
                        bucket->next = freeSlot;
                    } else {
                        Entry* prevNode = bucketHome;  // src: GUESS (medium)
                        Entry* chainNode = prevNode->next;  // src: GUESS (medium)
                        while (chainNode != bucket) {
                            prevNode = chainNode;
                            chainNode = chainNode->next;
                        }
                        if (!freeSlot) {
                            *_errno() = 22;
                            _invalid_parameter_noinfo();
                        } else
                            *freeSlot = *bucket;
                        prevNode->next = freeSlot;
                        *bucket = *srcEntry;
                        bucket->next = self->sentinel;
                    }
                }
            }
        }
        ++srcEntry;
    }
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldEntries, 0);
}
