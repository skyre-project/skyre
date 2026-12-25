// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, reallocates entries, rehashes old chains via free-slot scan, frees old buffer)
// sub_1403f4ac0: BSTScatterTable (24-byte entry, 64-bit key) grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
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

extern "C" void sub_1403f4ac0(Table* self) {
    uint32_t oldSize = self->size;
    Entry* oldEntries = self->entries;
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize * sizeof(Entry), 0, false);

    self->entries = newEntries;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    if (newEntries && newSize) {
        Entry** pNext = &newEntries[0].next;
        uint32_t count = newSize;
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --count;
        } while (count);
    }

    if (oldEntries) {
        Entry* cur = oldEntries;
        for (; oldSize; ++cur) {
            --oldSize;
            if (cur->next) {
                unsigned hash1;
                BSCRC32_CRC_8Bytes(&hash1, cur->key);
                Entry* table = self->entries;
                if (table) {
                    uint32_t mask = self->size - 1;
                    Entry* target = &table[hash1 & mask];
                    if (target->next) {
                        uint32_t freeCnt = self->freeCount;
                        Entry* freeSlot = nullptr;
                        if (freeCnt) {
                            uint32_t idx = self->lastFree;
                            do {
                                idx = (idx - 1) & mask;
                                self->lastFree = idx;
                                Entry* cand = &table[idx];
                                if (!cand->next) {
                                    freeSlot = cand;
                                }
                            } while (!freeSlot);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned hash2;
                        BSCRC32_CRC_8Bytes(&hash2, target->key);
                        Entry* head = &table[hash2 & (self->size - 1)];
                        if (target == head) {
                            if (freeSlot) {
                                *freeSlot = *cur;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = target->next;
                            target->next = freeSlot;
                        } else {
                            for (Entry* next = head->next; next != target; next = next->next) {
                                head = next;
                            }
                            if (freeSlot) {
                                *freeSlot = *target;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeSlot;
                            *target = *cur;
                            target->next = self->sentinel;
                        }
                    } else {
                        *target = *cur;
                        target->next = self->sentinel;
                        --self->freeCount;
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
