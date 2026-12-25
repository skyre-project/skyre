// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, allocates new 24-byte entry array, reinserts old live entries, frees old array)
// sub_14031afa0: BSTScatterTable grow and rehash (24-byte entries, 32-bit key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

// mm = MemoryManager instance (global DAT_14369a810); sub_140cde250 = MemoryManager::GetThreadScrapHeap (alloc)
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// sub_140cde6a0 = MemoryManager::Deallocate
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {
struct Entry {
    unsigned int key;
    unsigned int pad4;
    uint64_t val;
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
}  // namespace

extern "C" void sub_14031afa0(Table* self) {
    uint32_t oldCap = self->capacity;
    Entry* oldEntries = self->entries;
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;

    // lazy one-time init guard on DAT_14369ac98 (2 = ready)
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCap, 0, false);
    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    // clear all next links in the new bucket array
    if (newEntries && newCap) {
        Entry** pNext = &newEntries[0].next;
        uint32_t count = newCap;
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --count;
        } while (count);
    }

    // reinsert live entries from the old array
    if (oldEntries) {
        Entry* cur = oldEntries;
        while (oldCap) {
            --oldCap;
            if (cur->next) {
                unsigned hash1;
                BSCRC32_CRC_4Bytes(&hash1, cur->key);
                Entry* table = self->entries;
                if (table) {
                    uint32_t mask = self->capacity - 1;
                    Entry* target = &table[hash1 & mask];
                    if (target->next) {
                        // home slot occupied: find a free slot from the back
                        uint32_t freeCnt = self->freeCount;
                        Entry* freeNode = nullptr;
                        if (freeCnt) {
                            uint32_t freeIdx = self->freeOffset;
                            do {
                                freeIdx = (freeIdx - 1) & mask;
                                self->freeOffset = freeIdx;
                                Entry* cand = &table[freeIdx];
                                if (!cand->next) {
                                    freeNode = cand;
                                }
                            } while (!freeNode);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned hash2;
                        BSCRC32_CRC_4Bytes(&hash2, target->key);
                        Entry* head = &table[hash2 & (self->capacity - 1)];
                        if (target == head) {
                            if (freeNode) {
                                *freeNode = *cur;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeNode->next = target->next;
                            target->next = freeNode;
                        } else {
                            for (Entry* j = head->next; j != target; j = j->next) {
                                head = j;
                            }
                            if (freeNode) {
                                *freeNode = *target;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeNode;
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
            ++cur;
        }

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        // free the old bucket array
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
