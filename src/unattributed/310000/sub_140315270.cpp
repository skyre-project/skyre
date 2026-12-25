// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles table size, reallocates, rehashes old entries into new buckets, frees old table)
// sub_140315270: BSTScatterTable::Grow (24-byte entries, 64-bit key)
#include "types/MemoryManager.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

// MemoryManager::GetThreadScrapHeap
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// MemoryManager::Deallocate
// CRC32Calculator::SizeOf64
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

namespace {
struct Entry {
    unsigned long long key;
    unsigned long long value;
    Entry* next;
};

struct Table {
    unsigned pad0;
    unsigned size;
    unsigned freeCount;
    unsigned freeOffset;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* table;
};
}

extern "C" void sub_140315270(Table* self) {
    unsigned oldSize = self->size;  // src: GUESS (high) read from self->size before reallocating
    Entry* oldTable = self->table;  // src: GUESS (high) read from self->table before reallocating
    unsigned newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (high) power-of-two growth, minimum 8

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize * sizeof(Entry), 0, false);

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    // clear every entry's next link (entries are 24 bytes)
    if (newTable && newSize) {
        Entry** p = &newTable[0].next;  // src: GUESS (medium) iterator over the next fields
        unsigned count = newSize;  // src: GUESS (medium) remaining slot count
        do {
            *p = nullptr;
            p += 3;
            --count;
        } while (count);
    }

    // rehash old entries into the new table
    if (oldTable) {
        Entry* cur = oldTable;  // src: GUESS (medium) current old entry
        for (; oldSize; ++cur) {
            --oldSize;
            if (cur->next) {
                unsigned hash1;  // src: GUESS (medium) hash of cur->key
                BSCRC32_CRC_8Bytes(&hash1, cur->key);
                Entry* tbl = self->table;  // src: GUESS (medium) new bucket array
                if (tbl) {
                    unsigned mask = self->size - 1;  // src: GUESS (high) size is a power of two
                    Entry* target = &tbl[hash1 & mask];  // src: GUESS (medium) home bucket
                    if (!target->next) {
                        memcpy_s(target, sizeof(Entry), cur, sizeof(Entry));
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        // collision: find a free slot, scanning down from freeOffset
                        unsigned freeCnt = self->freeCount;  // src: GUESS (medium) free slots left
                        Entry* freeEntry = nullptr;  // src: GUESS (medium) slot taken from the free list
                        if (freeCnt) {
                            unsigned idx = self->freeOffset;  // src: GUESS (medium) scan cursor
                            do {
                                idx = (idx - 1) & mask;
                                self->freeOffset = idx;
                                Entry* cand = &tbl[idx];  // src: GUESS (medium) candidate slot
                                if (!cand->next)
                                    freeEntry = cand;
                            } while (!freeEntry);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned hash2;  // src: GUESS (medium) hash of target->key
                        BSCRC32_CRC_8Bytes(&hash2, target->key);
                        Entry* head = &tbl[hash2 & (self->size - 1)];  // src: GUESS (medium) home bucket of the occupant
                        if (target == head) {
                            memcpy_s(freeEntry, sizeof(Entry), cur, sizeof(Entry));
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            for (Entry* j = head->next; j != target; j = j->next)  // src: GUESS (medium) walks chain to find predecessor
                                head = j;
                            memcpy_s(freeEntry, sizeof(Entry), target, sizeof(Entry));
                            head->next = freeEntry;
                            memcpy_s(target, sizeof(Entry), cur, sizeof(Entry));
                            target->next = self->sentinel;
                        }
                    }
                }
            }
        }

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
