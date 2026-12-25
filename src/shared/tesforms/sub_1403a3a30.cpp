// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles size min 8, reallocates buckets, rehashes old entries, frees old array)
// sub_1403a3a30: BSTScatterTable grow and rehash (24-byte entries, 64-bit keys)
#include "types/MemoryManager.h"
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
    uint64_t key;
    uint64_t value;
    Entry* next;
};

struct ScatterTable {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};
}  // namespace

extern "C" void sub_1403a3a30(ScatterTable* self) {
    uint32_t oldSize = self->size;
    Entry* oldTable = self->table;
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;

    // Lazy one-time init guard for the allocator global.
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize * sizeof(Entry), 0, false);

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // Clear every new bucket's chain link.
    if (newTable && newSize) {
        Entry** nextPtr = &newTable[0].next;
        uint32_t count = newSize;
        do {
            *nextPtr = nullptr;
            nextPtr = (Entry**)((char*)nextPtr + sizeof(Entry));
            --count;
        } while (count);
    }

    // Reinsert every live entry from the old table into the new one.
    if (oldTable) {
        for (Entry* oldEntry = oldTable; oldSize; ++oldEntry) {  // src: GUESS (medium)
            --oldSize;
            if (oldEntry->next) {
                unsigned hash1;
                BSCRC32_CRC_8Bytes(&hash1, oldEntry->key);
                Entry* tbl = self->table;
                if (tbl) {
                    uint32_t mask = self->size - 1;
                    Entry* homeSlot = &tbl[hash1 & mask];  // src: GUESS (medium)
                    if (homeSlot->next) {
                        uint32_t freeCnt = self->freeCount;
                        Entry* freeSlot = nullptr;
                        if (freeCnt) {
                            // Scan backwards for an unused slot.
                            uint32_t idx = self->lastFree;
                            do {
                                idx = (idx - 1) & mask;
                                self->lastFree = idx;
                                Entry* candidate = &tbl[idx];  // src: GUESS (medium)
                                if (!candidate->next) {
                                    freeSlot = candidate;
                                }
                            } while (!freeSlot);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned hash2;
                        BSCRC32_CRC_8Bytes(&hash2, homeSlot->key);
                        Entry* chainHead = &tbl[hash2 & (self->size - 1)];  // src: GUESS (medium)
                        if (homeSlot == chainHead) {
                            if (freeSlot) {
                                *freeSlot = *oldEntry;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = homeSlot->next;
                            homeSlot->next = freeSlot;
                        } else {
                            // Walk the chain to find the predecessor of homeSlot.
                            for (Entry* chainWalk = chainHead->next; chainWalk != homeSlot; chainWalk = chainWalk->next) {  // src: GUESS (medium)
                                chainHead = chainWalk;
                            }
                            if (freeSlot) {
                                *freeSlot = *homeSlot;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            chainHead->next = freeSlot;
                            *homeSlot = *oldEntry;
                            homeSlot->next = self->sentinel;
                        }
                    } else {
                        *homeSlot = *oldEntry;
                        homeSlot->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
        }

        // Release the old bucket array.
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
