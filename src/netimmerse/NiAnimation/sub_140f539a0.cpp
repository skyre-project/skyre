// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, reallocates entries, rehashes old entries via CRC32 key hash with free-slot scan)
// sub_140f539a0: grow and rehash a 24-byte-entry 64-bit-key scatter table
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
    uint64_t val;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

}  // namespace

extern "C" void sub_140f539a0(Table* self) {
    uint32_t oldSize = self->size;  // src: GUESS (medium)
    Entry* oldEntries = self->entries;  // src: GUESS (medium)
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (medium)

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize * sizeof(Entry), 0, false);  // src: GUESS (medium)
    self->entries = newEntries;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    if (newEntries && newSize) {
        Entry** pNext = &newEntries[0].next;  // src: GUESS (medium)
        uint32_t count = newSize;  // src: GUESS (high)
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --count;
        } while (count);
    }

    if (oldEntries) {
        Entry* cur = oldEntries;  // src: GUESS (medium)
        while (oldSize) {
            --oldSize;
            if (cur->next) {
                unsigned hash1;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hash1, cur->key);
                Entry* table = self->entries;  // src: GUESS (medium)
                if (table) {
                    uint32_t mask = self->size - 1;  // src: GUESS (medium)
                    Entry* target = &table[hash1 & mask];  // src: GUESS (medium)
                    if (!target->next) {
                        *target = *cur;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t freeCnt = self->freeCount;  // src: GUESS (medium)
                        Entry* freeSlot = nullptr;  // src: GUESS (medium)
                        if (freeCnt) {
                            uint32_t idx = self->freeOffset;  // src: GUESS (low)
                            do {
                                idx = (idx - 1) & mask;
                                self->freeOffset = idx;
                                Entry* cand = &table[idx];  // src: GUESS (low)
                                if (!cand->next) {
                                    freeSlot = cand;
                                }
                            } while (!freeSlot);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned hash2;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&hash2, target->key);
                        Entry* prev = &table[hash2 & (self->size - 1)];  // src: GUESS (medium)
                        if (target == prev) {
                            if (freeSlot) {
                                *freeSlot = *cur;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = target->next;
                            target->next = freeSlot;
                        } else {
                            for (Entry* next = prev->next; next != target; next = next->next) {  // src: GUESS (low)
                                prev = next;
                            }
                            if (freeSlot) {
                                *freeSlot = *target;
                            } else {
                                *_errno() = 0x16;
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
