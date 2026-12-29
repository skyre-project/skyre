// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size min 8, allocates new table via MemoryManager, reinserts old entries, frees old table)
// sub_14061b3e0: BSTScatterTable grow/rehash (16-byte entries, 32-bit key hash)
#include <stdint.h>
#include <stddef.h>
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

// Global memory manager instance (address-named; cast to MemoryManager* at call sites).
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Entry {
    uint32_t key;
    uint32_t val;
    Entry* next;
};

struct ScatterTable {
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
extern "C" void sub_14061b3e0(ScatterTable* self) {
    uint32_t oldSize = self->size;  // src: GUESS (medium)
    Entry* oldTable = self->table;  // src: GUESS (medium)
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (medium) (grow doubles, min 8)

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize << 4, 0, false);  // src: GUESS (medium)
    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    if (newTable && newSize) {
        Entry** p = &newTable->next;  // src: GUESS (medium) (walks entry next-links)
        uint32_t count = newSize;  // src: GUESS (medium)
        do {
            *p = nullptr;
            p += 2;
            --count;
        } while (count);
    }

    if (oldTable) {
        Entry* cur = oldTable;  // src: GUESS (medium) (iterates old entries)
        for (; oldSize; ++cur) {
            --oldSize;
            if (cur->next != nullptr) {
                unsigned hash;  // src: GUESS (medium) (hash of cur->key)
                BSCRC32_CRC_4Bytes(&hash, cur->key);
                Entry* tbl = self->table;  // src: GUESS (medium)
                if (tbl) {
                    uint32_t mask = self->size - 1;  // src: GUESS (medium)
                    Entry* bucket = tbl + (hash & mask);  // src: GUESS (medium)
                    if (bucket->next != nullptr) {
                        uint32_t fc = self->freeCount;  // src: GUESS (medium)
                        Entry* freeEntry = nullptr;  // src: GUESS (medium) (free slot for displaced entry)
                        if (fc) {
                            uint32_t fo = self->freeOffset;  // src: GUESS (medium)
                            do {
                                uint32_t idx = (fo - 1) & mask;  // src: GUESS (medium)
                                Entry* cand = tbl + idx;  // src: GUESS (medium)
                                fo = idx;
                                self->freeOffset = idx;
                                if (cand->next != nullptr)
                                    cand = freeEntry;
                                freeEntry = cand;
                            } while (!freeEntry);
                            self->freeCount = fc - 1;
                        }

                        unsigned homeHash;  // src: GUESS (medium) (hash of bucket->key)
                        BSCRC32_CRC_4Bytes(&homeHash, bucket->key);
                        Entry* prev = tbl + (homeHash & (self->size - 1));  // src: GUESS (medium) (home bucket of occupant)
                        if (bucket == prev) {
                            if (!freeEntry) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                freeEntry->next = bucket->next;
                                bucket->next = freeEntry;
                            } else {
                                *freeEntry = *cur;
                                freeEntry->next = bucket->next;
                                bucket->next = freeEntry;
                            }
                        } else {
                            for (Entry* next = prev->next; next != bucket; next = next->next)  // src: GUESS (medium)
                                prev = next;
                            if (!freeEntry) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *freeEntry = *bucket;
                            }
                            prev->next = freeEntry;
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
