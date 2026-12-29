// name: BSTScatterTable::Grow  // src: GUESS (confidence: high) (doubles size, reallocates buckets, rehashes entries, frees old array; caller is InsertOrAssign)
// sub_140f00dd0: BSTScatterTable::Grow for 24-byte entries with 64-bit keys
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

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
    Entry* table;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140f00dd0(Table* self) {
    uint32_t oldSize = self->size;
    Entry* oldTable = self->table;
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;

    // lazy one-time init guard for the memory manager (state 2 = ready)
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newSize, 0, false);

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // clear the next pointer of every new slot (entries are 24 bytes)
    if (newTable && newSize) {
        Entry** p = &newTable[0].next;
        uint32_t count = newSize;
        do {
            *p = nullptr;
            p += 3;
            --count;
        } while (count);
    }

    if (oldTable) {
        Entry* cur = oldTable;
        while (oldSize) {
            --oldSize;
            if (cur->next) {
                unsigned keyHash;
                BSCRC32_CRC_8Bytes(&keyHash, cur->key);
                Entry* tbl = self->table;
                if (tbl) {
                    uint32_t mask = self->size - 1;
                    Entry* target = &tbl[keyHash & mask];
                    if (target->next) {
                        // home slot is taken: look for a free slot scanning down from lastFree
                        uint32_t freeCnt = self->freeCount;
                        Entry* freeEntry = nullptr;
                        if (freeCnt) {
                            uint32_t lf = self->lastFree;
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                Entry* cand = &tbl[lf];
                                if (!cand->next) {
                                    freeEntry = cand;
                                }
                            } while (!freeEntry);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned occupantHash;
                        BSCRC32_CRC_8Bytes(&occupantHash, target->key);
                        Entry* head = &tbl[occupantHash & (self->size - 1)];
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
                            // occupant is out of its home chain: relocate it, then place cur
                            for (Entry* j = head->next; j != target; j = j->next) {
                                head = j;
                            }
                            if (freeEntry) {
                                *freeEntry = *target;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeEntry;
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

        // free the old bucket array through the same memory manager
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
