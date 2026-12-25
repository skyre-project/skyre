// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, reallocates entries, rehashes old live entries with a free-slot scan)
// sub_1409b1870: BSTScatterTable grow and rehash (24-byte entries, 32-bit key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

// MemoryManager::GetThreadScrapHeap (allocate) and MemoryManager::Deallocate; mm is the MemoryManager singleton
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
}  // namespace

extern "C" void sub_1409b1870(Table* self) {
    uint32_t oldSize = self->size;
    Entry* oldEntries = self->entries;
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;

    // one-time init guard before the allocator is used
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (unsigned long long)newSize, 0, false);
    self->entries = newEntries;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // clear every new entry's chain link
    if (newEntries && newSize) {
        Entry** pNext = &newEntries[0].next;
        uint32_t count = newSize;
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --count;
        } while (count);
    }

    // reinsert live entries from the old table
    if (oldEntries) {
        Entry* cur = oldEntries;
        while (oldSize) {
            --oldSize;
            if (cur->next != nullptr) {
                unsigned int hash1;
                BSCRC32_CRC_4Bytes(&hash1, cur->key);
                Entry* table = self->entries;
                if (table) {
                    uint32_t mask = self->size - 1;
                    Entry* target = &table[hash1 & mask];
                    if (target->next == nullptr) {
                        *target = *cur;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t freeCount = self->freeCount;
                        Entry* freeEntry = nullptr;
                        if (freeCount) {
                            uint32_t lf = self->lastFree;
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                Entry* cand = &table[lf];
                                if (cand->next == nullptr) {
                                    freeEntry = cand;
                                }
                            } while (!freeEntry);
                            self->freeCount = freeCount - 1;
                        }

                        unsigned int hash2;
                        BSCRC32_CRC_4Bytes(&hash2, target->key);
                        Entry* head = &table[hash2 & (self->size - 1)];
                        if (target == head) {
                            if (freeEntry) {
                                *freeEntry = *cur;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            Entry* prev = head;
                            for (Entry* j = head->next; j != target; j = j->next) {
                                prev = j;
                            }
                            if (freeEntry) {
                                *freeEntry = *target;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            prev->next = freeEntry;
                            *target = *cur;
                            target->next = self->sentinel;
                        }
                    }
                }
            }
            ++cur;
        }

        // release the old entry array
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
