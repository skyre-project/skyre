// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles bucket count from 8, reallocates array, rehashes entries with a lastFree scan, frees old tab)
// sub_140241d10: BSTScatterTable<uint16_t, ...> table grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct Entry {
    uint16_t key;
    uint16_t pad1;
    uint32_t pad2;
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
}  // namespace

extern "C" void sub_140241d10(Table* self) {
    uint32_t oldSize = self->size;  // src: GUESS (medium) old bucket count
    Entry* oldTable = self->table;  // src: GUESS (medium) old bucket array
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (medium) new bucket count, doubles or starts at 8

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize << 4, 0, false);  // src: GUESS (medium) new bucket array
    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    if (newTable && newSize) {
        Entry** pNext = &newTable->next;  // src: GUESS (low) walks next links of new table
        uint32_t count = newSize;  // src: GUESS (low) loop counter
        do {
            *pNext = nullptr;
            pNext += 2;
            --count;
        } while (count);
    }

    if (oldTable) {
        Entry* cur = oldTable;  // src: GUESS (medium) cursor over old entries
        if (oldSize) {
            do {
                --oldSize;
                if (cur->next != nullptr) {
                    unsigned hash1;  // src: GUESS (low) hash of cur->key
                    BSCRC32_CRC_4Bytes(&hash1, cur->key);
                    Entry* tbl = self->table;  // src: GUESS (medium) current table
                    if (tbl) {
                        uint32_t mask = self->size - 1;  // src: GUESS (medium) index mask
                        Entry* target = tbl + (hash1 & mask);  // src: GUESS (medium) home slot
                        if (target->next == nullptr) {
                            *target = *cur;
                            target->next = self->sentinel;
                            --self->freeCount;
                        } else {
                            uint32_t freeCnt = self->freeCount;  // src: GUESS (low) free slot count
                            Entry* freeSlot = nullptr;  // src: GUESS (medium) free slot found by lastFree scan
                            if (freeCnt) {
                                uint32_t lf = self->lastFree;  // src: GUESS (low) scan index
                                do {
                                    lf = (lf - 1) & mask;
                                    Entry* cand = tbl + lf;  // src: GUESS (low) scan candidate
                                    self->lastFree = lf;
                                    if (cand->next != nullptr) {
                                        cand = freeSlot;
                                    }
                                    freeSlot = cand;
                                } while (!freeSlot);
                                self->freeCount = freeCnt - 1;
                            }

                            unsigned hash2;  // src: GUESS (low) hash of colliding key
                            BSCRC32_CRC_4Bytes(&hash2, target->key);
                            Entry* head = tbl + (hash2 & (self->size - 1));  // src: GUESS (medium) home slot of colliding entry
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
                                Entry* prev = head->next;  // src: GUESS (low) walks chain to find predecessor
                                while (prev != target) {
                                    head = prev;
                                    prev = prev->next;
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
                        }
                    }
                }
                ++cur;
            } while (oldSize);
        }

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
