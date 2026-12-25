// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries, rehashes old entries into new table, frees old array)
// sub_1409c2d80: BSTScatterTable grow and rehash (32-byte entries, 32-bit key hash)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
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
    unsigned int key;
    unsigned int pad;
    uint64_t val0;
    uint64_t val1;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

__forceinline void CopyEntry(Entry* dst, const Entry* src) {
    if (dst) {
        *dst = *src;
    } else {
        *_errno() = 22;
        _invalid_parameter_noinfo();
    }
}

}  // namespace

extern "C" void sub_1409c2d80(Table* self) {
    uint32_t oldCap = self->capacity;
    Entry* oldEntries = self->entries;
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;

    // Lazily init the MemoryManager singleton (state 2 = ready).
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    // MemoryManager::GetThreadScrapHeap: allocate new entry array (newCap * 32 bytes).
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newCap << 5, 0, false);

    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    // Clear the next pointer of every new entry.
    if (newEntries && newCap) {
        Entry** pNext = &newEntries[0].next;
        uint32_t cnt = newCap;
        do {
            *pNext = nullptr;
            pNext += 4;
            --cnt;
        } while (cnt);
    }

    if (oldEntries) {
        Entry* cur = oldEntries;
        while (oldCap) {
            --oldCap;
            if (cur->next != nullptr) {
                unsigned naturalHash;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&naturalHash, cur->key);
                Entry* table = self->entries;
                if (table) {
                    uint32_t mask = self->capacity - 1;
                    Entry* target = &table[naturalHash & mask];
                    if (target->next == nullptr) {
                        *target = *cur;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        // Collision: scan downward for a free slot.
                        uint32_t fc = self->freeCount;
                        Entry* freeSlot = nullptr;
                        if (fc) {
                            uint32_t fo = self->freeOffset;
                            do {
                                uint32_t idx = (fo - 1) & mask;
                                Entry* cand = &table[idx];
                                fo = idx;
                                self->freeOffset = idx;
                                if (cand->next != nullptr) {
                                    cand = freeSlot;
                                }
                                freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = fc - 1;
                        }

                        unsigned targetHash;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes(&targetHash, target->key);
                        Entry* natural = &table[targetHash & (self->capacity - 1)];
                        if (target == natural) {
                            CopyEntry(freeSlot, cur);
                            freeSlot->next = target->next;
                            target->next = freeSlot;
                        } else {
                            // Walk the chain to find the predecessor of target.
                            for (Entry* j = natural->next; j != target; j = j->next) {
                                natural = j;
                            }
                            CopyEntry(freeSlot, target);
                            natural->next = freeSlot;
                            *target = *cur;
                            target->next = self->sentinel;
                        }
                    }
                }
            }
            ++cur;
        }

        // Free the old entry array back through MemoryManager::Deallocate.
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
