// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reallocates table, rehashes entries with a free-slot scheme; the caller is an )
// sub_1409bb620: BSTScatterTable (24-byte entry, 64-bit key) grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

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
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1409bb620(Table* self) {
    uint32_t oldSize = self->size;
    Entry* oldTable = self->table;
    // capacity doubles on each grow; minimum of 8 buckets
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize * sizeof(Entry), 0, false);
    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    // clear the chain link of every new bucket (entries are 24 bytes, next is at +0x10)
    if (newTable && newSize) {
        Entry** pNext = &newTable[0].next;
        uint32_t count = newSize;
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    // reinsert old entries; collisions are displaced into free slots taken from the top down
    if (oldTable) {
        Entry* cur = oldTable;
        for (; oldSize; ++cur) {
            --oldSize;
            if (cur->next != nullptr) {
                unsigned entryHash;
                BSCRC32_CRC_8Bytes(&entryHash, cur->key);
                Entry* tbl = self->table;
                if (tbl) {
                    uint32_t mask = self->size - 1;
                    Entry* bucket = &tbl[entryHash & mask];
                    if (bucket->next == nullptr) {
                        *bucket = *cur;
                        bucket->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t fc = self->freeCount;
                        Entry* freeSlot = nullptr;
                        if (fc) {
                            uint32_t fo = self->freeOffset;
                            do {
                                fo = (fo - 1) & mask;
                                self->freeOffset = fo;
                                Entry* cand = &tbl[fo];
                                if (cand->next == nullptr)
                                    freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = fc - 1;
                        }

                        unsigned bucketHash;
                        BSCRC32_CRC_8Bytes(&bucketHash, bucket->key);
                        Entry* other = &tbl[bucketHash & (self->size - 1)];
                        if (bucket == other) {
                            // occupant belongs in this bucket: new entry goes to the free slot
                            if (freeSlot) {
                                *freeSlot = *cur;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = bucket->next;
                            bucket->next = freeSlot;
                        } else {
                            // occupant is displaced: walk its home chain to relink it into the free slot
                            for (Entry* j = other->next; j != bucket; j = j->next)
                                other = j;
                            if (freeSlot) {
                                *freeSlot = *bucket;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            other->next = freeSlot;
                            *bucket = *cur;
                            bucket->next = self->sentinel;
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
