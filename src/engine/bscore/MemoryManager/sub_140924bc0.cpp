// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries, reinserts old entries via hash, frees old array)
// sub_140924bc0: BSTScatterTable grow and rehash (24-byte entries, uint32_t key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Entry {
    uint32_t key;
    uint32_t pad;
    uint64_t val;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

}  // namespace

// Grows the bucket array to double capacity, then reinserts old entries.
extern "C" void sub_140924bc0(Table* self) {
    uint32_t oldCap = self->capacity;  // src: GUESS (medium)
    Entry* oldEntries = self->entries;  // src: GUESS (medium)
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (medium)

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newCap * sizeof(Entry), 0, false);  // src: GUESS (medium)

    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->lastFree = newCap;

    if (newEntries && newCap) {
        Entry** pNext = &newEntries[0].next;  // src: GUESS (medium)
        do {
            *pNext = nullptr;
            pNext += 3;
            --newCap;
        } while (newCap);
    }

    if (oldEntries) {
        Entry* cur = oldEntries;  // src: GUESS (medium)
        while (oldCap) {
            --oldCap;
            if (cur->next) {
                unsigned h1;  // src: GUESS (low)
                BSCRC32_CRC_4Bytes(&h1, cur->key);
                Entry* table = self->entries;
                if (table) {
                    uint32_t mask = self->capacity - 1;  // src: GUESS (medium)
                    Entry* bucket = &table[h1 & mask];  // src: GUESS (medium)
                    if (bucket->next) {
                        uint32_t freeCnt = self->freeCount;  // src: GUESS (medium)
                        Entry* freeSlot = nullptr;  // src: GUESS (medium)
                        if (freeCnt) {
                            uint32_t lf = self->lastFree;  // src: GUESS (medium)
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                Entry* cand = &table[lf];  // src: GUESS (medium)
                                if (!cand->next) {
                                    freeSlot = cand;
                                }
                            } while (!freeSlot);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned h2;  // src: GUESS (low)
                        BSCRC32_CRC_4Bytes(&h2, bucket->key);
                        Entry* existingHome = &table[h2 & (self->capacity - 1)];  // src: GUESS (medium)
                        if (bucket == existingHome) {
                            if (freeSlot) {
                                *freeSlot = *cur;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = bucket->next;
                            bucket->next = freeSlot;
                        } else {
                            Entry* prev = existingHome;  // src: GUESS (medium)
                            for (Entry* j = existingHome->next; j != bucket; j = j->next) {  // src: GUESS (medium)
                                prev = j;
                            }
                            if (freeSlot) {
                                *freeSlot = *bucket;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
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

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
