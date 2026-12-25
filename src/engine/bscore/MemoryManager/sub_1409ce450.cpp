// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, reallocates 24-byte entries, rehashes live entries with chained scatter collision hand)
// sub_1409ce450: grow and rehash a 24-byte-entry BSTScatterTable (32-bit key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {
struct Entry {
    unsigned int key;
    unsigned int pad1;
    unsigned long long val;
    Entry* next;
};

struct Table {
    unsigned int pad0;
    unsigned int size;
    unsigned int freeCount;
    unsigned int lastFree;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* table;
};
}

extern "C" void sub_1409ce450(Table* self) {
    unsigned int oldSize = self->size;
    Entry* oldTable = self->table;
    unsigned int newSize = oldSize ? (oldSize * 2) : 8;

    // DAT_14369ac98 == 2 means the allocator init-once is already done; otherwise run it first.
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize * sizeof(Entry), 0, false);
    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // Clear every new slot's next pointer (entries are 24 bytes, so stride is 3 qwords).
    if (newTable && newSize) {
        Entry** pNext = &newTable->next;
        unsigned int count = newSize;
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    if (oldTable) {
        Entry* cur = oldTable;
        // Re-insert each live old entry into the new table.
        for (unsigned int rem = oldSize; rem; ++cur) {
            --rem;
            if (cur->next != nullptr) {
                unsigned int hash1;
                BSCRC32_CRC_4Bytes(&hash1, cur->key);
                Entry* tbl = self->table;
                if (tbl) {
                    unsigned int mask = self->size - 1;
                    Entry* slot = &tbl[hash1 & mask];
                    if (slot->next == nullptr) {
                        *slot = *cur;
                        slot->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        // Collision: find a free slot scanning down from lastFree (chained scatter table).
                        unsigned int fc = self->freeCount;
                        Entry* freeSlot = nullptr;
                        if (fc) {
                            unsigned int lf = self->lastFree;
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                Entry* cand = &tbl[lf];
                                if (cand->next == nullptr) {
                                    freeSlot = cand;
                                }
                            } while (!freeSlot);
                            self->freeCount = fc - 1;
                        }

                        unsigned int hash2;
                        BSCRC32_CRC_4Bytes(&hash2, slot->key);
                        Entry* natural = &tbl[hash2 & (self->size - 1)];
                        if (slot == natural) {
                            if (freeSlot) {
                                *freeSlot = *cur;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            // Occupant is not in its natural bucket: move it out and take the slot.
                            for (Entry* j = natural->next; j != slot; j = j->next) {
                                natural = j;
                            }
                            if (freeSlot) {
                                *freeSlot = *slot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            natural->next = freeSlot;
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
