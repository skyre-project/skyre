// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles bucket count, reallocates array, reinserts old entries via rehash and free-slot scan)
// sub_14054c470: BSTScatterTable grow and rehash (24-byte entries, 64-bit key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

// MemoryManager::GetThreadScrapHeap
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// MemoryManager::Deallocate
// one-time init of the global allocator flag
// CRC32Calculator::SizeOf64
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Entry {
    uint64_t key;
    uint64_t value;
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

extern "C" void sub_14054c470(Table* self) {
    uint32_t oldSize = self->size;  // src: GUESS (medium) old bucket count
    Entry* oldTable = self->table;
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (medium) doubled, minimum 8

    // DAT_14369ac98 == 2 means the allocator is initialised; init it lazily otherwise
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize * sizeof(Entry), 0, false);  // src: GUESS (medium) allocates new bucket array

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // clear every next pointer in the new array
    if (newTable && newSize) {
        Entry** pNext = &newTable[0].next;  // src: GUESS (high) walks next-pointer slots
        uint32_t count = newSize;  // src: GUESS (high) loop counter
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --count;
        } while (count);
    }

    if (oldTable) {
        Entry* cur = oldTable;  // src: GUESS (high) iterates old entries
        for (; oldSize; ++cur) {
            --oldSize;
            if (cur->next != nullptr) {
                unsigned hash1;  // src: GUESS (medium) hash of cur->key
                BSCRC32_CRC_8Bytes(&hash1, cur->key);
                Entry* tbl = self->table;  // src: GUESS (medium) new bucket array
                if (tbl) {
                    uint32_t mask = self->size - 1;  // src: GUESS (high) bucket index mask
                    Entry* target = &tbl[hash1 & mask];  // src: GUESS (medium) home bucket
                    if (target->next == nullptr) {
                        *target = *cur;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t freeCnt = self->freeCount;  // src: GUESS (medium) free slots left
                        Entry* freeSlot = nullptr;  // src: GUESS (medium) free slot found by backward scan
                        if (freeCnt) {
                            uint32_t lf = self->lastFree;  // src: GUESS (high) scan cursor
                            Entry* cand;  // src: GUESS (high) scan candidate
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                cand = &tbl[lf];
                                if (cand->next != nullptr) {
                                    cand = freeSlot;
                                }
                                freeSlot = cand;
                            } while (!cand);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned hash2;  // src: GUESS (medium) hash of the colliding entry's key
                        BSCRC32_CRC_8Bytes(&hash2, target->key);
                        Entry* head = &tbl[hash2 & (self->size - 1)];  // src: GUESS (medium) home bucket of target
                        if (target == head) {
                            if (freeSlot) {
                                *freeSlot = *cur;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = target->next;
                            target->next = freeSlot;
                        } else {
                            // walk the chain from head to find the predecessor of target
                            for (Entry* j = head->next; j != target; j = j->next) {  // src: GUESS (high) chain walk
                                head = j;
                            }
                            if (freeSlot) {
                                *freeSlot = *target;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeSlot;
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
