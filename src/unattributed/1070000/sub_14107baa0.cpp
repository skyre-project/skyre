// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity from 8, reallocates via MemoryManager, rehashes old entries, frees old table)
// sub_14107baa0: BSTScatterTable::Grow (24-byte entry, 64-bit key)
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

struct ScatterTable {
    uint32_t pad00;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};
}  // namespace

extern "C" void sub_14107baa0(ScatterTable* self) {
    uint32_t oldCap = self->capacity;  // src: GUESS (medium) capacity before grow
    Entry* oldTable = self->table;  // src: GUESS (medium) table being rehashed
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (high) doubles, minimum 8

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    // MemoryManager::GetThreadScrapHeap
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (uint64_t)newCap, 0, false);
    self->table = newTable;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->lastFree = newCap;

    if (newTable && newCap) {
        Entry** pNext = &newTable[0].next;  // src: GUESS (medium) walks next-links to clear them
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --newCap;
        } while (newCap);
    }

    if (oldTable) {
        for (Entry* cur = oldTable; oldCap; ++cur) {  // src: GUESS (medium) entry being reinserted
            --oldCap;
            if (cur->next) {
                unsigned hash1;  // src: GUESS (low) hash of cur->key
                BSCRC32_CRC_8Bytes(&hash1, cur->key);
                Entry* tbl = self->table;  // src: GUESS (medium) new table
                if (tbl) {
                    uint32_t mask = self->capacity - 1;  // src: GUESS (high) capacity - 1
                    Entry* slot = &tbl[hash1 & mask];  // src: GUESS (medium) home bucket
                    if (slot->next) {
                        uint32_t freeCnt = self->freeCount;  // src: GUESS (medium) free slots left
                        Entry* freeSlot = nullptr;  // src: GUESS (medium) free bucket found by scanning down
                        if (freeCnt) {
                            uint32_t lf = self->lastFree;  // src: GUESS (medium) scan cursor
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                Entry* cand = &tbl[lf];  // src: GUESS (low) scan candidate
                                if (!cand->next) {
                                    freeSlot = cand;
                                }
                            } while (!freeSlot);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned hash2;  // src: GUESS (low) hash of slot->key
                        BSCRC32_CRC_8Bytes(&hash2, slot->key);
                        Entry* head = &tbl[hash2 & (self->capacity - 1)];  // src: GUESS (medium) home of occupant
                        if (slot == head) {
                            if (freeSlot) {
                                *freeSlot = *cur;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            for (Entry* next = head->next; next != slot; next = next->next) {  // src: GUESS (medium) finds predecessor of slot
                                head = next;
                            }
                            if (freeSlot) {
                                *freeSlot = *slot;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeSlot;
                            *slot = *cur;
                            slot->next = self->sentinel;
                        }
                    } else {
                        *slot = *cur;
                        slot->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
        }

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        // MemoryManager::Deallocate
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
