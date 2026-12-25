// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, allocates new table, reinserts old entries, frees old table)
// sub_1404c7e30: BSTScatterTable grow and rehash (24-byte entries, 64-bit key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

// MemoryManager::GetThreadScrapHeap (alloc), MemoryManager::Deallocate (free)
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// CRC32Calculator::SizeOf64 (hashes the 64-bit key into a 32-bit bucket index)
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct Entry {
    unsigned long long key;
    unsigned long long val;
    Entry* next;
};

struct Table {
    unsigned pad0;
    unsigned size;
    unsigned freeCount;
    unsigned lastFree;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* table;
};
}  // namespace

extern "C" void sub_1404c7e30(Table* self) {
    unsigned oldSize = self->size;
    Entry* oldTable = self->table;
    unsigned newSize = oldSize ? (oldSize * 2) : 8;

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize * sizeof(Entry), 0, false);

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // Clear every bucket's next link in the new table.
    if (newTable && newSize) {
        Entry** pNext = &newTable->next;
        unsigned count = newSize;
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    // Reinsert every live entry from the old table.
    if (oldTable) {
        Entry* cur = oldTable;
        while (oldSize) {
            --oldSize;
            if (cur->next) {
                unsigned hash1;
                BSCRC32_CRC_8Bytes(&hash1, cur->key);
                Entry* tbl = self->table;
                if (tbl) {
                    unsigned mask = self->size - 1;
                    Entry* target = &tbl[hash1 & mask];
                    if (target->next) {
                        // Bucket occupied: find a free slot scanning down from lastFree.
                        unsigned freeCnt = self->freeCount;
                        Entry* freeEntry = nullptr;
                        if (freeCnt) {
                            unsigned lf = self->lastFree;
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

                        unsigned hash2;
                        BSCRC32_CRC_8Bytes(&hash2, target->key);
                        Entry* head = &tbl[hash2 & (self->size - 1)];
                        if (target == head) {
                            // Occupant belongs in its own bucket: chain the new entry behind it.
                            if (freeEntry) {
                                *freeEntry = *cur;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            // Occupant is out of place: move it to the free slot and take its bucket.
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

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
