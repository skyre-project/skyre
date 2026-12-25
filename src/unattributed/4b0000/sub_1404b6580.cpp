// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates table, re-inserts old entries, frees old table)
// sub_1404b6580 -- hash-table grow/rehash (BSTScatterTable-style, 0x18-byte entries {key[2], next@+0x10}): allocate a table of 2x capacity (8 min), then re-insert every occupied old entry (collision-chain relocate), and free the old table.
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
extern "C" void sub_1404b6580(clib::BSTScatterTableBody* self) {
    int oldCapacity = self->capacity;  // src: GUESS (high) capacity field at +4
    E* oldTable = (E*)self->entries;  // src: GUESS (high) entry table at +0x20
    unsigned newCapacity = (unsigned)oldCapacity * 2;  // src: GUESS (high) doubled capacity
    if (oldCapacity == 0) newCapacity = 8;  // minimum table size
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    E* newTable = (E*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newCapacity * 0x18, 0, false);  // src: GUESS (high) MemoryManager::GetThreadScrapHeap allocation
    self->entries = newTable;
    self->capacity = newCapacity;
    self->free = newCapacity;
    self->good = newCapacity;
    if (newTable && newCapacity) {
        E* cursor = newTable;  // src: GUESS (medium) walks new table
        unsigned remaining = newCapacity;  // src: GUESS (medium) entries left to clear
        do {
            cursor->next = 0;
            ++cursor;
            --remaining;
        } while (remaining);
    }
    if (oldTable) {
        E* src = oldTable;  // src: GUESS (medium) current old entry
        while (oldCapacity != 0) {
            --oldCapacity;
            if (src->next != 0) {
                unsigned hash;  // src: GUESS (medium) hash of key
                BSCRC32_CRC_8Bytes(&hash, src->a);
                E* table = (E*)self->entries;  // src: GUESS (medium) current table
                if (table) {
                    unsigned mask = self->capacity - 1;  // src: GUESS (high) capacity - 1
                    E* slot = &table[mask & hash];  // src: GUESS (medium) home slot for key
                    if (slot->next == 0) {
                        *slot = *src;
                        slot->next = (E*)self->sentinel;
                        self->free = self->free - 1;
                    } else {
                        E* freeSlot = 0;  // src: GUESS (medium) free slot found scanning down
                        if (self->free != 0) {
                            unsigned freeIdx = self->good;  // src: GUESS (medium) free-scan cursor
                            E* prevFree = 0;  // src: GUESS (low) previous candidate
                            do {
                                freeIdx = (freeIdx - 1) & mask;
                                self->good = freeIdx;
                                freeSlot = &table[freeIdx];
                                if (freeSlot->next != 0) freeSlot = prevFree;
                                prevFree = freeSlot;
                            } while (freeSlot == 0);
                            self->free = self->free - 1;
                        }
                        unsigned homeHash;  // src: GUESS (medium) hash of occupant key
                        BSCRC32_CRC_8Bytes(&homeHash, slot->a);
                        E* home = &table[(self->capacity - 1) & homeHash];  // src: GUESS (medium) occupant's home slot
                        if (slot == home) {
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *freeSlot = *src;
                            }
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            E* prev = home;  // src: GUESS (medium) predecessor in occupant's chain
                            for (E* chain = home->next; chain != slot; chain = chain->next) prev = chain;
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *freeSlot = *slot;
                            }
                            prev->next = freeSlot;
                            *slot = *src;
                            slot->next = (E*)self->sentinel;
                        }
                    }
                }
            }
            ++src;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);  // MemoryManager::Deallocate of old table
    }
}
