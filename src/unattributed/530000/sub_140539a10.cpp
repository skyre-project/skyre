// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, reallocates table via MemoryManager, rehashes old entries, frees old table; called fro)
// sub_140539a10: BSTScatterTable (24-byte entries, 64-bit key) grow/rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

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
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

}  // namespace

extern "C" void sub_140539a10(Table* self) {
    uint32_t oldSize = self->size;
    Entry* oldTable = self->table;
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (high) doubles capacity, minimum 8

    // one-time init of the allocator guard
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newSize, 0, false);  // src: GUESS (medium)

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // clear the next link of every new slot
    if (newTable && newSize) {
        Entry** nextField = &newTable[0].next;  // src: GUESS (medium)
        uint32_t remaining = newSize;  // src: GUESS (medium)
        do {
            *nextField = nullptr;
            nextField += 3;
            --remaining;
        } while (remaining);
    }

    // reinsert every live entry from the old table
    if (oldTable) {
        Entry* oldEntry = oldTable;  // src: GUESS (high)
        while (oldSize) {
            --oldSize;
            if (oldEntry->next) {
                unsigned oldHash;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&oldHash, oldEntry->key);
                Entry* tbl = self->table;  // src: GUESS (medium)
                if (tbl) {
                    uint32_t mask = self->size - 1;  // src: GUESS (high)
                    Entry* homeSlot = &tbl[oldHash & mask];  // src: GUESS (medium)
                    if (homeSlot->next) {
                        // collision: take a free slot scanning down from lastFree
                        uint32_t freeCnt = self->freeCount;  // src: GUESS (medium)
                        Entry* freeSlot = nullptr;  // src: GUESS (high)
                        if (freeCnt) {
                            uint32_t freeIdx = self->lastFree;  // src: GUESS (medium)
                            do {
                                freeIdx = (freeIdx - 1) & mask;
                                self->lastFree = freeIdx;
                                Entry* candidate = &tbl[freeIdx];  // src: GUESS (medium)
                                if (!candidate->next)
                                    freeSlot = candidate;
                            } while (!freeSlot);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned homeHash;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&homeHash, homeSlot->key);
                        Entry* chainHead = &tbl[homeHash & (self->size - 1)];  // src: GUESS (medium)
                        if (homeSlot == chainHead) {
                            if (freeSlot) {
                                *freeSlot = *oldEntry;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = homeSlot->next;
                            homeSlot->next = freeSlot;
                        } else {
                            // walk the displaced chain to find its predecessor of homeSlot
                            for (Entry* walk = chainHead->next; walk != homeSlot; walk = walk->next)  // src: GUESS (medium)
                                chainHead = walk;
                            if (freeSlot) {
                                *freeSlot = *homeSlot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            chainHead->next = freeSlot;
                            *homeSlot = *oldEntry;
                            homeSlot->next = self->sentinel;
                        }
                    } else {
                        *homeSlot = *oldEntry;
                        homeSlot->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
            ++oldEntry;
        }

        // release the old table
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
