// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles size min 8, reallocates, rehashes live entries, frees old array; called from InsertIfAbsent)
// sub_1403851b0: BSTScatterTable 64-bit key grow / rehash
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
    Entry* next;
};

struct Table {
    uint32_t pad00;
    uint32_t size;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};
}

// Grows the table to double its size (minimum 8), rehashes every live entry, then frees the old array.
extern "C" void sub_1403851b0(Table* self) {
    uint32_t oldSize = self->size;  // src: GUESS (high)
    Entry* oldTable = self->table;  // src: GUESS (high)
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (high)

    // DAT_14369ac98 is a one-time init flag for the memory manager.
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize << 4, 0, false);  // src: GUESS (high)
    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    // Clear the next pointer of every new slot.
    if (newTable && newSize) {
        Entry** nextPtr = &newTable[0].next;  // src: GUESS (medium)
        uint32_t remaining = newSize;  // src: GUESS (medium)
        do {
            *nextPtr = nullptr;
            nextPtr += 2;
            --remaining;
        } while (remaining);
    }

    if (oldTable) {
        Entry* cur = oldTable;  // src: GUESS (high)
        for (; oldSize; ++cur) {
            --oldSize;
            if (cur->next) {
                unsigned homeHash;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&homeHash, cur->key);
                Entry* tbl = self->table;  // src: GUESS (high)
                if (tbl) {
                    uint32_t mask = self->size - 1;  // src: GUESS (high)
                    Entry* slot = &tbl[homeHash & mask];  // src: GUESS (medium)
                    if (!slot->next) {
                        *slot = *cur;
                        slot->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t fc = self->freeCount;  // src: GUESS (medium)
                        Entry* freeSlot = nullptr;  // src: GUESS (medium)
                        // Scan backwards from freeOffset for an unused slot.
                        if (fc) {
                            uint32_t fo = self->freeOffset;  // src: GUESS (medium)
                            do {
                                uint32_t idx = (fo - 1) & mask;  // src: GUESS (medium)
                                Entry* cand = &tbl[idx];  // src: GUESS (medium)
                                fo = idx;
                                self->freeOffset = idx;
                                if (cand->next) {
                                    cand = freeSlot;
                                }
                                freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = fc - 1;
                        }
                        unsigned occupantHash;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&occupantHash, slot->key);
                        Entry* natural = &tbl[occupantHash & (self->size - 1)];  // src: GUESS (medium)
                        if (slot == natural) {
                            if (freeSlot) {
                                *freeSlot = *cur;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            Entry* prev = natural;  // src: GUESS (low)
                            for (Entry* j = natural->next; j != slot; j = j->next) {  // src: GUESS (low)
                                prev = j;
                            }
                            if (freeSlot) {
                                *freeSlot = *slot;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            prev->next = freeSlot;
                            *slot = *cur;
                            slot->next = self->sentinel;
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
