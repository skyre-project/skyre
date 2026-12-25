// name: BSTScatterTable::Grow  // src: GUESS (confidence: high) (doubles size min 8, reallocates buckets, rehashes old entries with lastFree scan, frees old array)
// sub_140850f80: BSTScatterTable::Grow (24-byte entries, 64-bit key hash sub_140ce25f0)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <new>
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
    uint64_t key;
    uint64_t val;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

// Copies an entry; a null destination is reported as an invalid parameter.
__forceinline void ConstructEntry(Entry* dst, const Entry* src) {
    if (dst) {
        *dst = *src;
    } else {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
}

}  // namespace

extern "C" void sub_140850f80(Table* self) {
    uint32_t oldSize = self->size;  // src: GUESS (high) (saved before the table is replaced)
    Entry* oldEntries = self->entries;  // src: GUESS (high) (old bucket array, freed at the end)
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (high) (doubles, minimum 8)

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize * sizeof(Entry), 0, false);  // src: GUESS (high) (new bucket array)

    self->entries = newEntries;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // Null out every entry's next link so the new buckets start empty.
    if (newEntries && newSize) {
        Entry** pNext = &newEntries[0].next;  // src: GUESS (medium) (walks the next-link fields)
        uint32_t count = newSize;  // src: GUESS (high) (loop counter)
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --count;
        } while (count);
    }

    // Rehash live entries from the old array into the new one.
    if (oldEntries) {
        for (Entry* cur = oldEntries; oldSize; ++cur) {  // src: GUESS (high) (current old entry)
            --oldSize;
            if (cur->next) {
                unsigned keyHash1;  // src: GUESS (medium) (hash of cur's key)
                BSCRC32_CRC_8Bytes(&keyHash1, cur->key);
                Entry* buckets = self->entries;  // src: GUESS (medium) (new bucket array)
                if (buckets) {
                    uint32_t mask = self->size - 1;
                    Entry* target = &buckets[keyHash1 & mask];  // src: GUESS (medium) (home bucket for cur)
                    if (!target->next) {
                        *target = *cur;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        // Home bucket is taken: find a free slot by scanning down from lastFree.
                        uint32_t freeCountSnap = self->freeCount;  // src: GUESS (medium) (free count before scan)
                        Entry* freeEntry = nullptr;  // src: GUESS (medium) (free slot found by scan)
                        if (freeCountSnap) {
                            uint32_t scanIdx = self->lastFree;  // src: GUESS (medium) (scan cursor)
                            do {
                                scanIdx = (scanIdx - 1) & mask;
                                self->lastFree = scanIdx;
                                Entry* cand = &buckets[scanIdx];  // src: GUESS (medium) (candidate slot)
                                if (!cand->next) {
                                    freeEntry = cand;
                                }
                            } while (!freeEntry);
                            self->freeCount = freeCountSnap - 1;
                        }

                        unsigned keyHash2;  // src: GUESS (medium) (hash of the occupant's key)
                        BSCRC32_CRC_8Bytes(&keyHash2, target->key);
                        Entry* head = &buckets[keyHash2 & (self->size - 1)];  // src: GUESS (medium) (home bucket of occupant)
                        if (target == head) {
                            ConstructEntry(freeEntry, cur);
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            for (Entry* j = head->next; j != target; j = j->next) {  // src: GUESS (medium) (walks chain to predecessor)
                                head = j;
                            }
                            ConstructEntry(freeEntry, target);
                            head->next = freeEntry;
                            *target = *cur;
                            target->next = self->sentinel;
                        }
                    }
                }
            }
        }

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
