// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reallocates table, rehashes entries, frees old table)
// sub_1403f6a30: BSTScatterTable grow and rehash (16-byte entry, 32-bit key)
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
    uint32_t key;
    uint32_t pad;
    Entry* next;
};

struct ScatterTable {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

__forceinline void CopyEntryValue(Entry* dst, const Entry* src) {
    if (dst) {
        *dst = *src;
    } else {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
}

}  // namespace

extern "C" void sub_1403f6a30(ScatterTable* self) {
    uint32_t oldCap = self->capacity;
    Entry* oldTable = self->table;
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;

    // DAT_14369ac98 is a one-time init guard; 2 means the memory manager is ready.
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    // Allocate the new table: newCap entries of 16 bytes each (newCap << 4).
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newCap << 4, 0, false);
    self->table = newTable;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    // Clear the next link of every new entry.
    if (newTable && newCap) {
        Entry** pNext = &newTable->next;
        uint32_t count = newCap;
        do {
            *pNext = nullptr;
            pNext += 2;
            --count;
        } while (count);
    }

    if (oldTable) {
        Entry* cur = oldTable;
        for (; oldCap; ++cur) {
            --oldCap;
            if (cur->next) {
                unsigned h1;
                BSCRC32_CRC_4Bytes(&h1, cur->key);
                Entry* tbl = self->table;
                if (tbl) {
                    uint32_t mask = self->capacity - 1;
                    Entry* bucket = &tbl[h1 & mask];
                    if (!bucket->next) {
                        *bucket = *cur;
                        bucket->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        // Collision: find a free slot, scanning downward from freeOffset.
                        uint32_t freeCnt = self->freeCount;
                        Entry* freeSlot = nullptr;
                        if (freeCnt) {
                            uint32_t offset = self->freeOffset;
                            do {
                                uint32_t idx = (offset - 1) & mask;
                                Entry* cand = &tbl[idx];
                                offset = idx;
                                self->freeOffset = idx;
                                if (cand->next) {
                                    cand = freeSlot;
                                }
                                freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned h2;
                        BSCRC32_CRC_4Bytes(&h2, bucket->key);
                        Entry* other = &tbl[h2 & (self->capacity - 1)];
                        if (bucket == other) {
                            CopyEntryValue(freeSlot, cur);
                            freeSlot->next = bucket->next;
                            bucket->next = freeSlot;
                        } else {
                            for (Entry* next = other->next; next != bucket; next = next->next) {
                                other = next;
                            }
                            CopyEntryValue(freeSlot, bucket);
                            other->next = freeSlot;
                            *bucket = *cur;
                            bucket->next = self->sentinel;
                        }
                    }
                }
            }
        }

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        // Free the old table.
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
