// name: BSTScatterTable::Grow  // src: GUESS (confidence: high) (doubles size, reallocates table, rehashes entries with free-slot scan, frees old table)
// sub_1404d4650: BSTScatterTable::Grow (24-byte entries, 32-bit key hash sub_140ce2570)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Entry {
    uint32_t key;
    uint32_t val0;
    uint64_t val1;
    Entry* next;
};

struct ScatterTable {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

}  // namespace

extern "C" void sub_1404d4650(ScatterTable* self) {
    uint32_t oldSize = self->size;
    Entry* oldTable = self->table;
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newSize, 0, false);

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // Clear every entry's next link in the new table.
    if (newTable && newSize) {
        Entry** nextField = &newTable[0].next;  // src: GUESS (medium)
        uint32_t remaining = newSize;  // src: GUESS (medium)
        do {
            *nextField = nullptr;
            nextField += 3;
            --remaining;
        } while (remaining);
    }

    if (oldTable) {
        Entry* oldEntry = oldTable;  // src: GUESS (medium)
        while (oldSize) {
            --oldSize;
            if (oldEntry->next) {
                unsigned curHash;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&curHash, oldEntry->key);
                Entry* tbl = self->table;
                if (tbl) {
                    uint32_t mask = self->size - 1;
                    Entry* homeSlot = &tbl[curHash & mask];  // src: GUESS (medium)
                    if (homeSlot->next) {
                        uint32_t freeCnt = self->freeCount;  // src: GUESS (medium)
                        Entry* freeSlot = nullptr;
                        if (freeCnt) {
                            uint32_t freeScan = self->lastFree;  // src: GUESS (medium)
                            do {
                                freeScan = (freeScan - 1) & mask;
                                self->lastFree = freeScan;
                                Entry* candidate = &tbl[freeScan];  // src: GUESS (medium)
                                if (!candidate->next)
                                    freeSlot = candidate;
                            } while (!freeSlot);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned slotHash;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes(&slotHash, homeSlot->key);
                        Entry* chainHead = &tbl[slotHash & (self->size - 1)];  // src: GUESS (medium)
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
                            Entry* walk = chainHead->next;  // src: GUESS (medium)
                            while (walk != homeSlot) {
                                chainHead = walk;
                                walk = walk->next;
                            }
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

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
