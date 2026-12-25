// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates 24-byte entries, rehashes old entries, frees old buffer)
// sub_1403a32b0: grow and rehash a 64-bit-keyed BSTScatterTable (24-byte entries)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64

extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();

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
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

}  // namespace

extern "C" void sub_1403a32b0(Table* self) {
    uint32_t oldCapacity = self->capacity;  // src: GUESS (high)
    Entry* oldEntries = self->entries;
    uint32_t newCapacity = oldCapacity ? (oldCapacity * 2) : 8;  // src: GUESS (high)

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCapacity, 0, false);

    self->entries = newEntries;
    self->capacity = newCapacity;
    self->freeCount = newCapacity;
    self->lastFree = newCapacity;

    if (newEntries && newCapacity) {
        Entry** nextLink = &newEntries[0].next;  // src: GUESS (medium)
        uint32_t remaining = newCapacity;  // src: GUESS (medium)
        do {
            *nextLink = nullptr;
            nextLink += 3;
            --remaining;
        } while (remaining);
    }

    if (oldEntries) {
        for (Entry* oldCur = oldEntries; oldCapacity; ++oldCur) {  // src: GUESS (medium)
            --oldCapacity;
            if (oldCur->next != nullptr) {
                unsigned homeHash;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&homeHash, oldCur->key);
                Entry* table = self->entries;
                if (table) {
                    uint32_t mask = self->capacity - 1;
                    Entry* target = &table[homeHash & mask];
                    if (target->next == nullptr) {
                        *target = *oldCur;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t freeCount = self->freeCount;
                        Entry* freeEntry = nullptr;
                        if (freeCount) {
                            uint32_t idx = self->lastFree;
                            do {
                                idx = (idx - 1) & mask;
                                self->lastFree = idx;
                                Entry* cand = &table[idx];
                                if (cand->next == nullptr) {
                                    freeEntry = cand;
                                }
                            } while (!freeEntry);
                            self->freeCount = freeCount - 1;
                        }

                        unsigned targetHash;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&targetHash, target->key);
                        Entry* existingHome = &table[targetHash & (self->capacity - 1)];
                        if (target == existingHome) {
                            if (freeEntry) {
                                *freeEntry = *oldCur;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            for (Entry* n = existingHome->next; n != target; n = n->next) {
                                existingHome = n;
                            }
                            if (freeEntry) {
                                *freeEntry = *target;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            existingHome->next = freeEntry;
                            *target = *oldCur;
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
