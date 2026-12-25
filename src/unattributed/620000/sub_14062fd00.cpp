// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity from 8 minimum, reallocates buckets, rehashes old entries via scatter/free-slot log)
// sub_14062fd00: BSTScatterTable::Grow / rehash (24-byte entries, 64-bit key)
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
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

}  // namespace

extern "C" void sub_14062fd00(Table* self) {
    uint32_t oldCap = self->capacity;
    Entry* oldTable = self->table;
    // Power-of-two growth; an empty table starts at 8 buckets.
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;

    // One-time init guard for the allocator heap.
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newCap * sizeof(Entry), 0, false);

    self->table = newTable;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->lastFree = newCap;

    // Clear every bucket's next pointer (entries are 24 bytes, so step 3 qwords).
    if (newTable && newCap) {
        Entry** pNext = &newTable[0].next;
        do {
            *pNext = nullptr;
            pNext += 3;
            --newCap;
        } while (newCap);
    }

    if (oldTable) {
        // Reinsert each live entry from the old table into the new one.
        for (Entry* cur = oldTable; oldCap; ++cur) {
            --oldCap;
            if (cur->next) {
                unsigned hash1;
                BSCRC32_CRC_8Bytes(&hash1, cur->key);
                Entry* tbl = self->table;
                if (tbl) {
                    uint32_t mask = self->capacity - 1;
                    Entry* target = &tbl[hash1 & mask];
                    if (!target->next) {
                        *target = *cur;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        // Collision: search backwards for a free slot.
                        uint32_t freeCnt = self->freeCount;
                        Entry* freeSlot = nullptr;
                        if (freeCnt) {
                            uint32_t lf = self->lastFree;
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                Entry* cand = &tbl[lf];
                                if (!cand->next) {
                                    freeSlot = cand;
                                }
                            } while (!freeSlot);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned hash2;
                        BSCRC32_CRC_8Bytes(&hash2, target->key);
                        Entry* head = &tbl[hash2 & (self->capacity - 1)];
                        if (target == head) {
                            if (freeSlot) {
                                *freeSlot = *cur;
                                freeSlot->next = target->next;
                                target->next = freeSlot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                freeSlot->next = target->next;
                                target->next = nullptr;
                            }
                        } else {
                            // Occupant is not in its home bucket: walk its chain to relink it.
                            for (Entry* next = head->next; next != target; next = next->next) {
                                head = next;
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

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
