// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles size, allocates new table, rehashes entries, frees old table via MemoryManager)
// sub_140cd3f50: BSTScatterTable::Grow (24-byte entry, 64-bit key hash sub_140ce25f0)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Entry {
    uint64_t key;
    uint64_t value;
    Entry* next;
};

struct ScatterTable {
    uint32_t pad00;
    uint32_t size;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140cd3f50(ScatterTable* self) {
    uint32_t oldSize = self->size;  // src: GUESS (medium)
    Entry* oldTable = self->table;  // src: GUESS (medium)
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (medium)

    // one-time init guard for the allocator
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (uint64_t)newSize, 0, false);  // src: GUESS (medium)

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // clear every entry's next pointer in the new table
    if (newTable && newSize) {
        Entry** p = &newTable[0].next;  // src: GUESS (low)
        uint32_t n = newSize;  // src: GUESS (low)
        do {
            *p = nullptr;
            p += 3;
            --n;
        } while (n);
    }

    // rehash every live entry from the old table into the new one
    if (oldTable) {
        Entry* cur = oldTable;  // src: GUESS (medium)
        for (; oldSize; ++cur) {
            --oldSize;
            if (cur->next) {
                unsigned entryHash;  // src: GUESS (low)
                BSCRC32_CRC_8Bytes(&entryHash, cur->key);
                Entry* tbl = self->table;  // src: GUESS (medium)
                if (tbl) {
                    uint32_t mask = self->size - 1;  // src: GUESS (medium)
                    Entry* bucket = &tbl[entryHash & mask];  // src: GUESS (medium)
                    if (bucket->next) {
                        uint32_t freeCnt = self->freeCount;  // src: GUESS (medium)
                        Entry* freeEntry = nullptr;  // src: GUESS (medium)
                        if (freeCnt) {
                            uint32_t lf = self->lastFree;  // src: GUESS (medium)
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                Entry* cand = &tbl[lf];  // src: GUESS (medium)
                                if (!cand->next)
                                    freeEntry = cand;
                            } while (!freeEntry);
                            self->freeCount = freeCnt - 1;
                        }
                        unsigned occupantHash;  // src: GUESS (low)
                        BSCRC32_CRC_8Bytes(&occupantHash, bucket->key);
                        Entry* natural = &tbl[occupantHash & (self->size - 1)];  // src: GUESS (medium)
                        if (bucket == natural) {
                            memcpy_s(freeEntry, sizeof(Entry), cur, sizeof(Entry));
                            freeEntry->next = bucket->next;
                            bucket->next = freeEntry;
                        } else {
                            // walk the collision chain to find the predecessor of bucket
                            for (Entry* j = natural->next; j != bucket; j = j->next)  // src: GUESS (low)
                                natural = j;
                            memcpy_s(freeEntry, sizeof(Entry), bucket, sizeof(Entry));
                            natural->next = freeEntry;
                            *bucket = *cur;
                            bucket->next = self->sentinel;
                        }
                    } else {
                        *bucket = *cur;
                        bucket->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
