// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, reinserts occupied old entries into new table, frees old array)
// sub_140524610 -- hash-table grow/rehash (BSTScatterTable-style, 0x18-byte entries {key[2], next@+0x10}): allocate a table of 2x capacity (8 min), then re-insert every occupied old entry (collision-chain relocate), and free the old table.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "alloc_tag_vslot_path_helpers.h"
#include "global_names.h"  // global names
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct E {
    long long a, b;
    E* next;
};
}
extern "C" void sub_140524610(clib::BSTScatterTableBody* self) {
    int oldCapacity = self->capacity;  // src: GUESS (medium)
    E* oldEntries = (E*)self->entries;  // src: GUESS (medium)
    unsigned newCapacity = (unsigned)oldCapacity * 2;  // src: GUESS (medium)
    if (oldCapacity == 0) newCapacity = 8;  // empty table starts at 8 slots
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    E* newEntries = (E*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newCapacity * 0x18, 0, false);  // src: GUESS (medium)
    self->entries = newEntries;
    self->capacity = newCapacity;
    self->free = newCapacity;
    self->good = newCapacity;
    if (newEntries && newCapacity) {
        E* cursor = newEntries;  // src: GUESS (medium)
        unsigned remaining = newCapacity;  // src: GUESS (medium)
        do {
            cursor->next = 0;
            ++cursor;
            --remaining;
        } while (remaining);
    }
    if (oldEntries) {
        E* src = oldEntries;  // src: GUESS (medium)
        while (oldCapacity != 0) {
            --oldCapacity;
            if (src->next != 0) {
                unsigned hash;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hash, src->a);
                E* table = (E*)self->entries;  // src: GUESS (medium)
                if (table) {
                    unsigned mask = self->capacity - 1;  // src: GUESS (medium)
                    E* target = &table[mask & hash];  // src: GUESS (medium)
                    if (target->next == 0) {
                        *target = *src;
                        target->next = (E*)self->sentinel;
                        self->free = self->free - 1;
                    } else {
                        E* freeSlot = 0;  // src: GUESS (medium)
                        if (self->free != 0) {
                            unsigned freeIdx = self->good;  // src: GUESS (medium)
                            E* prevFree = 0;  // src: GUESS (medium)
                            do {
                                freeIdx = (freeIdx - 1) & mask;
                                self->good = freeIdx;
                                freeSlot = &table[freeIdx];
                                if (freeSlot->next != 0) freeSlot = prevFree;
                                prevFree = freeSlot;
                            } while (freeSlot == 0);
                            self->free = self->free - 1;
                        }
                        unsigned hash2;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&hash2, target->a);
                        E* homeSlot = &table[(self->capacity - 1) & hash2];  // src: GUESS (medium)
                        if (target == homeSlot) {
                            // occupant already belongs here: move new entry into the free slot
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *freeSlot = *src;
                            }
                            freeSlot->next = target->next;
                            target->next = freeSlot;
                        } else {
                            // occupant is out of place: relocate it to the free slot
                            E* prevInChain = homeSlot;  // src: GUESS (medium)
                            for (E* chainCur = homeSlot->next; chainCur != target; chainCur = chainCur->next) prevInChain = chainCur;  // src: GUESS (medium)
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *freeSlot = *target;
                            }
                            prevInChain->next = freeSlot;
                            *target = *src;
                            target->next = (E*)self->sentinel;
                        }
                    }
                }
            }
            ++src;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
