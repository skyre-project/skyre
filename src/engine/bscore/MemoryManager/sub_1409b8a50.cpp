// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries, rehashes old entries via hash, frees old buffer)
// sub_1409b8a50: BSTScatterTable (24-byte sentinel/entry, uint32 key) grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

// MemoryManager global, passed as the allocator context to sub_140cde250/sub_140cde6a0
extern "C" MemoryManager DAT_14369a810;
// one-time init flag for the allocator context (2 == ready)
extern "C" volatile int DAT_14369ac98;

namespace {
struct Entry {
    uint32_t key;
    uint32_t pad4;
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
}

extern "C" void sub_1409b8a50(Table* self) {
    uint32_t oldCap = self->capacity;
    Entry* oldEntries = self->entries;
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (uint64_t)newCap, 0, false);

    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->lastFree = newCap;

    if (newEntries && newCap) {
        Entry** pNext = &newEntries[0].next;
        uint32_t count = newCap;
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --count;
        } while (count);
    }

    if (oldEntries) {
        Entry* cur = oldEntries;
        while (oldCap) {
            --oldCap;
            if (cur->next != nullptr) {
                unsigned hash1;
                BSCRC32_CRC_4Bytes(&hash1, cur->key);
                Entry* table = self->entries;
                if (table) {
                    uint32_t mask = self->capacity - 1;
                    Entry* target = &table[hash1 & mask];
                    if (target->next == nullptr) {
                        *target = *cur;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t freeCount = self->freeCount;
                        Entry* freeSlot = nullptr;
                        if (freeCount) {
                            uint32_t idx = self->lastFree;
                            do {
                                idx = (idx - 1) & mask;
                                self->lastFree = idx;
                                Entry* cand = &table[idx];
                                if (cand->next != nullptr) {
                                    cand = freeSlot;
                                }
                                freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = freeCount - 1;
                        }

                        unsigned hash2;
                        BSCRC32_CRC_4Bytes(&hash2, target->key);
                        Entry* head = &table[hash2 & (self->capacity - 1)];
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
                            Entry* prev = head;
                            for (Entry* n = head->next; n != target; n = n->next) {
                                prev = n;
                            }
                            if (freeSlot) {
                                *freeSlot = *target;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            prev->next = freeSlot;
                            *target = *cur;
                            target->next = self->sentinel;
                        }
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
