// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (grow and rehash of 0x28-byte entries)
// sub_1408ddc50: BSTScatterTable grow and rehash for 0x28-byte entries
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct Entry {
    uint64_t key;
    uint64_t val1;
    uint64_t val2;
    uint64_t val3;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};
}

extern "C" void sub_1408ddc50(Table* self) {
    uint32_t oldSize = self->size;  // src: GUESS (medium)
    Entry* oldTable = self->table;  // src: GUESS (medium)
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (medium)

    // one-time init guard for the memory manager
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize * sizeof(Entry), 0, false);  // src: GUESS (medium)

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // clear every next link in the new table
    if (newTable && newSize) {
        Entry** pNext = &newTable[0].next;  // src: GUESS (medium)
        uint32_t count = newSize;  // src: GUESS (medium)
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --count;
        } while (count);
    }

    // re-insert live entries from the old table
    if (oldTable) {
        Entry* cur = oldTable;  // src: GUESS (medium)
        for (; oldSize; ++cur) {
            --oldSize;
            if (cur->next != nullptr) {
                unsigned hash1;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hash1, cur->key);
                Entry* tbl = self->table;  // src: GUESS (medium)
                if (tbl) {
                    uint32_t mask = self->size - 1;  // src: GUESS (medium)
                    Entry* target = &tbl[hash1 & mask];  // src: GUESS (medium)
                    if (target->next == nullptr) {
                        *target = *cur;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t fc = self->freeCount;  // src: GUESS (medium)
                        Entry* freeSlot = nullptr;  // src: GUESS (medium)
                        if (fc) {
                            uint32_t lf = self->lastFree;  // src: GUESS (low)
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                Entry* cand = &tbl[lf];  // src: GUESS (low)
                                if (cand->next != nullptr) {
                                    cand = freeSlot;
                                }
                                freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = fc - 1;
                        }

                        unsigned hash2;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&hash2, target->key);
                        Entry* head = &tbl[hash2 & (self->size - 1)];  // src: GUESS (medium)
                        if (target == head) {
                            if (freeSlot) {
                                *freeSlot = *cur;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = target->next;
                            target->next = freeSlot;
                        } else {
                            for (Entry* j = head->next; j != target; j = j->next) {  // src: GUESS (low)
                                head = j;
                            }
                            if (freeSlot) {
                                *freeSlot = *target;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeSlot;
                            *target = *cur;
                            target->next = self->sentinel;
                        }
                    }
                }
            }
        }

        // release the old table
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
