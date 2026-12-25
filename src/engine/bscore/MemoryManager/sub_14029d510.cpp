// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reallocates table, rehashes entries from old table, frees old block)
// sub_14029d510: BSTScatterTable grow and rehash for 16-byte entries
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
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
    unsigned int key;
    unsigned int value;
    Entry* next;
};

struct ScatterTable {
    uint32_t pad00;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};
}  // namespace

extern "C" void sub_14029d510(ScatterTable* self) {
    uint32_t oldCap = self->capacity;  // src: GUESS (high)
    Entry* oldTable = self->table;  // src: GUESS (high)
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (high)

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10ULL * newCap, 0, false);  // src: GUESS (high)
    self->table = newTable;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    if (newTable && newCap) {
        Entry** pNext = &newTable[0].next;  // src: GUESS (medium)
        uint32_t count = newCap;  // src: GUESS (medium)
        do {
            *pNext = nullptr;
            pNext += 2;
            --count;
        } while (count);
    }

    if (oldTable) {
        for (Entry* cur = oldTable; oldCap; ++cur) {  // src: GUESS (medium)
            --oldCap;
            if (cur->next) {
                unsigned hash1;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&hash1, cur->key);
                Entry* tbl = self->table;  // src: GUESS (medium)
                if (tbl) {
                    uint32_t mask = self->capacity - 1;  // src: GUESS (medium)
                    Entry* target = &tbl[hash1 & mask];  // src: GUESS (medium)
                    if (target->next) {
                        uint32_t avail = self->freeCount;  // src: GUESS (medium)
                        Entry* freeEntry = nullptr;  // src: GUESS (medium)
                        if (avail) {
                            uint32_t off = self->freeOffset;  // src: GUESS (medium)
                            do {
                                uint32_t nextOff = (off - 1) & mask;  // src: GUESS (low)
                                Entry* cand = &tbl[nextOff];  // src: GUESS (low)
                                off = nextOff;
                                self->freeOffset = off;
                                if (cand->next) {
                                    cand = freeEntry;
                                }
                                freeEntry = cand;
                            } while (!freeEntry);
                            self->freeCount = avail - 1;
                        }

                        unsigned hash2;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes(&hash2, target->key);
                        Entry* chain = &tbl[hash2 & (self->capacity - 1)];  // src: GUESS (medium)
                        if (target == chain) {
                            if (freeEntry) {
                                _mm_storeu_ps((float*)freeEntry, _mm_loadu_ps((const float*)cur));
                                freeEntry->next = target->next;
                                target->next = freeEntry;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                freeEntry->next = target->next;
                                target->next = freeEntry;
                            }
                        } else {
                            for (Entry* next = chain->next; next != target; next = next->next) {  // src: GUESS (medium)
                                chain = next;
                            }
                            if (freeEntry) {
                                _mm_storeu_ps((float*)freeEntry, _mm_loadu_ps((const float*)target));
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            chain->next = freeEntry;
                            _mm_storeu_ps((float*)target, _mm_loadu_ps((const float*)cur));
                            target->next = self->sentinel;
                        }
                    } else {
                        _mm_storeu_ps((float*)target, _mm_loadu_ps((const float*)cur));
                        target->next = self->sentinel;
                        --self->freeCount;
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
