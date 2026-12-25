// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles size with min 8, allocates new buckets, rehashes old entries, frees old table)
// sub_141014e80: BSTScatterTable::Grow (24-byte entries, 64-bit key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();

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
    Entry* table;
};
}

extern "C" void sub_141014e80(Table* self) {
    uint32_t oldSize = self->size;  // src: GUESS (high) (saved before regrow)
    Entry* oldTable = self->table;  // src: GUESS (high) (saved before regrow)
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (high) (doubles, min 8)

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (uint64_t)newSize, 0, false);  // src: GUESS (high) (new bucket array)

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    if (newTable && newSize) {
        // clear the next pointer of every new bucket
        Entry** p = &newTable[0].next;  // src: GUESS (medium) (walks next fields)
        uint32_t count = newSize;  // src: GUESS (medium) (loop counter)
        do {
            *p = nullptr;
            p += 3;
            --count;
        } while (count);
    }

    if (oldTable) {
        // rehash each live entry from the old table into the new one
        Entry* cur = oldTable;  // src: GUESS (medium) (old entry cursor)
        for (; oldSize; --oldSize, ++cur) {
            if (cur->next != nullptr) {
                unsigned hash;  // src: GUESS (medium) (hash of cur->key)
                BSCRC32_CRC_8Bytes(&hash, cur->key);
                Entry* tbl = self->table;  // src: GUESS (medium) (new table)
                if (tbl) {
                    uint32_t mask = self->size - 1;  // src: GUESS (medium) (bucket mask)
                    Entry* target = &tbl[hash & mask];  // src: GUESS (medium) (home bucket)
                    if (target->next == nullptr) {
                        *target = *cur;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t fc = self->freeCount;  // src: GUESS (medium) (free count)
                        Entry* freeEntry = nullptr;  // src: GUESS (medium) (free slot found)
                        if (fc) {
                            uint32_t fo = self->freeOffset;  // src: GUESS (medium) (free scan offset)
                            do {
                                fo = (fo - 1) & mask;
                                self->freeOffset = fo;
                                Entry* cand = &tbl[fo];  // src: GUESS (medium) (scan candidate)
                                if (cand->next == nullptr) {
                                    freeEntry = cand;
                                }
                            } while (!freeEntry);
                            self->freeCount = fc - 1;
                        }

                        unsigned existingHash;  // src: GUESS (medium) (hash of occupant key)
                        BSCRC32_CRC_8Bytes(&existingHash, target->key);
                        Entry* head = &tbl[existingHash & (self->size - 1)];  // src: GUESS (medium) (occupant's home bucket)

                        if (target == head) {
                            if (freeEntry) {
                                *freeEntry = *cur;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            Entry* prev = head;  // src: GUESS (medium) (chain predecessor)
                            for (Entry* n = head->next; n != target; n = n->next) {  // src: GUESS (medium) (chain walker)
                                prev = n;
                            }
                            if (freeEntry) {
                                *freeEntry = *target;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            prev->next = freeEntry;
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
