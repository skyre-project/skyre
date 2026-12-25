// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, reallocates buckets, rehashes entries with a free-slot scan, frees old table)
// sub_140539c90: BSTScatterTable (24-byte entry, 64-bit key) grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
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

}  // namespace

extern "C" void sub_140539c90(Table* self) {
    unsigned oldSize = self->size;  // src: GUESS (medium)
    Entry* oldTable = self->table;  // src: GUESS (medium)
    unsigned newSize = oldSize ? oldSize * 2 : 8;  // src: GUESS (medium) grow by doubling, minimum 8

    // one-time init guard for the memory manager
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 24ULL * newSize, 0, false);  // src: GUESS (medium)
    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    // clear every bucket's next link in the new table
    if (newTable && newSize) {
        Entry** slot = &newTable->next;  // src: GUESS (medium)
        unsigned count = newSize;  // src: GUESS (high)
        do {
            *slot = nullptr;
            slot += 3;
            --count;
        } while (count);
    }

    if (oldTable) {
        Entry* cur = oldTable;  // src: GUESS (high)
        for (; oldSize; --oldSize, ++cur) {
            if (cur->next) {
                unsigned hash1;  // src: GUESS (medium) hash of old key
                BSCRC32_CRC_8Bytes(&hash1, cur->key);
                Entry* tbl = self->table;  // src: GUESS (medium)
                if (tbl) {
                    unsigned mask = self->size - 1;  // src: GUESS (high)
                    Entry* target = &tbl[hash1 & mask];  // src: GUESS (medium) home bucket
                    if (!target->next) {
                        // home bucket is free: move the entry in
                        *target = *cur;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        unsigned fc = self->freeCount;  // src: GUESS (medium)
                        Entry* freeEntry = nullptr;  // src: GUESS (medium)
                        if (fc) {
                            // scan down from freeOffset for an empty slot
                            unsigned fo = self->freeOffset;  // src: GUESS (medium)
                            do {
                                fo = (fo - 1) & mask;
                                self->freeOffset = fo;
                                Entry* cand = &tbl[fo];  // src: GUESS (medium)
                                if (!cand->next) {
                                    freeEntry = cand;
                                }
                            } while (!freeEntry);
                            self->freeCount = fc - 1;
                        }

                        unsigned hash2;  // src: GUESS (medium) hash of resident key
                        BSCRC32_CRC_8Bytes(&hash2, target->key);
                        Entry* other = &tbl[hash2 & (self->size - 1)];  // src: GUESS (medium)
                        if (target == other) {
                            // resident entry belongs to this chain: new entry goes to the free slot
                            memcpy_s(freeEntry, sizeof(Entry), cur, sizeof(Entry));
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            // resident entry is out of place: walk its chain to relink it
                            for (Entry* next = other->next; next != target; next = next->next) {  // src: GUESS (medium)
                                other = next;
                            }
                            memcpy_s(freeEntry, sizeof(Entry), target, sizeof(Entry));
                            other->next = freeEntry;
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
