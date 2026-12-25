// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries, rehashes old entries via chained scatter-table collision hand)
// sub_1403a3cb0: grows and rehashes a 24-byte-entry scatter table with 64-bit keys
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" int* __cdecl _errno(void);
extern "C" void __cdecl _invalid_parameter_noinfo(void);

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct ScatterEntry {
    unsigned long long key;
    unsigned long long value;
    ScatterEntry* next;
};

struct ScatterTable {
    unsigned int pad00;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int freeOffset;
    ScatterEntry* sentinel;
    unsigned long long pad18;
    ScatterEntry* entries;
};

__forceinline void copy_entry_checked(ScatterEntry* dst, const ScatterEntry* src) {
    if (dst) {
        *dst = *src;
    } else {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
}

}  // namespace

extern "C" void sub_1403a3cb0(ScatterTable* self) {
    unsigned int oldCap = self->capacity;  // src: GUESS (medium)
    ScatterEntry* oldEntries = self->entries;  // src: GUESS (medium)
    unsigned int newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (medium) (doubles, minimum 8)

    // One-time init guard for the allocator (MemoryManager).
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    ScatterEntry* newEntries = (ScatterEntry*)MemoryManager_Allocate_size_align_aligned(  // src: GUESS (medium)
        &MemoryManager_Instance_cbuffer, sizeof(ScatterEntry) * (unsigned long long)newCap, 0, false);

    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    // Clear the next link of every new entry.
    if (newEntries && newCap) {
        ScatterEntry** nextPtr = &newEntries[0].next;  // src: GUESS (medium)
        unsigned int count = newCap;  // src: GUESS (high)
        do {
            *nextPtr = nullptr;
            nextPtr += 3;
            --count;
        } while (count);
    }

    // Reinsert the old entries into the new table.
    if (oldEntries) {
        for (ScatterEntry* cur = oldEntries; oldCap; ++cur) {  // src: GUESS (medium)
            --oldCap;
            if (cur->next) {
                unsigned int h1;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&h1, cur->key);
                ScatterEntry* table = self->entries;  // src: GUESS (medium)
                if (table) {
                    unsigned int mask = self->capacity - 1;  // src: GUESS (medium)
                    ScatterEntry* slot = &table[h1 & mask];  // src: GUESS (medium)
                    if (slot->next) {
                        // Collision: find a free slot, scanning downward from freeOffset.
                        unsigned int freeRem = self->freeCount;  // src: GUESS (medium)
                        ScatterEntry* freeSlot = nullptr;  // src: GUESS (medium)
                        if (freeRem) {
                            unsigned int off = self->freeOffset;  // src: GUESS (medium)
                            do {
                                off = (off - 1) & mask;
                                self->freeOffset = off;
                                ScatterEntry* cand = &table[off];  // src: GUESS (low)
                                if (!cand->next) {
                                    freeSlot = cand;
                                }
                            } while (!freeSlot);
                            self->freeCount = freeRem - 1;
                        }

                        unsigned int h2;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&h2, slot->key);
                        ScatterEntry* head = &table[h2 & (self->capacity - 1)];  // src: GUESS (medium)
                        if (slot == head) {
                            copy_entry_checked(freeSlot, cur);
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            // Walk the chain from head to find the predecessor of slot.
                            for (ScatterEntry* j = head->next; j != slot; j = j->next) {  // src: GUESS (medium)
                                head = j;
                            }
                            copy_entry_checked(freeSlot, slot);
                            head->next = freeSlot;
                            *slot = *cur;
                            slot->next = self->sentinel;
                        }
                    } else {
                        *slot = *cur;
                        slot->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
        }

        // Release the old block through the allocator.
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
