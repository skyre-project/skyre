// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reallocates 24-byte entries, rehashes live entries from old table)
// sub_1409b82d0: grow and rehash a 24-byte-entry BSTScatterTable (32-bit key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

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

extern "C" void sub_1409b82d0(Table* self) {
    uint32_t oldCapacity = self->capacity;  // src: GUESS (high)
    Entry* oldEntries = self->table;  // src: GUESS (high)
    uint32_t newCapacity = oldCapacity ? (oldCapacity * 2) : 8;  // src: GUESS (medium) (doubles, min 8)

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 24ULL * newCapacity, 0, false);  // src: GUESS (high)
    self->table = newEntries;
    self->capacity = newCapacity;
    self->freeCount = newCapacity;
    self->lastFree = newCapacity;

    // clear the next pointer of every new entry
    if (newEntries && newCapacity) {
        Entry** nextLink = &newEntries[0].next;  // src: GUESS (medium)
        do {
            *nextLink = nullptr;
            nextLink += 3;
            --newCapacity;
        } while (newCapacity);
    }

    // reinsert live entries from the old table
    if (oldEntries) {
        Entry* srcEntry = oldEntries;  // src: GUESS (medium)
        for (; oldCapacity; ++srcEntry) {
            --oldCapacity;
            if (srcEntry->next != nullptr) {
                unsigned homeHash;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&homeHash, srcEntry->key);
                Entry* bucketArray = self->table;  // src: GUESS (medium)
                if (bucketArray) {
                    uint32_t indexMask = self->capacity - 1;  // src: GUESS (high)
                    Entry* homeBucket = &bucketArray[homeHash & indexMask];  // src: GUESS (medium)
                    if (homeBucket->next == nullptr) {
                        *homeBucket = *srcEntry;
                        homeBucket->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t freeAvail = self->freeCount;  // src: GUESS (medium)
                        Entry* freeSlot = nullptr;  // src: GUESS (medium)
                        if (freeAvail) {
                            uint32_t probe = self->lastFree;  // src: GUESS (low)
                            do {
                                probe = (probe - 1) & indexMask;
                                self->lastFree = probe;
                                Entry* candidate = &bucketArray[probe];  // src: GUESS (low)
                                if (candidate->next == nullptr) {
                                    freeSlot = candidate;
                                }
                            } while (!freeSlot);
                            self->freeCount = freeAvail - 1;
                        }

                        unsigned homeHash2;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes(&homeHash2, homeBucket->key);
                        Entry* chainHead = &bucketArray[homeHash2 & (self->capacity - 1)];  // src: GUESS (medium)
                        if (homeBucket == chainHead) {
                            if (freeSlot) {
                                *freeSlot = *srcEntry;
                                freeSlot->next = homeBucket->next;
                                homeBucket->next = freeSlot;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                                freeSlot->next = homeBucket->next;
                                homeBucket->next = nullptr;
                            }
                        } else {
                            // walk to the entry that precedes homeBucket in its chain
                            for (Entry* walker = chainHead->next; walker != homeBucket; walker = walker->next) {  // src: GUESS (medium)
                                chainHead = walker;
                            }
                            if (freeSlot) {
                                *freeSlot = *homeBucket;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            chainHead->next = freeSlot;
                            *homeBucket = *srcEntry;
                            homeBucket->next = self->sentinel;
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
