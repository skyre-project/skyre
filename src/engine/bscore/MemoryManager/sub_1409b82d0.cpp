// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reallocates 24-byte entries, rehashes live entries from old table)
// sub_1409b82d0: grow and rehash a 24-byte-entry BSTScatterTable (32-bit key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned int key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct Entry {
    uint32_t key;
    uint32_t pad[3];
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};
}  // namespace

namespace {
// takes a free slot by walking down from the free cursor; returns null when no entry is free
inline Entry* GetNewEntry_9b82d0(Table* self, Entry* table) {
    Entry* slot = nullptr;
    uint32_t freeCount = self->freeCount;
    if (freeCount) {
        uint32_t indexMask = self->capacity - 1;
        do {
            self->lastFree = (self->lastFree - 1) & indexMask;
            Entry* candidate = &table[self->lastFree];  // src: GUESS (low)
            if (candidate->next == nullptr) {
                slot = candidate;
            }
        } while (!slot);
        self->freeCount = freeCount - 1;
    }
    return slot;
}
}  // namespace

namespace {
// copies one entry; a null destination is reported as memcpy_s reports it and nothing is written
inline void CopyEntry_9b82d0(Entry* dst, const Entry* src) {
    if (!dst) {
        *_errno() = 22;
        _invalid_parameter_noinfo();
        return;
    }
    *dst = *src;
}
}  // namespace

// body: MUDCRAB (unmapped/support/FreeFunction_9b82d0.cpp)
extern "C" void sub_1409b82d0(Table* self) {
    uint32_t oldCapacity = self->capacity;  // src: GUESS (high)
    Entry* oldEntries = self->table;  // src: GUESS (high)
    uint32_t newCapacity = oldCapacity ? (oldCapacity * 2) : 8;  // src: GUESS (medium) (doubles, min 8)

    if (*(int*)&MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 24ULL * newCapacity, 0, false);  // src: GUESS (high)
    self->table = newEntries;
    self->capacity = newCapacity;
    self->freeCount = newCapacity;
    self->lastFree = newCapacity;

    // clear the next pointer of every new entry
    if (newEntries) {
        Entry* init = newEntries;
        for (uint32_t i = newCapacity; i != 0; --i) {
            init->next = nullptr;
            ++init;
        }
    }

    // reinsert live entries from the old table
    if (oldEntries) {
        Entry* srcEntry = oldEntries;  // src: GUESS (medium)
        while (oldCapacity--) {
            if (srcEntry->next != nullptr) {
                unsigned homeHash;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&homeHash, srcEntry->key);
                Entry* bucketArray = self->table;  // src: GUESS (medium)
                if (bucketArray) {
                    uint32_t indexMask = self->capacity - 1;  // src: GUESS (high)
                    Entry* homeBucket = &bucketArray[homeHash & indexMask];  // src: GUESS (medium)
                    if (homeBucket->next == nullptr) {
                        CopyEntry_9b82d0(homeBucket, srcEntry);
                        homeBucket->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        Entry* freeSlot = GetNewEntry_9b82d0(self, bucketArray);  // src: GUESS (medium)

                        unsigned homeHash2;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes(&homeHash2, homeBucket->key);
                        Entry* chainHead = &bucketArray[homeHash2 & (self->capacity - 1)];  // src: GUESS (medium)
                        if (homeBucket == chainHead) {
                            CopyEntry_9b82d0(freeSlot, srcEntry);
                            freeSlot->next = homeBucket->next;
                            homeBucket->next = freeSlot;
                        } else {
                            // walk to the entry that precedes homeBucket in its chain
                            Entry* prev = chainHead;  // src: GUESS (medium)
                            while (prev->next != homeBucket) {
                                prev = prev->next;
                            }
                            CopyEntry_9b82d0(freeSlot, homeBucket);
                            prev->next = freeSlot;
                            CopyEntry_9b82d0(homeBucket, srcEntry);
                            homeBucket->next = self->sentinel;
                        }
                    }
                }
            }
            ++srcEntry;
        }
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
