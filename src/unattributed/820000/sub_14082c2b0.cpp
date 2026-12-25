// name: BSTScatterTable::Grow  // src: GUESS (confidence: high) (doubles capacity min 8, allocates new table, rehashes old entries, frees old table)
// sub_14082c2b0: BSTScatterTable::Grow (16-byte entries, 64-bit hash)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct Entry {
    uint64_t value;
    Entry* next;
};

struct ScatterTable {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};
}

extern "C" void sub_14082c2b0(ScatterTable* self) {
    uint32_t oldCap = self->capacity;  // src: GUESS (medium)
    Entry* oldTable = self->table;  // src: GUESS (medium)
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (high) doubles capacity, minimum 8

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 16ULL * newCap, 0, false);  // src: GUESS (medium)
    self->table = newTable;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->lastFree = newCap;

    if (newTable && newCap) {
        Entry** pNext = &newTable[0].next;  // src: GUESS (medium) walks the next links
        uint32_t count = newCap;  // src: GUESS (medium)
        do {
            *pNext = nullptr;
            pNext += 2;
            --count;
        } while (count);
    }

    if (oldTable) {
        for (Entry* cur = oldTable; oldCap; ++cur) {  // src: GUESS (medium) current old entry
            --oldCap;
            if (cur->next) {
                unsigned hash1;  // src: GUESS (medium) hash of cur->value
                BSCRC32_CRC_8Bytes(&hash1, cur->value);
                Entry* tbl = self->table;  // src: GUESS (medium)
                if (tbl) {
                    uint32_t mask = self->capacity - 1;  // src: GUESS (high)
                    Entry* target = &tbl[hash1 & mask];  // src: GUESS (medium) home bucket
                    if (target->next) {
                        uint32_t freeCnt = self->freeCount;  // src: GUESS (medium)
                        Entry* freeEntry = nullptr;  // src: GUESS (medium) free slot found by scan
                        if (freeCnt) {
                            uint32_t lf = self->lastFree;  // src: GUESS (medium) scan cursor
                            do {
                                uint32_t idx = (lf - 1) & mask;  // src: GUESS (medium)
                                Entry* cand = &tbl[idx];  // src: GUESS (medium)
                                lf = idx;
                                self->lastFree = idx;
                                if (cand->next) {
                                    cand = freeEntry;
                                }
                                freeEntry = cand;
                            } while (!freeEntry);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned hash2;  // src: GUESS (medium) hash of target->value
                        BSCRC32_CRC_8Bytes(&hash2, target->value);
                        Entry* head = &tbl[hash2 & (self->capacity - 1)];  // src: GUESS (medium) home of occupant
                        if (target == head) {
                            if (freeEntry) {
                                _mm_storeu_si128((__m128i*)freeEntry, _mm_loadu_si128((const __m128i*)cur));
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            for (Entry* next = head->next; next != target; next = next->next) {  // src: GUESS (medium) finds predecessor
                                head = next;
                            }
                            if (freeEntry) {
                                _mm_storeu_si128((__m128i*)freeEntry, _mm_loadu_si128((const __m128i*)target));
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeEntry;
                            _mm_storeu_si128((__m128i*)target, _mm_loadu_si128((const __m128i*)cur));
                            target->next = self->sentinel;
                        }
                    } else {
                        _mm_storeu_si128((__m128i*)target, _mm_loadu_si128((const __m128i*)cur));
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
