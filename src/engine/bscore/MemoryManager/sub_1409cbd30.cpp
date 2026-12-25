// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, allocates new entry array, reinserts old entries, frees old array)
// sub_1409cbd30: BSTScatterTable grow/rehash (24-byte entry, 32-bit int key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

// mm is the MemoryManager instance (DAT_14369a810); sub_140cde250 = MemoryManager::GetThreadScrapHeap
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// sub_140cde6a0 = MemoryManager::Deallocate
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Pair {
    uint32_t key;
    uint32_t val[3];
};

struct Entry {
    Pair value;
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

}  // namespace

extern "C" void sub_1409cbd30(Table* self) {
    uint32_t oldSize = self->size;
    Entry* oldEntries = self->entries;
    uint32_t newSize = oldSize ? oldSize * 2 : 8;

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newSize, 0, false);
    self->entries = newEntries;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    if (newEntries && newSize) {
        Entry** p = &newEntries->next;
        for (uint32_t c = newSize; c; --c, p += 3) {
            *p = nullptr;
        }
    }

    if (oldEntries) {
        Entry* it = oldEntries;
        for (uint32_t rem = oldSize; rem; --rem, ++it) {
            if (it->next != nullptr) {
                const Pair& item = it->value;
                unsigned bucketHash;  // src: GUESS (medium) hash of item.key selecting the home slot
                BSCRC32_CRC_4Bytes(&bucketHash, item.key);
                Entry* table = self->entries;
                if (table) {
                    uint32_t mask = self->size - 1;
                    Entry* target = &table[bucketHash & mask];
                    if (target->next == nullptr) {
                        target->value = item;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t fc = self->freeCount;
                        Entry* freeEntry = nullptr;
                        if (fc) {
                            uint32_t lf = self->lastFree;
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                Entry* cand = &table[lf];
                                if (cand->next == nullptr) {
                                    freeEntry = cand;
                                }
                            } while (!freeEntry);
                            self->freeCount = fc - 1;
                        }

                        unsigned probeHash;  // src: GUESS (medium) hash of the occupant's key, finds its home slot
                        BSCRC32_CRC_4Bytes(&probeHash, target->value.key);
                        Entry* prev = &table[probeHash & (self->size - 1)];
                        if (target == prev) {
                            if (freeEntry) {
                                freeEntry->value = item;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            for (Entry* cur = prev->next; cur != target; cur = cur->next) {
                                prev = cur;
                            }
                            if (freeEntry) {
                                *freeEntry = *target;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            prev->next = freeEntry;
                            target->value = item;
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
